#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Weighted_Graph/Prim.hpp

#include"../../template/template.hpp"
#include"../Graph/Graph.hpp"
#include"Minimum_Spanning_Tree.hpp"

namespace weighted_graph {
    /// @brief Prim 法で最小全域木を求める. G が非連結のときは, 最小全域森 (各連結成分の最小全域木を合わせたもの) を求める.
    /// @param G 重み付き無向グラフ
    /// @return 最小全域森の辺と重みの総和
    template<typename W>
    Minimum_Spanning_Tree<W> Prim(const graph::Graph<W> &G) {
        using Edge = graph::Edge<W>;

        vector<bool> seen(G.order(), false);

        // (重み, 辺 ID, 到達先)
        using Item = tuple<W, int, int>;
        priority_queue<Item, vector<Item>, greater<Item>> Q;
        auto push_incidences = [&](int v) {
            for (const auto &edge: G.incidence(v)) {
                if (!seen[edge.target]) { Q.emplace(G.get_edge(edge.id).weight, edge.id, edge.target); }
            }
        };

        vector<Edge> tree_edges;
        W tree_weight = 0;

        // 連結成分ごとに, 番号が最小の頂点を始点として最小全域木を求める.
        for (int s = 0; s < G.order(); s++) {
            if (seen[s]) { continue; }

            seen[s] = true;
            push_incidences(s);

            while (!Q.empty()) {
                auto [w, id, t] = Q.top(); Q.pop();
                if (seen[t]) { continue; }

                seen[t] = true;
                tree_weight += w;
                tree_edges.emplace_back(G.get_edge(id));

                push_incidences(t);
            }
        }

        return { tree_edges, tree_weight };
    }
}
