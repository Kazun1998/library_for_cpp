#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp

#include"../template/template.hpp"
#include"Extended_Euclid.hpp"

namespace bezout {
    namespace detail {
        /// @brief a x + b y = c の解の 1 つ (x0, y0) と, a' = a / g, b' = b / g を求める. 一般解は x = x0 + b' k, y = y0 - a' k (k は整数).
        /// @note c' p, c' q が T に収まるときは (x0, y0) = (c' p, c' q). 収まらないときは x0 を [0, |b'|) に正規化して計算する (中間計算は __int128). (a, b) != (0, 0) とする.
        /// @param hint (p, q) は a p + b q = gcd(a, b) を満たす.
        /// @return {x0, y0, a', b'}. 解が存在しない場合は std::nullopt.
        template<integral T>
        optional<tuple<T, T, T, T>> particular(const T a, const T b, const T c, const pair<T, T> &hint) {
            const auto [p, q] = hint;
            // 通常は T のまま計算し, オーバーフローするときだけ __int128 を使う.
            T g, ap, bq;
            if (__builtin_mul_overflow(a, p, &ap) || __builtin_mul_overflow(b, q, &bq) || __builtin_add_overflow(ap, bq, &g)) {
                g = static_cast<T>(static_cast<__int128>(a) * p + static_cast<__int128>(b) * q);
            }

            if (safe_mod(c, g) != 0) { return nullopt; }

            const T a1 = a / g, b1 = b / g, c1 = c / g;

            T x0, y0;
            if (b1 == 0) {
                // a1 = ±1 なので, x = c1 / a1 = c1 * a1 で固定.
                x0 = c1 * a1; y0 = 0;
            } else if (a1 == 0) {
                // b1 = ±1 なので, y = c1 / b1 = c1 * b1 で固定.
                x0 = 0; y0 = c1 * b1;
            } else if (T cp, cq; !__builtin_mul_overflow(c1, p, &cp) && !__builtin_mul_overflow(c1, q, &cq)) {
                // 溢れないときは, そのまま x0 = c1 p, y0 = c1 q とする.
                x0 = cp; y0 = cq;
            } else {
                // 溢れるときは, x0 を [0, |b1|) に正規化して, y0 = (c1 - a1 x0) / b1 とする.
                const T m = b1 > 0 ? b1 : -b1;

                __int128 r = (static_cast<__int128>(c1) * p) % m;
                if (r < 0) { r += m; }
                x0 = static_cast<T>(r);
                y0 = static_cast<T>((static_cast<__int128>(c1) - static_cast<__int128>(a1) * x0) / b1);
            }

            return make_tuple(x0, y0, a1, b1);
        }

