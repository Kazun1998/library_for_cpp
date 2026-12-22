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

    // 縮約: 両端が異なる成分の弧だけが, 始点の頂点番号順 (同じ始点では追加順) に残る.
    {
        auto [S2, C] = condensation(D);
        assert(S2.component_ids == S.component_ids);
        assert(C.order() == S.component_count());

        vector<pair<int, int>> expected_arcs;
        for (int u = 0; u < n; u++) {
            for (auto [s, t]: arcs) {
                if (s != u) { continue; }
                unless(reach[s][t] && reach[t][s]) {
                    expected_arcs.emplace_back(S.component_ids[s], S.component_ids[t]);
                }
            }
        }

        assert(C.size() == int(expected_arcs.size()));
        // 弧 ID 順 (= 追加順) に読み出す.
        vector<pair<int, int>> actual_arcs;
        for (int id = 0; id < C.size(); id++) {
            const auto &arc = C.get_arc(id);
            // 縮約は DAG であり, 弧は番号の小さい成分から大きい成分へ向かう.
            assert(arc.source < arc.target);
            actual_arcs.emplace_back(arc.source, arc.target);
        }
        assert(actual_arcs == expected_arcs);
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

    // 重み付きの縮約: 重みが保たれる.
    {
        auto D = Digraph<ll>(4);
        D.add_arc(0, 1, 10);
        D.add_arc(1, 0, 20);
        D.add_arc(1, 2, 30);
        D.add_arc(0, 2, 40);
        D.add_arc(2, 3, 50);
        D.add_arc(3, 3, 60);

        auto [S, C] = condensation(D);
        assert(S.component_count() == 3);
        assert(S.same(0, 1));

        int a = S.component_ids[0], b = S.component_ids[2], c = S.component_ids[3];
        assert(C.order() == 3);
        assert(C.size() == 3);

        // 始点の頂点番号順: 0 -> 2 (重み 40), 1 -> 2 (重み 30), 2 -> 3 (重み 50).
        vector<tuple<int, int, ll>> expected{{a, b, 40}, {a, b, 30}, {b, c, 50}};
        vector<tuple<int, int, ll>> actual;
        for (int id = 0; id < C.size(); id++) {
            const auto &arc = C.get_arc(id);
            actual.emplace_back(arc.source, arc.target, arc.weight);
        }
        assert(actual == expected);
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
