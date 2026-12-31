#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Math/Two_SAT.hpp"

// 制約は割り当て x に対する述語として持つ.
using Constraint = function<bool(const vector<bool>&)>;

// リテラル (~i で否定) の値
bool literal_value(const vector<bool> &x, int l) { return l >= 0 ? x[l] : !x[~l]; }

bool satisfies(const vector<bool> &x, const vector<Constraint> &constraints) {
    for (auto &c: constraints) {
        unless(c(x)) { return false; }
    }
    return true;
}

// n 変数の割り当てを全探索して, 充足可能かを返す.
bool naive_satisfiable(int n, const vector<Constraint> &constraints) {
    for (int mask = 0; mask < (1 << n); mask++) {
        vector<bool> x(n);
        for (int i = 0; i < n; i++) { x[i] = (mask >> i) & 1; }
        if (satisfies(x, constraints)) { return true; }
    }
    return false;
}

void random_test(mt19937 &rng) {
    int n = rng() % 7 + 1;
    int m = rng() % 12;

    Two_SAT T(n);
    vector<Constraint> constraints;

    auto random_literal = [&]() -> int {
        int i = rng() % n;
        return rng() % 2 ? i : ~i;
    };

    for (int j = 0; j < m; j++) {
        int type = rng() % 8;
        int i = rng() % n, k = rng() % n;
        bool f = rng() % 2, g = rng() % 2;
        int p = random_literal(), q = random_literal();

        switch (type) {
            case 0:
                T.add_imply(i, f, k, g);
                constraints.emplace_back([=](const vector<bool> &x) { return x[i] != f || x[k] == g; });
                break;
            case 1:
                T.add_imply(p, q);
                constraints.emplace_back([=](const vector<bool> &x) { return !literal_value(x, p) || literal_value(x, q); });
                break;
            case 2:
                T.add_or(i, f, k, g);
                constraints.emplace_back([=](const vector<bool> &x) { return x[i] == f || x[k] == g; });
                break;
            case 3:
                T.add_nand(p, q);
                constraints.emplace_back([=](const vector<bool> &x) { return !(literal_value(x, p) && literal_value(x, q)); });
                break;
            case 4:
                T.add_equal(i, k);
                constraints.emplace_back([=](const vector<bool> &x) { return x[i] == x[k]; });
                break;
            case 5:
                T.add_not_equal(i, k);
                constraints.emplace_back([=](const vector<bool> &x) { return x[i] != x[k]; });
                break;
            case 6:
                if (f) {
                    T.set_true(i);
                    constraints.emplace_back([=](const vector<bool> &x) { return x[i]; });
                } else {
                    T.set_false(i);
                    constraints.emplace_back([=](const vector<bool> &x) { return !x[i]; });
                }
                break;
            case 7: {
                // at_most_one は補助変数を追加するので, 元の n 変数に制限した割り当てで判定する.
                vector<int> literals;
                int k_size = rng() % 4;
                for (int t = 0; t < k_size; t++) { literals.emplace_back(random_literal()); }
                T.add_at_most_one(literals);
                constraints.emplace_back([=](const vector<bool> &x) {
                    int count = 0;
                    for (int l: literals) { count += literal_value(x, l); }
                    return count <= 1;
                });
                break;
            }
        }
    }

    bool expected = naive_satisfiable(n, constraints);
    assert(T.solve() == expected);
    assert(T.satisfiable == expected);

    if (expected) {
        assert(int(T.answer.size()) == T.variable_number());
        vector<bool> x(T.answer.begin(), T.answer.begin() + n);
        assert(satisfies(x, constraints));
    } else {
        assert(T.answer.empty());
    }
}

void verify() {
    // 変数 0 個
    {
        Two_SAT T(0);
        assert(T.solve());
        assert(T.answer.empty());
    }

    // 矛盾する制約
    {
        Two_SAT T(1);
        T.set_true(0);
        T.set_false(0);
        assert(!T.solve());
    }

    // add_variable で追加した変数にも制約をかけられる.
    {
        Two_SAT T(1);
        int v = T.add_variable();
        assert(v == 1);
        assert(T.variable_number() == 2);

        T.add_not_equal(0, v);
        T.set_true(v);
        assert(T.solve());
        assert(T.answer == vector<bool>({false, true}));
    }

    // 長い含意の連鎖 (強連結成分分解の DFS が再帰しないことの確認)
    {
        int n = 1000000;
        Two_SAT T(n);
        for (int i = 0; i + 1 < n; i++) { T.add_imply(i, i + 1); }
        T.set_true(0);
        assert(T.solve());
        for (int i = 0; i < n; i++) { assert(T.answer[i]); }

        T.set_false(n - 1);
        assert(!T.solve());
    }

    // ランダム
    mt19937 rng(998244353);
    for (int t = 0; t < 3000; t++) { random_test(rng); }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
