#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Algebra/modint.hpp"
#include"../../Algebra/dynamic_modint.hpp"
#include"../../Counting/Q_Analog_Combination_Calculator.hpp"

using dmint = dynamic_modint<0>;

// major_index_count[n][k]: 長さ 2n の正しいカッコ列のうち, 主指数 (")(" が現れる位置の総和) が k であるものの数
vector<vector<int>> major_index_count;

void build_major_index_count(const int max_n) {
    for (int n = 0; n <= max_n; n++) {
        vector<int> count(2 * n * n + 1, 0);
        for (int S = 0; S < (1 << (2 * n)); S++) {
            // i ビット目が 1 のとき, i 文字目は ")"
            int height = 0, major_index = 0;
            bool valid = true;
            for (int i = 0; i < 2 * n; i++) {
                bool close = (S >> i) & 1;
                height += close ? -1 : 1;
                if (height < 0) { valid = false; break; }
                if (i > 0 && !close && ((S >> (i - 1)) & 1)) { major_index += i; }
            }
            if (valid && height == 0) { count[major_index]++; }
        }
        major_index_count.emplace_back(count);
    }
}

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

    assert(shared.q_inv(0).is_zero());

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

    check([&](Calculator &calc) { return calc.q_multinomial_coefficient({}); }, 1);
    for (int a = 0; a <= N; a++) for (int b = 0; a + b <= N; b++) for (int c = 0; a + b + c <= N; c++) {
        mint expected = binom[a + b + c][a] * binom[b + c][b];
        check([&](Calculator &calc) { return calc.q_multinomial_coefficient({a, b, c}); }, expected);
    }

    // [n + 1]_q C_n(q) = [2n, n]
    for (int n = 0; n <= N; n++) {
        assert(bracket[n + 1] * shared.q_catalan(n) == binom[2 * n][n]);
    }
    assert(shared.q_catalan(-1).is_zero());

    // 正しいカッコ列の主指数の母関数との比較. [n + 1]_q = 0 の場合も確認できる.
    for (int n = 0; n < int(major_index_count.size()); n++) {
        mint expected = 0, power_q = 1;
        for (int count: major_index_count[n]) {
            expected += count * power_q;
            power_q *= q;
        }
        check([&](Calculator &calc) { return calc.q_catalan(n); }, expected);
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

// 位数 Q (= 2, 3, 4) の有限体上の行列を全列挙して, ベクトル空間に関する数え上げを確認する.
void verify_vector_space(const int Q, const int max_cells) {
    // F_4 = {0, 1, w, w + 1} は 0, 1, 2, 3 で表す.
    auto add_element = [&](int a, int b) { return Q == 4 ? (a ^ b) : (a + b) % Q; };
    auto mul_element = [&](int a, int b) {
        if (Q != 4) { return a * b % Q; }
        return (a == 0 || b == 0) ? 0 : (a + b - 2) % 3 + 1;
    };

    // ベクトルは Q 進数で表す. x + c y を求める.
    auto combine = [&](int x, int c, int y) {
        int res = 0;
        for (int base = 1; x > 0 || y > 0; base *= Q, x /= Q, y /= Q) {
            res += base * add_element(x % Q, mul_element(c, y % Q));
        }
        return res;
    };

    for (int m = 0; m <= 4; m++) for (int n = 0; n <= 4; n++) {
        if (m * n > max_cells) { continue; }

        const int vectors = intpow(Q, n), matrices = intpow(Q, m * n);
        vector<int> count(m + 1, 0);
        set<vector<int>> spaces;

        for (int code = 0; code < matrices; code++) {
            // 行ベクトルの張る空間を全て列挙する.
            vector<int> space = {0};
            int rank = 0;
            for (int i = 0, rest = code; i < m; i++, rest /= vectors) {
                int row = rest % vectors;
                if (find(all(space), row) != space.end()) { continue; }

                rank++;
                const int size = space.size();
                for (int c = 1; c < Q; c++) for (int j = 0; j < size; j++) {
                    space.emplace_back(combine(space[j], c, row));
                }
            }

            count[rank]++;
            if (m == n) {
                sort(all(space));
                spaces.insert(space);
            }
        }

        // Q が法で 0 や 1 になる場合も含めて確認する.
        for (int p: {2, 3, 5, 7, 998244353}) {
            dmint::set_mod(p);
            using Calculator = Q_Analog_Combination_Calculator<dmint>;

            for (int r = 0; r <= m; r++) { assert(Calculator(Q).rank_count(m, n, r) == dmint(count[r])); }
            assert(Calculator(Q).rank_count(m, n, -1).is_zero());
            assert(Calculator(Q).rank_count(m, n, m + 1).is_zero());

            // 行が線形独立な m x n 行列の数
            assert(Calculator(Q).linearly_independent_count(n, m) == dmint(count[m]));

            unless (m == n) { continue; }

            assert(Calculator(Q).subspace_count(n) == dmint(int(spaces.size())));
            for (int r = 0; r <= n; r++) {
                int expected = 0;
                for (auto &space: spaces) { expected += int(space.size()) == intpow(Q, r); }
                assert(Calculator(Q).subspace_count(n, r) == dmint(expected));
            }
        }
    }
}

void verify() {
    build_major_index_count(8);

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

    verify_vector_space(2, 12);
    verify_vector_space(3, 9);
    verify_vector_space(4, 6);
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
