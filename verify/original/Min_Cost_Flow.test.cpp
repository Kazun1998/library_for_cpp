#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Min_Cost_Flow/Min_Cost_Flow.hpp"

using Min_Flow = min_cost_flow::Min_Cost_Flow<int, ll>;
using Max_Flow = min_cost_flow::Max_Gain_Flow<int, ll>;
using Edge = tuple<int, int, int, ll>;

// 頂点 0 から頂点 n - 1 への整数流を全探索して, 流量ごとのコストの最小値 (maximize なら最大値) を返す.
vector<ll> naive_slope(int n, const vector<Edge> &edges, bool maximize) {
    int q = edges.size();
    map<int, ll> best;
    vector<int> excess(n);

    auto dfs = [&](auto self, int j, ll cost) -> void {
        if (j == q) {
            for (int v = 1; v < n - 1; v++) { if (excess[v] != 0) { return; } }
            int amount = excess[0];
            if (amount < 0) { return; }
            auto [it, inserted] = best.emplace(amount, cost);
            unless(inserted) { it->second = maximize ? max(it->second, cost) : min(it->second, cost); }
            return;
        }

        auto [u, v, cap, c] = edges[j];
        for (int f = 0; f <= cap; f++) {
            excess[u] += f; excess[v] -= f;
            self(self, j + 1, cost + f * c);
            excess[u] -= f; excess[v] += f;
        }
    };
    dfs(dfs, 0, 0);

    vector<ll> res;
    for (auto [amount, cost]: best) {
        assert(amount == int(res.size()));
        res.emplace_back(cost);
    }
    return res;
}

template<typename Flow>
Flow build(int n, const vector<Edge> &edges) {
    Flow F(n);
    for (auto [u, v, cap, cost]: edges) { F.add_arc(u, v, cap, cost); }
    return F;
}

// get_flow が, 流量 amount, コスト cost のフローであることを確かめる.
template<typename Flow>
void check_flow(const Flow &F, int n, const vector<Edge> &edges, int amount, ll cost) {
    vector<int> excess(n);
    ll total = 0;
    auto arcs = F.get_flow();
    assert(arcs.size() == edges.size());
    for (int j = 0; j < int(edges.size()); j++) {
        auto [u, v, cap, c] = edges[j];
        assert(arcs[j].source == u && arcs[j].target == v && arcs[j].cost == c);
        assert(0 <= arcs[j].flow && arcs[j].flow <= cap);
        excess[u] += arcs[j].flow; excess[v] -= arcs[j].flow;
        total += arcs[j].flow * c;
    }
    assert(excess[0] == amount && excess[n - 1] == -amount);
    for (int v = 1; v < n - 1; v++) { assert(excess[v] == 0); }
    assert(total == cost);
}

template<typename Flow>
void random_test(mt19937 &rng, bool maximize) {
    int n = rng() % 4 + 2, q = rng() % 7;
    int sign = maximize ? -1 : 1;
    // acyclic ならコストの符号は任意, そうでなければ負閉路ができないように符号を揃える.
    bool acyclic = rng() % 2;

    vector<Edge> edges;
    for (int j = 0; j < q; j++) {
        int u = rng() % n, v = rng() % n;
        if (acyclic) {
            if (u == v) { continue; }
            if (u > v) { swap(u, v); }
        }
        ll cost = acyclic ? int(rng() % 21) - 10 : sign * int(rng() % 11);
        edges.emplace_back(u, v, rng() % 3, cost);
    }

    vector<ll> expected = naive_slope(n, edges, maximize);
    int max_flow = int(expected.size()) - 1;

    {
        Flow F = build<Flow>(n, edges);
        assert(F.slope(0, n - 1) == expected);
        check_flow(F, n, edges, max_flow, expected.back());
    }

    {
        Flow F = build<Flow>(n, edges);
        assert(F.max_flow(0, n - 1) == make_pair(max_flow, expected.back()));
        check_flow(F, n, edges, max_flow, expected.back());
    }

    {
        // コストが最良になる流量のうち最小のもの
        auto it = maximize ? max_element(expected.begin(), expected.end()) : min_element(expected.begin(), expected.end());
        int amount = it - expected.begin();
        Flow F = build<Flow>(n, edges);
        assert(F.best_flow(0, n - 1) == make_pair(amount, *it));
        check_flow(F, n, edges, amount, *it);

        // 続けて呼んでも, これ以上は改善しない.
        assert(F.best_flow(0, n - 1) == make_pair(0, 0LL));
    }

    for (int amount = -1; amount <= max_flow + 1; amount++) {
        Flow F = build<Flow>(n, edges);
        auto res = F.flow(0, n - 1, amount);
        assert(res.has_value() == (0 <= amount && amount <= max_flow));
        unless(res.has_value()) { continue; }
        assert(*res == expected[amount]);
        check_flow(F, n, edges, amount, expected[amount]);

        // 続けて流すと, 増えた分のコストが得られる.
        vector<ll> rest = F.slope(0, n - 1);
        assert(int(rest.size()) == max_flow - amount + 1);
        for (int k = 0; k < int(rest.size()); k++) { assert(expected[amount] + rest[k] == expected[amount + k]); }
    }
}

template<typename Func>
bool throws_invalid_argument(Func func) {
    try { func(); } catch (const invalid_argument&) { return true; }
    return false;
}

void verify() {
    mt19937 rng(20261225);
    for (int t = 0; t < 3000; t++) {
        random_test<Min_Flow>(rng, false);
        random_test<Max_Flow>(rng, true);
    }

    // 負閉路
    {
        Max_Flow F(3);
        F.add_arc(0, 1, 1, 1); F.add_arc(1, 0, 1, 1); F.add_arc(1, 2, 1, 1);
        assert(throws_invalid_argument([&]() { F.slope(0, 2); }));
    }

    // source == target
    {
        Min_Flow F(2);
        F.add_arc(0, 1, 1, 1);
        assert(throws_invalid_argument([&]() { F.slope(0, 0); }));
        assert(throws_invalid_argument([&]() { F.max_flow(0, 0); }));
        assert(throws_invalid_argument([&]() { F.best_flow(0, 0); }));
    }

    // 流量が大きい場合 (flow, max_flow, best_flow は流量に比例するメモリや時間を使わない)
    {
        min_cost_flow::Min_Cost_Flow<ll, ll> F(2);
        F.add_arc(0, 1, 1'000'000'000'000, 3);
        assert(F.flow(0, 1, 1'000'000'000'000) == 3'000'000'000'000);

        min_cost_flow::Max_Gain_Flow<ll, ll> G(2);
        G.add_arc(0, 1, 1'000'000'000'000, 3);
        G.add_arc(0, 1, 1'000'000'000'000, -1);
        assert(G.best_flow(0, 1) == make_pair(1'000'000'000'000LL, 3'000'000'000'000LL));
        assert(G.max_flow(0, 1) == make_pair(1'000'000'000'000LL, -1'000'000'000'000LL));
    }

    // 負のコストの弧があり, 単純に Dijkstra 法を使うと同じ頂点を指数回調べる場合
    {
        int k = 40;
        Min_Flow F(2 * k + 1);
        for (int i = 0; i < k; i++) {
            ll d = 1LL << (k - i);
            F.add_arc(i, i + 1, 1, 0);
            F.add_arc(i, k + 1 + i, 1, 2 * d);
            F.add_arc(k + 1 + i, i + 1, 1, -3 * d);
        }
        assert(F.flow(0, k, 1) == -((1LL << (k + 1)) - 2));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
