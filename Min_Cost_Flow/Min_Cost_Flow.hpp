#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp

#include "../template/template.hpp"

namespace min_cost_flow {
    template<class Cap, class Cost>
    struct Arc {
        int id, source, target;
        Cap cap, flow;
        Cost cost;
        bool direction;
        Arc* rev;

        constexpr Arc(const int id, const int source, const int target, const Cap cap, const Cap flow, const Cost cost, const bool direction):
            id(id), source(source), target(target), cap(cap), flow(flow), cost(cost), direction(direction), rev(nullptr) {}

        constexpr bool is_flowable() const { return flow < cap; }
        constexpr Cap remain() const { return cap - flow; }

        constexpr void push(const Cap d) {
            flow += d;
            rev->flow -= d;
        }
    };

    template<class Cap, class Cost>
    class Min_Cost_Flow {
        public:
        explicit Min_Cost_Flow(const int n): Min_Cost_Flow(n, 1) {}

        // The Rule of Five:
        // This class manages raw pointers in `arcs`, so we must define the
        // special member functions to handle resource ownership correctly.

        // 1. Copy constructor (deleted to prevent shallow copies)
        Min_Cost_Flow(const Min_Cost_Flow&) = delete;

        // 2. Copy assignment operator (deleted)
        Min_Cost_Flow& operator=(const Min_Cost_Flow&) = delete;

        // 3. Move constructor (default is sufficient and efficient)
        Min_Cost_Flow(Min_Cost_Flow&&) noexcept = default;

        // 4. Move assignment operator
        Min_Cost_Flow& operator=(Min_Cost_Flow&& other) noexcept {
            if (this != &other) {
                // Release resources of the destination object
                for (auto* arc : arcs) {
                    delete arc->rev;
                    delete arc;
                }
                // Pilfer (move) resources from the source object
                n = other.n;
                adjacent_out = std::move(other.adjacent_out);
                arcs = std::move(other.arcs);
                potential = std::move(other.potential);
                pre_v = std::move(other.pre_v);
                pre_a = std::move(other.pre_a);
                dist = std::move(other.dist);
                reachable = std::move(other.reachable);
                objective = other.objective;
            }
            return *this;
        }

        ~Min_Cost_Flow() {
            for (auto* arc : arcs) {
                delete arc->rev;
                delete arc;
            }
        }

        inline int order() const { return n; }
        inline int size() const { return arcs.size(); }

        const Arc<Cap, Cost>* add_arc(const int u, const int v, const Cap cap, const Cost cost) {
            const int m = size();

            Arc<Cap, Cost>* const arc = new Arc<Cap, Cost>(m, u, v, cap, Cap(0), cost, true);
            Arc<Cap, Cost>* const rev_arc = new Arc<Cap, Cost>(m, v, u, Cap(0), Cap(0), -cost, false);

            arc->rev = rev_arc;
            rev_arc->rev = arc;

            adjacent_out[u].emplace_back(arc);
            adjacent_out[v].emplace_back(rev_arc);
            arcs.emplace_back(arc);

            return arc;
        }

        // 流量 flow_amount を流したときの最小コスト (Max_Gain_Flow では最大利得) を返す.
        // 流量 flow_amount を流せない場合は nullopt を返す (このとき, 流せる分は流れたままになる).
        optional<Cost> flow(const int source, const int target, const Cap flow_amount) {
            if (flow_amount < 0) { return nullopt; }

            const auto [total_flow, total_cost] = augment_total(source, target, flow_amount, false);
            if (total_flow < flow_amount) { return nullopt; }
            return total_cost;
        }

        // 流せるだけ流したときの (流量, 最小コスト) を返す (Max_Gain_Flow では最大利得).
        pair<Cap, Cost> max_flow(const int source, const int target) {
            return augment_total(source, target, -1, false);
        }

        // 流量を問わず, コストが最小 (Max_Gain_Flow では利得が最大) であるフローの (流量, コスト) を返す.
        // 複数ある場合は, 流量が最小のものを求める.
        pair<Cap, Cost> best_flow(const int source, const int target) {
            return augment_total(source, target, -1, true);
        }

        vector<Cost> slope(const int source, const int target) {
            return slope(source, target, -1);
        }

        // 第 k 要素が, 流量 k を流したときの最小コスト (Max_Gain_Flow では最大利得) である列を返す.
        // flow_limit が負の場合は, 流せるだけ流す.
        vector<Cost> slope(const int source, const int target, const Cap flow_limit) {
            vector<Cost> g{Cost(0)};
            augment(source, target, flow_limit, false, [&](const Cap amount, const Cost unit_cost) {
                for (Cap k = 0; k < amount; ++k) { g.emplace_back(g.back() + unit_cost); }
            });
            return g;
        }

        vector<Arc<Cap, Cost>> get_flow() const {
            vector<Arc<Cap, Cost>> res;
            for (const auto* arc : arcs) {
                res.push_back(*arc);
            }
            return res;
        }

        const Arc<Cap, Cost>* get_arc(const int j) const { return arcs[j]; }

        protected:
        Min_Cost_Flow(const int n, const int objective): n(n), adjacent_out(n), objective(objective) {}

