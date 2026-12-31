#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Modulo.hpp

#include"../template/template.hpp"
#include "../Math/Extended_Euclid.hpp"

namespace modulo {
    class DifferentModulus : public exception {
        public:
        const char* what() const noexcept override { return "異なる法同士の四則演算です"; }
    };

    class NotInvertible : public exception {
        public:
        const char* what() const noexcept override { return "可逆ではない元の逆元を求めようとしました"; }
    };

    // a * b を m で割った余りを求める (0 <= a, b < m < 2^63).
    ll mul_mod(const ll a, const ll b, const ll m) {
        // a, b < m <= 2^32 ならば積が 64 bit に収まるので, 遅い 128 bit の剰余を避ける.
        if (m <= (1LL << 32)) { return static_cast<ll>(static_cast<uint64_t>(a) * static_cast<uint64_t>(b) % static_cast<uint64_t>(m)); }

        return static_cast<ll>(static_cast<__int128>(a) * b % m);
    }

    struct Modulo {
        long long a, n;

        // 初期化
        Modulo(): a(0), n(1) {}
        explicit Modulo(long long a, long long n): a(safe_mod(a, n)), n(n) {}

        // 10 進表記の文字列からの初期化 (long long に収まらない整数でもよい. 先頭に符号を 1 つ付けてもよい).
        explicit Modulo(const string &s, long long n): Modulo(0, n) {
            const Modulo ten(10, n);
            const bool has_sign = !s.empty() && (s[0] == '+' || s[0] == '-');
            for (size_t i = has_sign ? 1 : 0; i < s.size(); ++i) { *this = *this * ten + (s[i] - '0'); }

            if (has_sign && s[0] == '-') { *this = -*this; }
        }

        // マイナス元
        Modulo operator-() const { return Modulo(0, n) -= *this; }

        // 加法
        Modulo& operator+=(const Modulo &y) {
            if (n != y.n) { throw DifferentModulus(); }

            // a + y.a は n が大きいとオーバーフローするので, n - y.a と比較する.
            if (a >= n - y.a) { a -= n - y.a; }
            else { a += y.a; }
            return *this;
        }

        Modulo& operator+=(const long long &y) { return (*this) += Modulo(y, n); }

        friend Modulo operator+(const Modulo &x, const Modulo &y) { return Modulo(x) += y; }
        friend Modulo operator+(const Modulo &x, const long long &a) { return x + Modulo(a, x.n); }
        friend Modulo operator+(const long long &a, const Modulo &x) { return Modulo(a, x.n) + x; }

        // 減法
        Modulo& operator-=(const Modulo &y) {
            if (n != y.n) { throw DifferentModulus(); }

            if (a >= y.a) { a -= y.a; }
            else { a += n - y.a; }
            return *this;
        }

        Modulo& operator-=(const long long &y) { return (*this) -= Modulo(y, n); }

        friend Modulo operator-(const Modulo &x, const Modulo &y) { return Modulo(x) -= y; }
        friend Modulo operator-(const Modulo &x, const long long &a) { return x - Modulo(a, x.n); }
        friend Modulo operator-(const long long &a, const Modulo &x) { return Modulo(a, x.n) - x; }

        // 乗法
        Modulo& operator*=(const Modulo &y) {
            if (n != y.n) { throw DifferentModulus(); }

            a = mul_mod(a, y.a, n);
            return *this;
        }

        Modulo& operator*=(const long long &y) { return (*this) *= Modulo(y, n); }

        friend Modulo operator*(const Modulo &x, const Modulo &y) { return Modulo(x) *= y; }
        friend Modulo operator*(const Modulo &x, const long long &a) { return x * Modulo(a, x.n); }
        friend Modulo operator*(const long long &a, const Modulo &x) { return Modulo(a, x.n) * x; }

        // 除法
        Modulo& operator/=(const Modulo &y) {
            if (n != y.n) { throw DifferentModulus(); }
            return (*this) *= y.inverse();
        }

        Modulo& operator/=(const long long &y) { return (*this) /= Modulo(y, n); }

        friend Modulo operator/(const Modulo &x, const Modulo &y) { return Modulo(x) /= y; }
        friend Modulo operator/(const Modulo &x, const long long &a) { return x / Modulo(a, x.n); }
        friend Modulo operator/(const long long &a, const Modulo &x) { return Modulo(a, x.n) / x; }

        // 退化: 法を n の約数 m に落とす.
        Modulo& degenerate(const long long m) {
            assert(m > 0 && n % m == 0);

            a %= m; n = m;
            return *this;
        }

        // モジュラー逆元
        bool invertible() const { return gcd(a, n) == 1; }

        Modulo inverse() const {
            unless (invertible()) { throw NotInvertible(); }

            const auto [s, _, g] = Extended_Euclid(a, n);
            return Modulo(s, n);
        }

        // x がこの剰余類に属するか?
        bool is_member(const ll x) const { return safe_mod(x, n) == a; }

        bool is_zero() const { return a == 0; }

        // 比較 (!= と, 左右を入れ替えた比較は C++20 の書き換えで導出される)
        friend bool operator==(const Modulo &x, const Modulo &y) = default;
        friend bool operator==(const Modulo &x, const long long &a) { return x.is_member(a); }

        // 入力
        friend istream &operator>>(istream &is, Modulo &x) {
            long long b, m;
            is >> b >> m;
            x = Modulo(b, m);
            return is;
        }

        // 出力
        friend ostream &operator<<(ostream &os, const Modulo &x) { return os << x.a << " (mod " << x.n << ")"; }
    };

    Modulo pow(const Modulo &x, const long long n) {
        if (n < 0) { return pow(x.inverse(), -n); }

        return binary_power(x, n, Modulo(1, x.n));
    }
}
