#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Bipartite_Weighted_Matching.hpp

#include "Min_Cost_Flow.hpp"

namespace min_cost_flow {
    template<class Weight>
    class Bipartite_Weighted_Matching {
        public:
        Bipartite_Weighted_Matching(const int m, const int n): m(m), n(n), edges(m, vector<pair<int, Weight>>{}) {}

        void add_edge(const int a, const int b, const Weight w) {
            edges[a].emplace_back(b, w);
        }

        vector<Weight> matching_each_size() const {
            return matching_vertex_duplicate_each_size(vector<int>(m, 1), vector<int>(n, 1));
        }

        // サイズを問わず, 重みの総和が最大であるマッチングを求める.
        tuple<Weight, vector<int>, vector<int>> matching() const {
            return to_single(matching_vertex_duplicate(vector<int>(m, 1), vector<int>(n, 1)));
        }

        // サイズがちょうど size であるマッチングのうち, 重みの総和が最大であるものを求める.
        // サイズが size であるマッチングが存在しない場合は nullopt を返す.
        optional<tuple<Weight, vector<int>, vector<int>>> matching(const int size) const {
            const auto res = matching_vertex_duplicate(vector<int>(m, 1), vector<int>(n, 1), size);
            unless(res.has_value()) { return nullopt; }
            return to_single(*res);
        }

        vector<Weight> matching_vertex_duplicate_each_size(const vector<int> &k, const vector<int> &l) const {
            auto [F, source, target, shift] = prepare_min_cost_flow(k, l);
            vector<Weight> gains = F.slope(source, target);
            for (int j = 0; j < int(gains.size()); ++j) { gains[j] += shift * Weight(j); }
            return gains;
        }

        // サイズを問わず, 重みの総和が最大であるものを求める. 複数ある場合は, サイズが最小のものを求める.
        tuple<Weight, vector<vector<int>>, vector<vector<int>>> matching_vertex_duplicate(const vector<int> &k, const vector<int> &l) const {
            // 重みの総和が最大になるサイズを求めてから, その流量だけ流し直す.
            const vector<Weight> gains = matching_vertex_duplicate_each_size(k, l);
            const int size = max_element(gains.begin(), gains.end()) - gains.begin();

            return *matching_vertex_duplicate(k, l, size);
        }

        // サイズがちょうど size であるもののうち, 重みの総和が最大であるものを求める.
        // サイズが size であるものが存在しない場合は nullopt を返す.
        optional<tuple<Weight, vector<vector<int>>, vector<vector<int>>>> matching_vertex_duplicate(const vector<int> &k, const vector<int> &l, const int size) const {
            if (size < 0) { return nullopt; }

            auto [F, source, target, shift] = prepare_min_cost_flow(k, l);
            const optional<Weight> gain = F.flow(source, target, size);
            unless(gain.has_value()) { return nullopt; }

            vector<vector<int>> X(m), Y(n);

            for (int j = 0; j < F.size(); ++j) {
                const Arc<int, Weight> *arc = F.get_arc(j);
                if (arc->source == source || arc->target == target) continue;
                if (arc->is_flowable()) continue;

                const int a = arc->source, b = arc->target - m;
                X[a].emplace_back(b);
                Y[b].emplace_back(a);
            }

            return make_tuple(*gain + shift * Weight(size), X, Y);
        }

        private:
        int m, n;
        vector<vector<pair<int, Weight>>> edges;

        // 各頂点を高々 1 回使うマッチングについて, 相手のリストを相手の番号 (無い場合は -1) に変換する.
        tuple<Weight, vector<int>, vector<int>> to_single(const tuple<Weight, vector<vector<int>>, vector<vector<int>>> &matching) const {
            const auto &[weight, X_pre, Y_pre] = matching;

            vector<int> X(m, -1), Y(n, -1);
            for (int a = 0; a < m; ++a) {
                unless(X_pre[a].empty()) { X[a] = X_pre[a][0]; }
            }

            for (int b = 0; b < n; ++b) {
                unless(Y_pre[b].empty()) { Y[b] = Y_pre[b][0]; }
            }

            return { weight, X, Y };
        }

        // 全ての辺の重みから shift を引いて 0 以下にしたフロー場を構築する (最短路計算で負のコストの弧が現れないようにするため).
        // サイズ j のマッチングの元の重みは, フローの利得に shift * j を足したものである.
        tuple<Max_Gain_Flow<int, Weight>, int, int, Weight> prepare_min_cost_flow(const vector<int> &k, const vector<int> &l) const {
            Max_Gain_Flow<int, Weight> F(m + n + 2);
            const int source = m + n, target = m + n + 1;

            Weight shift(0);
            for (int a = 0; a < m; ++a) {
                for (const auto &[b, w]: edges[a]) { shift = max(shift, w); }
            }

            for (int a = 0; a < m; ++a) F.add_arc(source, a, k[a], 0);

            for (int b = 0; b < n; ++b) F.add_arc(b + m, target, l[b], 0);

            for (int a = 0; a < m; ++a) {
                for (const auto &[b, w]: edges[a]) {
                    F.add_arc(a, b + m, 1, w - shift);
                }
            }

            return { move(F), source, target, shift };
        }
    };
}