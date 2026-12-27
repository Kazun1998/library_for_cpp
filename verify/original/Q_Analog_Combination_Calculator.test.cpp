#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Algebra/modint.hpp"
#include"../../Algebra/dynamic_modint.hpp"
#include"../../Counting/Q_Analog_Combination_Calculator.hpp"

using dmint = dynamic_modint<0>;

// 定義と, 除算を用いない q-Pascal の漸化式から求めた値と比較する.
template<typename mint>
void verify_with_naive(const mint q, const int N) {
    using Calculator = Q_Analog_Combination_Calculator<mint>;

    vector<mint> power(2 * N + 1, 1), bracket(2 * N + 1, 0), fact(2 * N + 1, 1);
    for (int n = 1; n <= 2 * N; n++) {
        power[n] = power[n - 1] * q;
        bracket[n] = bracket[n - 1] + power[n - 1];
        fact[n] = fact[n - 1] * bracket[n];
    }

    // [n, r] = [n - 1, r - 1] + q^r [n - 1, r]
    vector<vector<mint>> binom(2 * N + 1, vector<mint>(2 * N + 1, 0));
    for (int n = 0; n <= 2 * N; n++) {
        binom[n][0] = 1;
        for (int r = 1; r <= n; r++) {
            binom[n][r] = binom[n - 1][r - 1] + power[r] * binom[n - 1][r];
        }
    }

    // 作った直後のインスタンス (fresh) と, 使い回すインスタンス (shared) の両方で確認する.
    Calculator shared(q);
    auto check = [&](auto query, const mint expected) {
        Calculator fresh(q);
        assert(query(fresh) == expected);
        assert(query(shared) == expected);
    };

    for (int n = 0; n <= 2 * N; n++) {
        check([&](Calculator &calc) { return calc.q_power(n); }, power[n]);
        check([&](Calculator &calc) { return calc.q_bracket(n); }, bracket[n]);
        check([&](Calculator &calc) { return calc.q_fact(n); }, fact[n]);

        unless (fact[n].is_zero()) {
            check([&](Calculator &calc) { return calc.q_fact_inv(n) * fact[n]; }, 1);
        }

        unless (bracket[n].is_zero()) {
            check([&](Calculator &calc) { return calc.q_inv(n) * bracket[n]; }, 1);
        }
    }

    for (int n = 0; n <= N; n++) {
        mint falling = 1;
        for (int r = 0; r <= n; r++) {
            check([&](Calculator &calc) { return calc.q_nCr(n, r); }, binom[n][r]);
            check([&](Calculator &calc) { return calc.q_nPr(n, r); }, falling);
            falling *= bracket[n - r];
        }

        for (int r = 0; r <= N; r++) {
            mint expected = n == 0 ? mint(r == 0 ? 1 : 0) : binom[n + r - 1][r];
            check([&](Calculator &calc) { return calc.q_nHr(n, r); }, expected);
        }

        assert(shared.q_nCr(n, -1).is_zero());
        assert(shared.q_nCr(n, n + 1).is_zero());
        assert(shared.q_nPr(n, -1).is_zero());
        assert(shared.q_nPr(n, n + 1).is_zero());
    }

    assert(shared.q_inv(0).is_zero());

    check([&](Calculator &calc) { return calc.q_multinomial_coefficient({}); }, 1);
    for (int a = 0; a <= N; a++) for (int b = 0; a + b <= N; b++) for (int c = 0; a + b + c <= N; c++) {
        mint expected = binom[a + b + c][a] * binom[b + c][b];
        check([&](Calculator &calc) { return calc.q_multinomial_coefficient({a, b, c}); }, expected);
    }
}

// q-二項係数が, 0 が n - r 個, 1 が r 個の列の転倒数の母関数であることを確認する.
void verify_inversion() {
    using mint = modint<998244353>;
    const mint q = 3;
    Q_Analog_Combination_Calculator<mint> calc(q);

    for (int n = 0; n <= 10; n++) {
        vector<mint> total(n + 1, 0);
        for (int S = 0; S < (1 << n); S++) {
            int ones = 0, inversion = 0;
            for (int i = 0; i < n; i++) {
                if ((S >> i) & 1) { ones++; }
                else { inversion += ones; }
            }
            total[ones] += pow(q, inversion);
        }

        for (int r = 0; r <= n; r++) { assert(calc.q_nCr(n, r) == total[r]); }
    }
}

void verify() {
    // 小さい素数では, 全ての q について周期を超える範囲まで確認する.
    for (int p: {2, 3, 5, 7, 11, 13}) {
        dmint::set_mod(p);
        for (int q = 0; q < p; q++) { verify_with_naive<dmint>(q, 30); }
    }

    // 998244352 は -1 (周期 2), 911660635 は 1 の原始 4 乗根 (周期 4)
    for (int q: {0, 1, 2, 3, 998244352, 911660635}) {
        verify_with_naive<modint<998244353>>(q, 20);
    }

    // 周期が小さいときは, 大きい引数でも表は伸びない.
    Q_Analog_Combination_Calculator<modint<998244353>> calc(998244352);
    assert(calc.q_nCr(2000000000, 2) == modint<998244353>(1000000000));

    verify_inversion();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
