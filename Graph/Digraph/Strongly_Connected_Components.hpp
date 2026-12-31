#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Digraph/Strongly_Connected_Components.hpp

#include"Digraph.hpp"

namespace digraph {
    /// @brief 強連結成分分解
    /// Kosaraju 法による. DFS は再帰を用いないため, 深いグラフでもスタックオーバーフローしない.
    class Strongly_Connected_Components {
        public:
        /// @brief components[i] は第 i 強連結成分に属する頂点のリスト.
        /// @note 強連結成分はトポロジカル順に並ぶ. すなわち, 第 i 成分から第 j 成分への弧があれば i <= j である.
        vector<vector<int>> components;

        /// @brief component_ids[v] は頂点 v が属する強連結成分の番号.
        vector<int> component_ids;

        public:
        /// @brief 有向グラフ D の強連結成分分解を求める.
        /// @param D 有向グラフ
        /// @note 計算量: O(N + M) 時間 (N: 位数, M: サイズ)
        template<typename W>
        explicit Strongly_Connected_Components(const Digraph<W> &D) {
            const int n = D.order();

            // 帰りがけ順を求める
            vector<int> order;
            order.reserve(n);
            vector<bool> used(n, false);
            for (int s = 0; s < n; s++) {
                unless(used[s]) { dfs1(D, s, used, order); }
            }

            reverse(all(order));
            component_ids.assign(n, -1);

            for (const int v: order) {
                unless(component_ids[v] == -1) { continue; }

                components.emplace_back(vector<int>());
                dfs2(D, v);
            }
        }

        /// @brief 強連結成分の個数を返す.
        inline int component_count() const { return int(components.size()); }

        /// @brief 頂点 u, v が同じ強連結成分に属するかどうかを判定する.
        /// @param u 頂点
        /// @param v 頂点
        inline bool same(const int u, const int v) const { return component_ids[u] == component_ids[v]; }

        private:
        template<typename W>
        void dfs1(const Digraph<W> &D, const int start, vector<bool> &used, vector<int> &order) const {
            // (頂点, 次に見る弧の位置)
            vector<pair<int, int>> stack;

            used[start] = true;
            stack.emplace_back(start, 0);

            while (!stack.empty()) {
                auto &[v, index] = stack.back();
                const auto &arcs = D.successors(v);

                if (index == int(arcs.size())) {
                    order.emplace_back(v);
                    stack.pop_back();
                    continue;
                }

                const int w = D.get_arc(arcs[index++]).target;
                if (used[w]) { continue; }

                used[w] = true;
                stack.emplace_back(w, 0);
            }
        }

        template<typename W>
        void dfs2(const Digraph<W> &D, const int start) {
            const int component_id = int(components.size()) - 1;

            vector<pair<int, int>> stack;

            components[component_ids[start] = component_id].emplace_back(start);
            stack.emplace_back(start, 0);

            while (!stack.empty()) {
                auto &[v, index] = stack.back();
                const auto &arcs = D.predecessors(v);

                if (index == int(arcs.size())) {
                    stack.pop_back();
                    continue;
                }

                const int w = D.get_arc(arcs[index++]).source;
                unless(component_ids[w] == -1) { continue; }

                components[component_ids[w] = component_id].emplace_back(w);
                stack.emplace_back(w, 0);
            }
        }
    };

    /// @brief 有向グラフ D を強連結成分に縮約する.
    /// @param D 有向グラフ
    /// @return (D の強連結成分分解 S, 縮約した有向グラフ (DAG) C) の組. C の頂点 i は S.components[i] に対応する.
    /// 両端が異なる強連結成分に属する D の弧を, 重みを保ったまま, 始点の頂点番号の小さい順 (同じ始点では successors の順) に C に追加する (多重弧は残す).
    /// @note 計算量: O(N + M) 時間 (N: 位数, M: サイズ)
    template<typename W>
    pair<Strongly_Connected_Components, Digraph<W>> condensation(const Digraph<W> &D) {
        Strongly_Connected_Components S(D);

        Digraph<W> C(S.component_count());
        for (int u = 0; u < D.order(); u++) {
            for (const int id: D.successors(u)) {
                const auto &arc = D.get_arc(id);
                if (S.same(arc.source, arc.target)) { continue; }

                C.add_arc(S.component_ids[arc.source], S.component_ids[arc.target], arc.weight);
            }
        }

        return {move(S), move(C)};
    }

    /// @brief 有向グラフ D が強連結かどうかを判定する.
    /// @param D 有向グラフ
    /// @return 強連結成分がちょうど 1 個であるとき true. 特に, 位数 0 のときは false.
    template<typename W>
    bool is_Strongly_Connected(const Digraph<W> &D) {
        return Strongly_Connected_Components(D).component_count() == 1;
    }
}