        /// @brief lo <= s + d k <= hi を満たす整数 k の範囲を [kl, kr] に制限する. lo, hi が nullopt のときは, その側の制限はない. kl, kr が nullopt のときは, その側が非有界であることを表す.
        /// @return d = 0 のとき, 条件 lo <= s <= hi が成り立つか. d != 0 のとき, 常に true.
        template<integral T>
        bool restrict_range(optional<T> &kl, optional<T> &kr, const optional<T> lo, const optional<T> hi, const T s, const T d) {
            if (d == 0) { return (!lo || *lo <= s) && (!hi || s <= *hi); }

            optional<T> l, r;
            if (d > 0) {
                if (lo) { l = div_ceil<T, T>(*lo - s, d); }
                if (hi) { r = div_floor<T, T>(*hi - s, d); }
            } else {
                if (hi) { l = div_ceil<T, T>(s - *hi, -d); }
                if (lo) { r = div_floor<T, T>(s - *lo, -d); }
            }

            if (l && (!kl || *kl < *l)) { kl = l; }
            if (r && (!kr || *r < *kr)) { kr = r; }
            return true;
        }
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) を 1 組見つける.
    /// @param hint (p, q) は a p + b q = gcd(a, b) を満たす.
    /// @return 解 (x, y). 解が存在しない場合は std::nullopt.
    template<integral T>
    optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T, T> &hint) {
        if (a == 0 && b == 0) {
            if (c == 0) { return pair<T, T>(0, 0); }
            return nullopt;
        }

        auto res = detail::particular<T>(a, b, c, hint);
        if (!res) { return nullopt; }

        auto [x0, y0, a1, b1] = res.value();
        return pair<T, T>(x0, y0);
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) を 1 組見つける.
    /// @return 解 (x, y). 解が存在しない場合は std::nullopt.
    template<integral T>
    optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c) {
        auto [p, q, g] = Extended_Euclid<T>(a, b);
        return Find_Particular_Solution<T>(a, b, c, {p, q});
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) で, lx <= x <= rx, ly <= y <= ry を満たすもののパラメータを求める.
    /// @param hint (p, q) は a p + b q = gcd(a, b) を満たす.
    /// @return {x0, dx, y0, dy, kl, kr}. 解は x = x0 + k * dx, y = y0 + k * dy (kl <= k <= kr) と表される. 解が存在しない場合は std::nullopt.
    /// @note (a, b) = (0, 0) のとき, c != 0 ならば std::nullopt. c = 0 ならば解は 1 パラメータで表せないので, std::invalid_argument を送出する.
    template<integral T>
    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint) {
        if (a == 0 && b == 0) {
            if (c != 0) { return nullopt; }
            throw invalid_argument("bezout::Solve: a = b = 0 and c = 0");
        }

        auto res = detail::particular<T>(a, b, c, hint);
        if (!res) { return nullopt; }

        auto [x0, y0, a1, b1] = res.value();

        optional<T> kl, kr;
        if (!detail::restrict_range<T>(kl, kr, lx, rx, x0, b1)) { return nullopt; }
        if (!detail::restrict_range<T>(kl, kr, ly, ry, y0, -a1)) { return nullopt; }

        // (a, b) != (0, 0) より, kl, kr はともに有限である.
        if (*kl > *kr) { return nullopt; }

        return make_tuple(x0, b1, y0, -a1, *kl, *kr);
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) で, lx <= x <= rx, ly <= y <= ry を満たすもののパラメータを求める.
    /// @return {x0, dx, y0, dy, kl, kr}. 解は x = x0 + k * dx, y = y0 + k * dy (kl <= k <= kr) と表される. 解が存在しない場合は std::nullopt.
    template<integral T>
    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry) {
        auto [p, q, g] = Extended_Euclid<T>(a, b);
        return Solve<T>(a, b, c, lx, rx, ly, ry, make_pair(p, q));
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) で, lx <= x <= rx, ly <= y <= ry を満たすものの個数を求める.
    /// @param hint (p, q) は a p + b q = gcd(a, b) を満たす.
    /// @return 解の個数.
    template<integral T>
    T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint) {
        if (a == 0 && b == 0) {
            if (c != 0 || lx > rx || ly > ry) { return 0; }
            return (rx - lx + 1) * (ry - ly + 1);
        }

        auto res = Solve<T>(a, b, c, lx, rx, ly, ry, hint);
        if (!res) { return 0; }
        auto [x0, dx, y0, dy, kl, kr] = res.value();
        return kr - kl + 1;
    }

    /// @brief 1次不定方程式 a x + b y = c の解 (x, y) で, lx <= x <= rx, ly <= y <= ry を満たすものの個数を求める.
    /// @return 解の個数.
    template<integral T>
    T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry) {
        auto [p, q, g] = Extended_Euclid<T>(a, b);
        return Count_Solutions<T>(a, b, c, lx, rx, ly, ry, {p, q});
    }

    /// @brief 1次不定方程式 a x + b y = c の非負整数解 (x, y) を 1 組見つける.
    /// @param hint (p, q) は a p + b q = gcd(a, b) を満たす.
    /// @return 解 (x, y). 解が存在しない場合は std::nullopt.
    template<integral T>
    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c, const pair<T, T> &hint) {
        if (a == 0 && b == 0) {
            if (c == 0) { return pair<T, T>(0, 0); }
            return nullopt;
        }

        auto res = detail::particular<T>(a, b, c, hint);
        if (!res) { return nullopt; }

        auto [x0, y0, a1, b1] = res.value();

        // 上限は設定せず, 下限 0 のみを課す (最大値を境界に使うとオーバーフローする).
        const optional<T> lower = T(0), upper = nullopt;
        optional<T> kl, kr;
        if (!detail::restrict_range<T>(kl, kr, lower, upper, x0, b1)) { return nullopt; }
        if (!detail::restrict_range<T>(kl, kr, lower, upper, y0, -a1)) { return nullopt; }

        if (kl && kr && *kl > *kr) { return nullopt; }

        // kl が存在すれば最小の k, なければ最大の k を取る.
        const T k = kl ? *kl : *kr;
        return pair<T, T>(x0 + k * b1, y0 - k * a1);
    }

    /// @brief 1次不定方程式 a x + b y = c の非負整数解 (x, y) を 1 組見つける.
    /// @return 解 (x, y). 解が存在しない場合は std::nullopt.
    template<integral T>
    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c) {
        auto [p, q, g] = Extended_Euclid<T>(a, b);
        return Find_Non_Negative_Solution<T>(a, b, c, {p, q});
    }
}
