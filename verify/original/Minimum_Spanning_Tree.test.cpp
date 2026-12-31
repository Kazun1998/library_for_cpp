#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Graph/Weighted_Graph/Prim.hpp"
#include "../../Graph/Weighted_Graph/Kruskal.hpp"

using namespace weighted_graph;

// 辺の集合 edges が森であるときは連結成分の個数を, 森でないときは -1 を返す.
int count_components(int n, const vector<graph::Edge<ll>> &edges) {
    vector<int> label(n);
    iota(label.begin(), label.end(), 0);

    int components = n;
    for (auto &edge: edges) {
        int a = label[edge.source], b = label[edge.target];
        if (a == b) { return -1; }
        replace(label.begin(), label.end(), a, b);
        components--;
    }

    return components;
}

// 最小全域森の (辺の本数, 重み) を, 辺の選び方を全て調べて求める.
pair<int, ll> brute_force(const graph::Graph<ll> &G) {
    int n = G.order(), m = G.size();

    // 全域森は, 辺の本数が最大の森である.
    pair<int, ll> best(0, 0);
    for (int bit = 0; bit < (1 << m); bit++) {
        vector<graph::Edge<ll>> edges;
        ll weight = 0;
        for (int j = 0; j < m; j++) {
            unless ((bit >> j) & 1) { continue; }
            edges.emplace_back(G.get_edge(G.edge_id_offset + j));
            weight += edges.back().weight;
        }

        if (count_components(n, edges) == -1) { continue; }

        int size = edges.size();
        if (size > best.first || (size == best.first && weight < best.second)) { best = make_pair(size, weight); }
    }

    return best;
}

void check(const graph::Graph<ll> &G) {
    auto [size, weight] = brute_force(G);

    for (const auto &T: {Prim(G), Kruskal(G)}) {
        assert((int)T.edges.size() == size);
        assert(T.weight == weight);
        assert(count_components(G.order(), T.edges) == G.order() - size);

        // 返された辺が G の辺であり, 重みの総和が weight と一致することを確認する.
        ll total = 0;
        for (auto &edge: T.edges) {
            auto &original = G.get_edge(edge.id);
            assert(edge.source == original.source && edge.target == original.target && edge.weight == original.weight);
            total += edge.weight;
        }
        assert(total == T.weight);
    }
}

void verify() {
    // 非連結なグラフ
    {
        graph::Graph<ll> G(4);
        G.add_edge(0, 1, 5);
        G.add_edge(2, 3, 7);
        assert(Prim(G).weight == 12);
        assert(Kruskal(G).weight == 12);
        check(G);
    }

    // 辺のないグラフ (位数 0 を含む)
    for (int n = 0; n <= 3; n++) { check(graph::Graph<ll>(n)); }

    // 自己ループ, 多重辺, 負の重みを含むランダムなグラフ
    mt19937 rng(20261230);
    auto rand_int = [&rng](int l, int r) { return uniform_int_distribution<int>(l, r)(rng); };
    for (int t = 0; t < 5000; t++) {
        int n = rand_int(1, 6), m = rand_int(0, 8);
        graph::Graph<ll> G(n, rand_int(0, 1));
        for (int j = 0; j < m; j++) {
            int u = rand_int(0, n - 1), v = rand_int(0, n - 1), w = rand_int(-10, 10);
            G.add_edge(u, v, w);
        }

        check(G);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
