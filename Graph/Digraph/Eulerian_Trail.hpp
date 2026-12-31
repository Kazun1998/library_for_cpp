#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Digraph/Eulerian_Trail.hpp

#include "Digraph.hpp"
#include "Path.hpp"

namespace digraph {
    template<typename W>
    optional<Path<W>> Eulerian_Trail(const Digraph<W> &D) {
        int n = D.order();
        int m = D.size();

        // 歩道は 1 個以上の頂点を持つので, 位数 0 のグラフに Eulerian Trail は存在しない.
        if (n == 0) { return nullopt; }

        int start = -1, goal = -1;

        // 必要条件の判定
        for (int v = 0; v < n; ++v) {
            int r = D.out_degree(v) - D.in_degree(v);
            if (abs<int>(r) >= 2) return nullopt;

            if (r == 1) {
                if (start != -1) return nullopt;

                start = v;
            } else if (r == -1) {
                goal = v;
            }
        }

        // start, goal の決定
        if (start == -1) {
            for (int v = 0; v < n; ++v) {
                if (D.out_degree(v) > 0) {
                    start = goal = v;
                    break;
                }
            }

            if (start == -1) start = goal = 0;
        }

        vector<int> iter(n, 0);
        vector<Arc<W>> path;
        auto dfs = [&](auto self, const int v) -> void {
            const auto &arcs = D.successors(v);
            while (iter[v] < arcs.size()) {
                const Arc<W> &arc = D.get_arc(arcs[iter[v]++]);
                self(self, arc.target);
                path.emplace_back(arc);
            }
        };

        dfs(dfs, start);

        // 十分性のチェック
        if (path.size() < m) return nullopt;

        reverse(path.begin(), path.end());
        return Path<W>(start, path);
    }
}
