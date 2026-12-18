#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Union_Find/Coloring_Union_Find.hpp"

// 文字列の連結 (非可換モノイド).
struct Str {
    array<char, 48> data{};
    int len = 0;
};

Str make(const string &s) {
    Str x;
    for (char c : s) { x.data[x.len++] = c; }
    return x;
}

string to_string(const Str &x) { return string(x.data.begin(), x.data.begin() + x.len); }

Str concat(Str a, Str b) {
    for (int i = 0; i < b.len; i++) { a.data[a.len++] = b.data[i]; }
    return a;
}

constexpr Str empty_str{};

using Coloring = Coloring_Union_Find<Str, concat, empty_str>;

void verify() {
    // 具体例: 色は merge(x 側の色, y 側の色) の順で結合される.
    {
        vector<Str> init{make("a"), make("b"), make("c"), make("d")};
        Coloring U(init);
        assert(init.size() == 4);  // 引数は壊されない.

        assert(U.unite(1, 0) && to_string(U.get(0)) == "ba");
        assert(U.unite(2, 3) && to_string(U.get(2)) == "cd");
        assert(U.unite(3, 0) && to_string(U.get(1)) == "cdba");
        assert(!U.unite(0, 3));
    }
    {
        Coloring U(vector<Str>{make("a"), make("b"), make("c")});
        U.unite(2, 1, true);
        U.unite(0, 2, true);
        assert(to_string(U.get(1)) == "acb" && U.find(1) == 0);

        U.set(1, make("z"));
        assert(to_string(U.get(0)) == "z");
        U.merge_color(2, make("y"));
        assert(to_string(U.get(0)) == "zy");

        int v = U.add_vertex(make("q"));
        assert(v == 3 && to_string(U.get(v)) == "q");
        int w = U.add_vertex();
        assert(w == 4 && to_string(U.get(w)) == "");
        vector<int> ids = U.add_vertices(2);
        assert(ids == (vector<int>{5, 6}) && to_string(U.get(6)) == "");
    }

    // ランダムテスト (基底クラスの参照経由の呼び出しを含む)
    mt19937 rng(20261218);
    for (int t = 0; t < 3000; t++) {
        int n = rng() % 6;
        vector<Str> init;
        vector<string> color;
        vector<int> label(n);
        for (int i = 0; i < n; i++) {
            string s(1, 'a' + i);
            init.emplace_back(make(s));
            color.emplace_back(s);
            label[i] = i;
        }
        Coloring U(init);
        Union_Find &B = U;

        for (int q = 0; q < 16; q++) {
            int k = rng() % 7;
            int m = label.size();

            if (k == 0 && m < 12) {
                int v = (rng() % 2) ? B.add_vertex() : U.add_vertex();
                assert(v == m);
                label.emplace_back(v);
                color.emplace_back("");
            } else if (k == 1 && m < 12) {
                string s(1, 'A' + (int)(rng() % 26));
                assert(U.add_vertex(make(s)) == m);
                label.emplace_back(m);
                color.emplace_back(s);
            } else if (k == 2 && m < 12) {
                vector<int> ids = B.add_vertices(1);
                assert(ids == vector<int>{m});
                label.emplace_back(m);
                color.emplace_back("");
            } else if (m > 0) {
                int x = rng() % m, y = rng() % m;
                if (k == 3) {
                    string s(1, 'A' + (int)(rng() % 26));
                    U.set(x, make(s));
                    color[label[x]] = s;
                } else if (k == 4) {
                    if (color[label[x]].size() < 6) {
                        string s(1, 'a' + (int)(rng() % 26));
                        U.merge_color(x, make(s));
                        color[label[x]] += s;
                    }
                } else {
                    bool force = rng() % 2;
                    int a = label[x], b = label[y];
                    bool r = (rng() % 2) ? U.unite(x, y, force) : B.unite(x, y, force);
                    assert(r == (a != b));
                    if (a != b) {
                        string merged = color[a] + color[b];
                        for (int &l : label) { if (l == b) { l = a; } }
                        color[a] = merged;
                    }
                }
            }

            m = label.size();
            for (int x = 0; x < m; x++) { assert(to_string(U.get(x)) == color[label[x]]); }

            vector<pair<vector<int>, Str>> gc = U.group_colors();
            vector<vector<int>> groups = U.groups();
            assert(gc.size() == groups.size());
            for (int i = 0; i < (int)gc.size(); i++) {
                assert(gc[i].first == groups[i]);
                assert(to_string(gc[i].second) == color[label[groups[i][0]]]);
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
