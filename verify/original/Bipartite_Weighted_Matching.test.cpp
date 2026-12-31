#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Min_Cost_Flow/Bipartite_Weighted_Matching.hpp"

using Matching = min_cost_flow::Bipartite_Weighted_Matching<ll>;
using Edge = tuple<int, int, ll>;

// 辺の部分集合を全探索して, サイズごとの重みの最大値を返す.
vector<ll> naive_each_size(int m, int n, const vector<Edge> &edges, const vector<int> &k, const vector<int> &l) {
    int q = edges.size();
    vector<optional<ll>> best(q + 1);

    for (int mask = 0; mask < (1 << q); mask++) {
        vector<int> x(m), y(n);
        ll weight = 0;
        for (int j = 0; j < q; j++) {
            unless((mask >> j) & 1) { continue; }
            auto [a, b, w] = edges[j];
            x[a]++; y[b]++; weight += w;
        }

        bool valid = true;
        for (int a = 0; a < m; a++) { valid &= x[a] <= k[a]; }
        for (int b = 0; b < n; b++) { valid &= y[b] <= l[b]; }
        unless(valid) { continue; }

        auto &value = best[__builtin_popcount(mask)];
        value = value.has_value() ? max(*value, weight) : weight;
    }

    vector<ll> res;
    for (auto &value: best) {
        unless(value.has_value()) { break; }
        res.emplace_back(*value);
    }
    return res;
}

// (weight, X, Y) が, サイズが expected_size で重みが expected_weight の (k, l)-マッチングであることを確かめる.
void check(int m, int n, const vector<Edge> &edges, const vector<int> &k, const vector<int> &l, int expected_size, ll expected_weight, ll weight, const vector<vector<int>> &X, const vector<vector<int>> &Y) {
    assert(int(X.size()) == m && int(Y.size()) == n);

    map<pair<int, int>, int> used_x, used_y;
    int size = 0;
    for (int a = 0; a < m; a++) {
        assert(int(X[a].size()) <= k[a]);
        size += X[a].size();
        for (int b: X[a]) { used_x[{a, b}]++; }
    }
    for (int b = 0; b < n; b++) {
        assert(int(Y[b].size()) <= l[b]);
        for (int a: Y[b]) { used_y[{a, b}]++; }
    }
    assert(used_x == used_y);

    // 同じ 2 頂点を結ぶ辺は, 重みが大きい順に使われる.
    ll total = 0;
    for (auto [pair, count]: used_x) {
        vector<ll> weights;
        for (auto [a, b, w]: edges) {
            if (a == pair.first && b == pair.second) { weights.emplace_back(w); }
        }
        assert(count <= int(weights.size()));
        sort(weights.rbegin(), weights.rend());
        for (int j = 0; j < count; j++) { total += weights[j]; }
    }

    assert(weight == expected_weight);
    assert(total == weight);
    assert(size == expected_size);
}

// 重みが最大になるサイズのうち最小のもの
int best_size(const vector<ll> &each_size) {
    return max_element(each_size.begin(), each_size.end()) - each_size.begin();
}

// 相手の番号 (無い場合は -1) を, 相手のリストに変換する.
vector<vector<int>> to_list(const vector<int> &X) {
    vector<vector<int>> res(X.size());
    for (int i = 0; i < int(X.size()); i++) {
        if (X[i] != -1) { res[i].emplace_back(X[i]); }
    }
    return res;
}

void random_test(mt19937 &rng) {
    int m = rng() % 5, n = rng() % 5;
    int q = (m > 0 && n > 0) ? rng() % 9 : 0;

    Matching B(m, n);
    vector<Edge> edges;
    for (int j = 0; j < q; j++) {
        int a = rng() % m, b = rng() % n;
        ll w = int(rng() % 21) - 10;
        B.add_edge(a, b, w);
        edges.emplace_back(a, b, w);
    }

    {
        vector<int> k(m, 1), l(n, 1);
        vector<ll> expected = naive_each_size(m, n, edges, k, l);
        assert(B.matching_each_size() == expected);

        auto [weight, X, Y] = B.matching();
        int best = best_size(expected);
        check(m, n, edges, k, l, best, expected[best], weight, to_list(X), to_list(Y));

        for (int size = -1; size <= int(expected.size()); size++) {
            auto res = B.matching(size);
            assert(res.has_value() == (0 <= size && size < int(expected.size())));
            unless(res.has_value()) { continue; }
            auto [weight, X, Y] = *res;
            check(m, n, edges, k, l, size, expected[size], weight, to_list(X), to_list(Y));
        }
    }

    {
        vector<int> k(m), l(n);
        for (auto &x: k) { x = rng() % 4; }
        for (auto &x: l) { x = rng() % 4; }
        vector<ll> expected = naive_each_size(m, n, edges, k, l);
        assert(B.matching_vertex_duplicate_each_size(k, l) == expected);

        auto [weight, X, Y] = B.matching_vertex_duplicate(k, l);
        int best = best_size(expected);
        check(m, n, edges, k, l, best, expected[best], weight, X, Y);

        for (int size = -1; size <= int(expected.size()); size++) {
            auto res = B.matching_vertex_duplicate(k, l, size);
            assert(res.has_value() == (0 <= size && size < int(expected.size())));
            unless(res.has_value()) { continue; }
            auto [weight, X, Y] = *res;
            check(m, n, edges, k, l, size, expected[size], weight, X, Y);
        }
    }
}

void verify() {
    // サイズが最大であるものと, 重みが最大であるものが異なる例
    {
        Matching B(2, 2);
        B.add_edge(0, 0, 10);
        B.add_edge(0, 1, 1);
        B.add_edge(1, 0, 2);
        assert((B.matching_each_size() == vector<ll>{0, 10, 3}));
        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{10, {0, -1}, {0, -1}}));
        assert((B.matching(2) == tuple<ll, vector<int>, vector<int>>{3, {1, 0}, {1, 0}}));
        assert(B.matching(3) == nullopt);
    }

    // 重みが正の辺が無い場合は, 空のマッチングになる.
    {
        Matching B(1, 2);
        B.add_edge(0, 0, -5);
        B.add_edge(0, 1, 0);
        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{0, {-1}, {-1, -1}}));
    }

    // k, l の総和が int の範囲を超える場合
    {
        Matching B(2, 2);
        B.add_edge(0, 0, 3);
        B.add_edge(1, 1, 4);
        vector<int> large(2, INT_MAX);
        assert((B.matching_vertex_duplicate_each_size(large, large) == vector<ll>{0, 4, 7}));
    }

    // 正の重みの辺が昇順に 1 頂点へ集まる場合 (最短路の計算で同じ頂点を何度も調べると, 時間がかかる)
    {
        int m = 100000;
        Matching B(m, 1);
        for (int a = 0; a < m; a++) { B.add_edge(a, 0, a + 1); }
        auto [weight, X, Y] = B.matching();
        assert(weight == m && Y[0] == m - 1 && X[m - 1] == 0);
    }

    mt19937 rng(20261225);
    for (int t = 0; t < 5000; t++) { random_test(rng); }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
