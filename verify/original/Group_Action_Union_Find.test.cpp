#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Union_Find/Group_Action_Union_Find.hpp"

// 4 次対称群 (非可換群). (a * b)[i] = a[b[i]].
using Perm = array<int, 4>;

Perm perm_mul(Perm a, Perm b) {
    Perm c;
    for (int i = 0; i < 4; i++) { c[i] = a[b[i]]; }
    return c;
}

Perm perm_inverse(Perm a) {
    Perm c;
    for (int i = 0; i < 4; i++) { c[a[i]] = i; }
    return c;
}

constexpr Perm identity_perm{0, 1, 2, 3};

using Action_UF = Group_Action_Union_Find<Perm, perm_mul, identity_perm, perm_inverse>;

void verify() {
    mt19937 rng(20261218);
    auto random_perm = [&]() {
        Perm p = identity_perm;
        shuffle(p.begin(), p.end(), rng);
        return p;
    };

    // 具体例
    {
        Action_UF U(3);
        Perm a{1, 0, 2, 3}, b{0, 2, 1, 3};
        U.action(0, a);
        U.unite(0, 1);
        assert(U[0] == a && U[1] == identity_perm);  // 併合しても値は変わらない.
        U.action(1, b);
        assert(U[0] == perm_mul(b, a) && U[1] == b && U[2] == identity_perm);
        U.vertex_action(1, a);
        assert(U[1] == perm_mul(a, b) && U[0] == perm_mul(b, a));
        U.update(0, a);
        assert(U[0] == a && U[1] == perm_mul(a, b));
    }

    // 0 頂点
    {
        Action_UF U(0);
        assert(U.values().empty() && U.groups().empty());
        assert(U.add_vertex() == 0 && U.get(0) == identity_perm);
    }

    // ランダムテスト (基底クラスの参照経由の呼び出しを含む)
    for (int t = 0; t < 3000; t++) {
        int n = rng() % 8;
        Action_UF U(n);
        Union_Find &B = U;
        vector<Perm> value(n, identity_perm);
        vector<int> label(n);
        iota(label.begin(), label.end(), 0);

        for (int q = 0; q < 30; q++) {
            int m = label.size();
            int k = rng() % 8;
            Perm a = random_perm();

            if (k == 0 && m < 12) {
                int v = (rng() % 2) ? B.add_vertex() : U.add_vertex();
                assert(v == m);
                label.emplace_back(v);
                value.emplace_back(identity_perm);
            } else if (k == 1 && m < 12) {
                assert(U.add_vertex(a) == m);
                label.emplace_back(m);
                value.emplace_back(a);
            } else if (m > 0) {
                int x = rng() % m, y = rng() % m;
                if (k == 2 || k == 3) {
                    bool force = rng() % 2;
                    int root_x = U.find(x);
                    bool connected = (label[x] == label[y]);
                    bool r = (rng() % 2) ? U.unite(x, y, force) : B.unite(x, y, force);
                    assert(r == !connected);
                    if (!connected) {
                        int p = label[x], s = label[y];
                        for (int &l : label) { if (l == s) { l = p; } }
                        if (force) { assert(U.find(x) == root_x); }
                    }
                } else if (k == 4) {
                    U.action(x, a);
                    for (int i = 0; i < m; i++) { if (label[i] == label[x]) { value[i] = perm_mul(a, value[i]); } }
                } else if (k == 5) {
                    U.vertex_action(x, a);
                    value[x] = perm_mul(a, value[x]);
                } else if (k == 6) {
                    U.update(x, a);
                    value[x] = a;
                }
            }

            m = label.size();
            for (int x = 0; x < m; x++) { assert(U.get(x) == value[x] && U[x] == value[x]); }
            assert(U.values() == value);

            // 基底クラスのメソッドとの整合性
            for (int x = 0; x < m; x++) {
                vector<int> members = U.members(x);
                sort(members.begin(), members.end());
                vector<int> expected;
                for (int y = 0; y < m; y++) { if (label[x] == label[y]) { expected.emplace_back(y); } }
                assert(members == expected && U.size(x) == (int)expected.size());
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
