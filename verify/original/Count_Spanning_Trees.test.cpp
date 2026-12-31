#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Graph/Graph/Count_Spanning_Trees.hpp"
#include "../../Algebra/modint.hpp"

using namespace graph;
using mint = modint<998244353>;

// 位数 n (n >= 1) のグラフの全域木の個数を, n - 1 本の辺の選び方を全て調べて求める.
int brute_force(int n, const vector<pair<int, int>> &edges) {
    int m = edges.size(), count = 0;
    for (int bit = 0; bit < (1 << m); bit++) {
        unless (popcount((unsigned)bit) == n - 1) { continue; }

        vector<int> label(n);
        iota(label.begin(), label.end(), 0);

        bool is_forest = true;
        for (int j = 0; j < m; j++) {
            unless ((bit >> j) & 1) { continue; }

            int a = label[edges[j].first], b = label[edges[j].second];
            if (a == b) { is_forest = false; break; }
            replace(label.begin(), label.end(), a, b);
        }

        // n - 1 本の辺からなる森は全域木である.
        if (is_forest) { count++; }
    }

    return count;
}

void verify() {
    // 位数 0 のグラフの全域木の個数は 0 と約束する.
    assert(Count_Spanning_Trees<mint>(Graph(0)) == mint(0));

    // 位数 1 のグラフの全域木は, 自己ループの有無によらず 1 個
    {
        Graph G(1);
        assert(Count_Spanning_Trees<mint>(G) == mint(1));
        G.add_edge(0, 0);
        assert(Count_Spanning_Trees<mint>(G) == mint(1));
    }

    // 自己ループや多重辺を含むランダムなグラフ
    mt19937 rng(20261230);
    for (int t = 0; t < 3000; t++) {
        int n = uniform_int_distribution<int>(1, 5)(rng);
        int m = uniform_int_distribution<int>(0, 9)(rng);

        Graph G(n);
        vector<pair<int, int>> edges;
        for (int j = 0; j < m; j++) {
            int u = uniform_int_distribution<int>(0, n - 1)(rng);
            int v = uniform_int_distribution<int>(0, n - 1)(rng);
            G.add_edge(u, v);
            edges.emplace_back(u, v);
        }

        assert(Count_Spanning_Trees<mint>(G) == mint(brute_force(n, edges)));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
