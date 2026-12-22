#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Graph/Digraph/Strongly_Connected_Components.hpp"

using namespace digraph;

// reach[u][v]: u から v へ到達可能か (Warshall–Floyd による推移閉包)
vector<vector<bool>> naive_reachability(int n, const vector<pair<int, int>> &arcs) {
    vector<vector<bool>> reach(n, vector<bool>(n, false));
    for (int v = 0; v < n; v++) { reach[v][v] = true; }
    for (auto [u, v]: arcs) { reach[u][v] = true; }

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            unless(reach[i][k]) { continue; }
            for (int j = 0; j < n; j++) {
                if (reach[k][j]) { reach[i][j] = true; }
            }
        }
    }

    return reach;
}

void check(int n, const vector<pair<int, int>> &arcs) {
    auto D = Digraph(n);
    for (auto [u, v]: arcs) { D.add_arc(u, v); }

    auto S = Strongly_Connected_Components(D);
    auto reach = naive_reachability(n, arcs);

    // components と component_ids の整合性: 各頂点はちょうど 1 つの成分に属する.
    assert(int(S.component_ids.size()) == n);
    assert(S.component_count() == int(S.components.size()));

    vector<int> appear(n, 0);
    for (int i = 0; i < S.component_count(); i++) {
        assert(!S.components[i].empty());
        for (int v: S.components[i]) {
            appear[v]++;
            assert(S.component_ids[v] == i);
        }
    }
    for (int v = 0; v < n; v++) { assert(appear[v] == 1); }

    // same(u, v) は u, v が互いに到達可能であることと同値.
    for (int u = 0; u < n; u++) {
        for (int v = 0; v < n; v++) {
            assert(S.same(u, v) == (reach[u][v] && reach[v][u]));
        }
    }

    // トポロジカル順: 弧 u -> v があれば component_ids[u] <= component_ids[v].
    for (auto [u, v]: arcs) {
        assert(S.component_ids[u] <= S.component_ids[v]);
    }

    // is_Strongly_Connected は強連結成分がちょうど 1 個であること.
    bool expected = (n > 0);
    for (int u = 0; u < n; u++) {
        for (int v = 0; v < n; v++) {
            unless(reach[u][v]) { expected = false; }
        }
    }
    assert(is_Strongly_Connected(D) == expected);
}

void verify() {
    // 位数 0
    check(0, {});

    // 孤立点のみ
    check(1, {});
    check(3, {});

    // 自己ループ, 多重弧
    check(2, {{0, 0}, {0, 1}, {0, 1}});

    // 閉路
    check(4, {{0, 1}, {1, 2}, {2, 3}, {3, 0}});

    // 2 つの閉路を一方向の弧で結ぶ
    check(6, {{0, 1}, {1, 2}, {2, 0}, {3, 4}, {4, 5}, {5, 3}, {5, 0}});

    // 長いパス (非再帰 DFS の確認)
    {
        int n = 200000;
        vector<pair<int, int>> arcs;
        for (int v = 0; v + 1 < n; v++) { arcs.emplace_back(v, v + 1); }

        auto D = Digraph(n);
        for (auto [u, v]: arcs) { D.add_arc(u, v); }
        auto S = Strongly_Connected_Components(D);
        assert(S.component_count() == n);
        for (int v = 0; v < n; v++) { assert(S.component_ids[v] == v); }

        D.add_arc(n - 1, 0);
        assert(is_Strongly_Connected(D));
    }

    // ランダム
    mt19937 rng(998244353);
    for (int t = 0; t < 2000; t++) {
        int n = rng() % 9;
        int m = n == 0 ? 0 : rng() % (2 * n + 1);
        vector<pair<int, int>> arcs;
        for (int j = 0; j < m; j++) { arcs.emplace_back(rng() % n, rng() % n); }
        check(n, arcs);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
