#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Union_Find/Potentialized_Union_Find.hpp"

// 3 次対称群 (非可換群). (a * b)[i] = a[b[i]].
using Perm = array<int, 3>;

Perm perm_mul(const Perm &a, const Perm &b) {
    Perm c;
    for (int i = 0; i < 3; i++) { c[i] = a[b[i]]; }
    return c;
}

Perm perm_inverse(const Perm &a) {
    Perm c;
    for (int i = 0; i < 3; i++) { c[a[i]] = i; }
    return c;
}

const Perm identity_perm{0, 1, 2};

void verify_int() {
    Potentialized_Union_Find<int> U(3, [](const int &a, const int &b) { return a + b; }, 0, [](const int &a) { return -a; });
    assert(U.unite(0, 1, 1));
    assert(U.is_valid(0) && U.is_valid(1));

    assert(!U.unite(0, 1, 2));
    assert(!U.is_valid(0) && !U.is_valid(1));
    assert(!U.is_well_defined(0, 1) && !U.is_well_defined(1, 0));
    assert(U.is_valid(2));

    // 矛盾した連結成分と結合すると, 結合後も矛盾しているので false が返る.
    assert(!U.unite(2, 0, 5));
    assert(!U.is_valid(2) && U.same(0, 2));
    assert(U.group_count() == 1);
}

// 各頂点の真のポテンシャル truth を決め, それと整合する情報 (または嘘の情報) を加えて愚直解と比較する.
void verify_random() {
    mt19937 rng(20261218);
    auto random_perm = [&]() {
        Perm p = identity_perm;
        shuffle(p.begin(), p.end(), rng);
        return p;
    };

    for (int t = 0; t < 3000; t++) {
        int n = rng() % 7;
        Potentialized_Union_Find<Perm> U(n, perm_mul, identity_perm, perm_inverse);
        vector<Perm> truth;
        vector<int> label(n);
        iota(label.begin(), label.end(), 0);
        vector<bool> consistent(n, true);  // 代表ラベルごとの無矛盾性
        for (int i = 0; i < n; i++) { truth.emplace_back(random_perm()); }

        for (int q = 0; q < 20; q++) {
            int m = label.size();
            int k = rng() % 6;

            if (k == 0 && m < 12) {
                assert(U.add_vertex() == m);
                label.emplace_back(m);
                consistent.emplace_back(true);
                truth.emplace_back(random_perm());
            } else if (k == 1 && m < 12) {
                vector<int> ids = U.add_vertices((int)(rng() % 3) - 1);
                for (int v : ids) {
                    assert(v == (int)label.size());
                    label.emplace_back(v);
                    consistent.emplace_back(true);
                    truth.emplace_back(random_perm());
                }
            } else if (m > 0) {
                int x = rng() % m, y = rng() % m;
                Perm a = perm_mul(truth[x], perm_inverse(truth[y]));  // 真の P(x) P(y)^{-1}
                bool lie = (label[x] == label[y]) && (rng() % 4 == 0);  // 異なる連結成分を結ぶ情報は常に無矛盾
                if (lie) { a = perm_mul(a, random_perm()); }
                bool wrong = (a != perm_mul(truth[x], perm_inverse(truth[y])));

                int p = label[x], s = label[y];
                bool expected = consistent[p] && consistent[s] && !wrong;
                if (p == s && wrong) { expected = false; }

                assert(U.unite(x, y, a) == expected);

                if (p != s) { for (int &l : label) { if (l == s) { l = p; } } }
                consistent[p] = expected;
            }

            m = label.size();

            // 連結性・無矛盾性・ポテンシャル
            for (int x = 0; x < m; x++) {
                assert(U.is_valid(x) == consistent[label[x]]);
                for (int y = 0; y < m; y++) {
                    bool connected = (label[x] == label[y]);
                    assert(U.same(x, y) == connected);
                    assert(U.is_well_defined(x, y) == (connected && consistent[label[x]]));
                    if (connected && consistent[label[x]]) {
                        Perm d = perm_mul(truth[x], perm_inverse(truth[y]));
                        assert(U.potential(x, y) == d);
                        assert(U.is_possible(x, y, d));
                        assert(!U.is_possible(x, y, perm_mul(d, Perm{1, 0, 2})));
                    }
                    if (!connected) { assert(U.is_possible(x, y, random_perm())); }
                }
            }

            // 連結成分の列挙
            vector<vector<int>> expected_groups;
            vector<int> id(m, -1);
            for (int x = 0; x < m; x++) {
                if (id[label[x]] == -1) {
                    id[label[x]] = expected_groups.size();
                    expected_groups.emplace_back();
                }
                expected_groups[id[label[x]]].emplace_back(x);
            }
            assert(U.groups() == expected_groups);
            assert(U.group_count() == (int)expected_groups.size());

            set<int> representatives;
            for (int x = 0; x < m; x++) { representatives.insert(U.find(x)); }
            assert(U.representatives() == vector<int>(representatives.begin(), representatives.end()));

            for (int x = 0; x < m; x++) {
                assert(U.size(x) == (int)expected_groups[id[label[x]]].size());

                vector<int> members = U.members(x);
                assert(members[0] == x);
                vector<pair<int, Perm>> gp = U.group_potentials(x);
                assert(gp.size() == members.size());
                for (int i = 0; i < (int)members.size(); i++) {
                    assert(gp[i].first == members[i]);
                    if (consistent[label[x]]) { assert(gp[i].second == perm_mul(truth[members[i]], perm_inverse(truth[x]))); }
                }
                sort(members.begin(), members.end());
                assert(members == expected_groups[id[label[x]]]);
            }
        }
    }
}

// 頂点を順に結合しても木が鎖にならず, find の再帰でスタックオーバーフローしないことを確認する.
void verify_path() {
    const int n = 1000000;
    Potentialized_Union_Find<int> U(n, [](const int &a, const int &b) { return a + b; }, 0, [](const int &a) { return -a; });
    for (int i = 0; i + 1 < n; i++) { assert(U.unite(i, i + 1, 1)); }

    // P(i) = 1 + P(i + 1) なので, P(0) - P(n - 1) = n - 1 である.
    assert(U.potential(0, n - 1) == n - 1);
    assert(U.size(0) == n && U.group_count() == 1);
}

int main() {
    verify_int();
    verify_random();
    verify_path();
    cout << "Hello World" << endl;
}
