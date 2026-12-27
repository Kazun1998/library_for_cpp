#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Q_Analog_Combination_Calculator.hpp

#include"Combination_Calculator.hpp"
#include"../template/template.hpp"

template<typename mint>
class Q_Analog_Combination_Calculator {
    private:
    Combination_Calculator<mint> calc;

    mint q;
    int period;             // [d]_q = 0 となる最小の正の整数 d (未発見, または存在しないときは -1)
    vector<mint> _power;    // q^k
    vector<mint> _bracket;  // q-数 [n]_q
    vector<mint> _fact;     // q-階乗 [n]_q !
    vector<mint> _fact_inv; // q-階乗の逆数 ([n]_q !)^(-1)

    // m 番目まで参照できるように表を伸ばす. ただし, 周期 d が見つかった場合は 0, 1, ..., d - 1 番目までとする.
    void resize(const int m) {
        if (period != -1) { return; }

        int current_size = _fact.size();
        if (m < current_size) { return; }

        ll target_size = max<ll>(2 * ll(current_size), ll(m) + 1);

        for (ll k = current_size; k < target_size; k++) {
            mint bracket = _bracket.back() + _power.back();

            if (bracket.is_zero()) {
                period = k;
                break;
            }

            _power.emplace_back(q * _power.back());
            _bracket.emplace_back(bracket);
            _fact.emplace_back(bracket * _fact.back());
        }

        int next_size = _fact.size();
        if (next_size == current_size) { return; }

        _fact_inv.resize(next_size);
        _fact_inv.back() = _fact.back().inverse();
        for (int k = next_size - 2; k >= current_size; --k) {
            _fact_inv[k] = _bracket[k + 1] * _fact_inv[k + 1];
        }
    }

    // n を周期 d で割った商と余りを求める (周期が n 以下に存在しないときは (0, n)). 余りは必ず表の範囲に収まる.
    pair<int, int> decompose(const int n) {
        resize(n);
        if (period == -1) { return {0, n}; }
        return {n / period, n % period};
    }

    // 通常の二項係数 nCr を Lucas の定理で求める (n が法以上でもよい).
    mint ordinary_nCr(int n, int r) {
        mint res = 1;
        while (r > 0) {
            res *= calc.nCr(n % mint::mod(), r % mint::mod());
            n /= mint::mod();
            r /= mint::mod();
        }

        return res;
    }

    public:
    /// @brief q を固定した計算機を作成し, n 番目までの表を前計算する.
    /// @param q パラメータ
    /// @param n 前計算の上限 (表は必要に応じて伸びる)
    Q_Analog_Combination_Calculator(const mint q, const int n): calc(), q(q), period(-1) {
        _power.emplace_back(1);
        _bracket.emplace_back(0);
        _fact.emplace_back(1);
        _fact_inv.emplace_back(1);

        resize(n);
    }

    Q_Analog_Combination_Calculator(const mint q): Q_Analog_Combination_Calculator(q, 0) {}

    /// @brief q^k を求める.
    mint q_power(const int k) {
        return _power[decompose(k).second];
    }

    /// @brief [n]_q = 1 + q + ... + q^(n-1) を求める.
    mint q_bracket(const int n) {
        return _bracket[decompose(n).second];
    }

    /// @brief [n]_q ! = [1]_q * [2]_q * ... * [n]_q を求める.
    mint q_fact(const int n) {
        auto [quotient, remainder] = decompose(n);
        return quotient == 0 ? _fact[remainder] : mint(0);
    }

    /// @brief ([n]_q !)^(-1) を求める ([n]_q ! != 0 でなければならない).
    mint q_fact_inv(const int n) {
        auto [quotient, remainder] = decompose(n);
        assert(quotient == 0);
        return _fact_inv[remainder];
    }

    /// @brief ([n]_q)^(-1) を求める (n <= 0 のときは 0). n >= 1 のときは [n]_q != 0 でなければならない.
    mint q_inv(const int n) {
        if (n <= 0) { return 0; }

        int remainder = decompose(n).second;
        assert(remainder != 0);
        return _fact_inv[remainder] * _fact[remainder - 1];
    }

    /// @brief q-二項係数 nCr を計算する.
    mint q_nCr(const int n, const int r) {
        unless (0 <= r && r <= n) { return 0; }

        // q-Lucas の定理
        auto [n_quotient, n_remainder] = decompose(n);
        auto [r_quotient, r_remainder] = decompose(r);
        if (n_remainder < r_remainder) { return 0; }

        mint res = _fact[n_remainder] * _fact_inv[r_remainder] * _fact_inv[n_remainder - r_remainder];
        return n_quotient == 0 ? res : res * ordinary_nCr(n_quotient, r_quotient);
    }

    /// @brief q-順列 nPr = [n]_q * [n-1]_q * ... * [n-r+1]_q を計算する.
    mint q_nPr(const int n, const int r) {
        unless (0 <= r && r <= n) { return 0; }

        // 商が異なるときは, 積に現れる n-r+1, ..., n の中に周期の倍数がある.
        auto [n_quotient, n_remainder] = decompose(n);
        auto [m_quotient, m_remainder] = decompose(n - r);
        if (n_quotient != m_quotient) { return 0; }

        return _fact[n_remainder] * _fact_inv[m_remainder];
    }

    /// @brief q-重複組合せ nHr を計算する.
    mint q_nHr(const int n, const int r) {
        if (n == 0 && r == 0) { return 1; }

        return q_nCr(n + r - 1, r);
    }

    /// @brief q-多項係数 [k_sum]_q ! / ([k1]_q ! * [k2]_q ! * ...) を計算する.
    mint q_multinomial_coefficient(const vector<int> &ks) {
        int k_sum = 0;
        mint res = 1;
        for (int k: ks) {
            k_sum += k;
            res *= q_nCr(k_sum, k);
        }

        return res;
    }

    /// @brief q-Catalan 数 [2n]_q ! / ([n+1]_q ! * [n]_q !) を計算する.
    mint q_catalan(const int n) {
        if (n < 0) { return 0; }

        // [n+1]_q = 0 の場合にも対応するため, 除算を用いない式で求める.
        return q_nCr(2 * n, n) - q * q_nCr(2 * n, n + 1);
    }

    // 以下は, q を素数冪として, 位数 q の有限体 F_q 上のベクトル空間に関する数え上げである.

    /// @brief F_q 上の n 次元ベクトル空間における, 線形独立なベクトルの組 (v_1, ..., v_r) の数を求める (順序を区別する).
    mint linearly_independent_count(const int n, const int r) {
        unless (0 <= r && r <= n) { return 0; }

        // (q^n - 1) (q^n - q) ... (q^n - q^(r-1)) = q^(r(r-1)/2) (q-1)^r [n]_q [n-1]_q ... [n-r+1]_q
        return binary_power(q, ll(r) * (r - 1) / 2, mint(1)) * binary_power(q - mint(1), r, mint(1)) * q_nPr(n, r);
    }

    /// @brief F_q 上の n 次元ベクトル空間の r 次元部分空間の数を求める.
    mint subspace_count(const int n, const int r) {
        return q_nCr(n, r);
    }

    /// @brief F_q 上の n 次元ベクトル空間の部分空間の総数を求める.
    mint subspace_count(const int n) {
        mint res = 0;
        for (int r = 0; r <= n; r++) { res += subspace_count(n, r); }

        return res;
    }

    /// @brief F_q 上の m x n 行列のうち, 階数が r であるものの数を求める.
    mint rank_count(const int m, const int n, const int r) {
        return subspace_count(m, r) * linearly_independent_count(n, r);
    }
};
