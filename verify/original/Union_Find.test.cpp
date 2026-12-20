#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Union_Find/Union_Find.hpp"

// label[v] が等しい頂点同士が連結, という愚直な表現と比較する.
void check(Union_Find &U, const vector<int> &label) {
    int n = label.size();
    assert(U.group_count() == (int)U.groups().size());

    vector<vector<int>> expected_groups;
    vector<int> id(n, -1);
    for (int x = 0; x < n; x++) {
        if (id[label[x]] == -1) {
            id[label[x]] = expected_groups.size();
            expected_groups.emplace_back();
        }
        expected_groups[id[label[x]]].emplace_back(x);
    }
    assert(U.groups() == expected_groups);
    assert(U.group_count() == (int)expected_groups.size());

    set<int> representatives;
    for (int x = 0; x < n; x++) {
        assert(U.size(x) == (int)expected_groups[id[label[x]]].size());
        assert(U.is_representative(x) == (U.find(x) == x));
        representatives.insert(U.find(x));

        vector<int> members = U.members(x);
        assert(members[0] == x);
        sort(members.begin(), members.end());
        assert(members == expected_groups[id[label[x]]]);

        for (int y = 0; y < n; y++) {
            assert(U.same(x, y) == (label[x] == label[y]));
        }
    }
    assert(U.representatives() == vector<int>(representatives.begin(), representatives.end()));
}

void verify() {
    // 0 頂点
    {
        Union_Find U(0);
        assert(U.group_count() == 0);
        assert(U.groups().empty() && U.representatives().empty());
        assert(U.add_vertices(0).empty() && U.add_vertices(-3).empty());
        assert(U.add_vertex() == 0 && U.group_count() == 1);
    }

    // 具体例
    {
        Union_Find U(5);
        assert(U.unite(0, 1) && U.unite(2, 3) && !U.unite(1, 0));
        assert(U.group_count() == 3 && U.size(0) == 2 && U.size(4) == 1);
        assert(U.unite(1, 3) && U.size(2) == 4 && U.same(0, 3));

        // force = true ならば, 併合前の find(x) が代表元になる.
        Union_Find V(4);
        V.unite(0, 1);
        int r = V.find(2);
        assert(V.unite(2, 0, true) && V.find(0) == r && V.find(1) == r && V.find(2) == r);
        assert(!V.unite(3, 3, true) && V.find(3) == 3);
    }

    // ランダムテスト
    mt19937 rng(20261218);
    for (int t = 0; t < 3000; t++) {
        int n = rng() % 9;
        Union_Find U(n);
        vector<int> label(n);
        iota(label.begin(), label.end(), 0);

        for (int q = 0; q < 20; q++) {
            int k = rng() % 6;
            int m = label.size();

            if (k == 0 && m < 14) {
                assert(U.add_vertex() == m);
                label.emplace_back(m);
            } else if (k == 1 && m < 14) {
                int c = (int)(rng() % 5) - 1;
                vector<int> ids = U.add_vertices(c);
                assert((int)ids.size() == max(c, 0));
                for (int i = 0; i < (int)ids.size(); i++) {
                    assert(ids[i] == m + i);
                    label.emplace_back(m + i);
                }
            } else if (m > 0) {
                int x = rng() % m, y = rng() % m;
                bool force = rng() % 2;
                int root_x = U.find(x);
                bool connected = (label[x] == label[y]);

                assert(U.unite(x, y, force) == !connected);
                if (!connected) {
                    int a = label[x], b = label[y];
                    for (int &l : label) { if (l == b) { l = a; } }
                    if (force) { assert(U.find(x) == root_x && U.find(y) == root_x); }
                }
            }

            check(U, label);
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