        private:
        int n;
        vector<vector<Arc<Cap, Cost>*>> adjacent_out;
        vector<Arc<Cap, Cost>*> arcs;
        vector<Cost> potential;
        vector<int> pre_v;
        vector<Arc<Cap, Cost>*> pre_a;
        vector<Cost> dist;
        vector<bool> reachable;
        int objective;

        // 最小化するコスト (Max_Gain_Flow では利得の符号を反転させたもの)
        inline Cost objective_cost(const Arc<Cap, Cost>* const arc) const { return objective * arc->cost; }

        // 最短路に沿って流すことを, 流量が flow_limit になるか, 流せなくなるまで繰り返す (Primal-Dual 法).
        // flow_limit が負の場合は, 流せるだけ流す.
        // only_improving が true の場合は, 流しても目的関数が改善しなくなった時点で終了する.
        // 流すたびに, 流した量と 1 単位あたりのコストを引数として on_push を呼ぶ.
        template<typename F>
        void augment(const int source, const int target, Cap flow_limit, const bool only_improving, const F &on_push) {
            if (source == target) { throw invalid_argument("source and target must be different"); }

            initialize_potential(source);

            while (flow_limit != 0) {
                calculate_potential(source);
                // これ以上フローを流せる経路がない
                unless(reachable[target]) { break; }

                for (int v = 0; v < n; ++v) {
                    if (reachable[v]) { potential[v] += dist[v]; }
                }

                // 1 単位あたりのコストは単調非減少なので, 0 以上になったら, それ以降も改善しない.
                if (only_improving && potential[target] >= 0) { break; }

                // 今回流す流量を計算
                Cap push_flow = pre_a[target]->remain();
                for (int u = target; u != source; u = pre_v[u]) { chmin(push_flow, pre_a[u]->remain()); }
                if (flow_limit >= 0) {
                    chmin(push_flow, flow_limit);
                    flow_limit -= push_flow;
                }

                for (int u = target; u != source; u = pre_v[u]) { pre_a[u]->push(push_flow); }
                on_push(push_flow, objective * potential[target]);
            }
        }

        // augment を行い, 流した量とコストの合計を返す.
        pair<Cap, Cost> augment_total(const int source, const int target, const Cap flow_limit, const bool only_improving) {
            Cap total_flow(0);
            Cost total_cost(0);
            augment(source, target, flow_limit, only_improving, [&](const Cap amount, const Cost unit_cost) {
                total_flow += amount;
                total_cost += Cost(amount) * unit_cost;
            });
            return { total_flow, total_cost };
        }

        // 残余グラフの弧の縮約コストが 0 以上になるように, ポテンシャルを初期化する.
        // 負のコストの弧が無い場合は 0 とし, ある場合は Bellman-Ford 法で求める.
        void initialize_potential(const int source) {
            potential.assign(n, Cost(0));

            bool has_negative = false;
            for (const auto* arc: arcs) {
                for (const auto* a: {arc, static_cast<const Arc<Cap, Cost>*>(arc->rev)}) {
                    if (a->is_flowable() && objective_cost(a) < 0) { has_negative = true; }
                }
            }
            unless(has_negative) { return; }

            reachable.assign(n, false);
            reachable[source] = true;

            for (int iteration = 0; ; ++iteration) {
                bool updated = false;
                for (int v = 0; v < n; ++v) {
                    unless(reachable[v]) { continue; }
                    for (const auto* arc: adjacent_out[v]) {
                        unless(arc->is_flowable()) { continue; }

                        const int w = arc->target;
                        const Cost new_cost = potential[v] + objective_cost(arc);
                        if (reachable[w] && potential[w] <= new_cost) { continue; }

                        potential[w] = new_cost;
                        reachable[w] = true;
                        updated = true;
                    }
                }

                unless(updated) { return; }
                // 負閉路が無ければ, 更新が起きるのは高々 n - 1 回目の反復までである.
                if (iteration >= n - 1) { throw invalid_argument("negative cycle is reachable from source"); }
            }
        }

        // ポテンシャルを用いたDijkstra法で最短路を計算
        void calculate_potential(const int s) {
            pre_v.assign(n, -1);
            pre_a.assign(n, nullptr);
            dist.assign(n, Cost(0));
            reachable.assign(n, false);
            dist[s] = Cost(0);
            reachable[s] = true;

            priority_queue<pair<Cost, int>, vector<pair<Cost, int>>, greater<pair<Cost, int>>> Q;
            Q.emplace(dist[s], s);

            while(!Q.empty()) {
                const auto [d, v] = Q.top();
                Q.pop();

                if (d > dist[v]) continue;

                for (Arc<Cap, Cost>* const arc: adjacent_out[v]) {
                    const int w = arc->target;
                    // 縮約コスト (reduced cost)
                    const Cost reduced_cost = objective_cost(arc) + potential[v] - potential[w];
                    const Cost new_cost = d + reduced_cost;
                    if (!(arc->remain() > 0 && (!reachable[w] || dist[w] > new_cost))) continue;

                    dist[w] = new_cost;
                    reachable[w] = true;
                    pre_v[w] = v;
                    pre_a[w] = arc;
                    Q.emplace(dist[w], w);
                }
            }
        }
    };

    template <class Cap, class Cost>
    class Max_Gain_Flow : public Min_Cost_Flow<Cap, Cost> {
        public:
        explicit Max_Gain_Flow(const int n): Min_Cost_Flow<Cap, Cost>(n, -1) {}
    };
}
