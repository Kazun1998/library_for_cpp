#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Graph/Graph/Eulerian_Trail.hpp"
#include "../../Graph/Digraph/Eulerian_Trail.hpp"

// 全ての辺をちょうど 1 回ずつ通る歩道が存在するかどうかを, 全ての歩道を調べて判定する.
bool exists_trail(int n, const vector<pair<int, int>> &edges, bool directed) {
    int m = edges.size();

    auto dfs = [&](auto self, int v, int used) -> bool {
        if (used == (1 << m) - 1) { return true; }

        for (int j = 0; j < m; j++) {
            if ((used >> j) & 1) { continue; }

            auto [a, b] = edges[j];
            if (a == v && self(self, b, used | (1 << j))) { return true; }
            if (!directed && b == v && self(self, a, used | (1 << j))) { return true; }
        }

        return false;
    };

    for (int v = 0; v < n; v++) {
        if (dfs(dfs, v, 0)) { return true; }
    }

    return false;
}

// 頂点の列 vertices と辺番号の列 ids が, 全ての辺をちょうど 1 回ずつ通る歩道であることを確認する.
void check_trail(int n, const vector<pair<int, int>> &edges, bool directed, const vector<int> &vertices, const vector<int> &ids) {
    int m = edges.size();
    assert((int)ids.size() == m);
    assert((int)vertices.size() == m + 1);
    for (int v: vertices) { assert(0 <= v && v < n); }

    vector<bool> used(m, false);
    for (int i = 0; i < m; i++) {
        int j = ids[i];
        assert(0 <= j && j < m && !used[j]);
        used[j] = true;

        pair<int, int> step(vertices[i], vertices[i + 1]), reversed(vertices[i + 1], vertices[i]);
        assert(edges[j] == step || (!directed && edges[j] == reversed));
    }
}

void check(int n, const vector<pair<int, int>> &edges, int offset) {
    {
        graph::Graph G(n, offset);
        for (auto [u, v]: edges) { G.add_edge(u, v); }

        auto trail = graph::Eulerian_Trail(G);
        assert(trail.has_value() == exists_trail(n, edges, false));
        if (trail.has_value()) {
            vector<int> ids;
            for (auto &edge: trail->edges) { ids.emplace_back(edge.id - offset); }
            check_trail(n, edges, false, trail->vertices, ids);
        }
    }

    {
        digraph::Digraph D(n, offset);
        for (auto [u, v]: edges) { D.add_arc(u, v); }

        auto trail = digraph::Eulerian_Trail(D);
        assert(trail.has_value() == exists_trail(n, edges, true));
        if (trail.has_value()) {
            vector<int> ids;
            for (auto &arc: trail->arcs) { ids.emplace_back(arc.id - offset); }
            check_trail(n, edges, true, trail->vertices, ids);
        }
    }
}

void verify() {
    // 歩道は 1 個以上の頂点を持つので, 位数 0 のグラフに Eulerian Trail は存在しない.
    assert(!graph::Eulerian_Trail(graph::Graph(0)).has_value());
    assert(!digraph::Eulerian_Trail(digraph::Digraph(0)).has_value());

    // 位数が 1 以上で辺がないときは, 1 頂点のみからなる長さ 0 の歩道が Eulerian Trail である.
    for (int n = 1; n <= 3; n++) { check(n, {}, 0); }

    // 自己ループや多重辺を含むランダムなグラフ
    mt19937 rng(20261230);
    auto rand_int = [&rng](int l, int r) { return uniform_int_distribution<int>(l, r)(rng); };
    for (int t = 0; t < 10000; t++) {
        int n = rand_int(1, 4), m = rand_int(0, 6);
        vector<pair<int, int>> edges;
        for (int j = 0; j < m; j++) {
            int u = rand_int(0, n - 1), v = rand_int(0, n - 1);
            edges.emplace_back(u, v);
        }

        check(n, edges, rand_int(0, 1));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
