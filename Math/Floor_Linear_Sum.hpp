#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Floor_Linear_Sum.hpp

#include"../template/template.hpp"

/**
 * @brief sum_{k=0}^{n-1} floor((a k + b) / m) を求める
 * @tparam T 符号付き整数型
 * @param a 1 次の係数 (負でもよい)
 * @param b 定数項 (負でもよい)
 * @param m 法 (m >= 1)
 * @param n 項数 (n >= 0)
 * @return sum_{k=0}^{n-1} floor((a k + b) / m)
 * @note 計算量は O(log m)
 * @note 途中の値と答えが T の範囲に収まる必要がある (目安: n^2, m (n + 1) も収まること)
 */
template<typename T>
T Floor_Linear_Sum(T a, T b, T m, T n) {
    static_assert(T(-1) < T(0), "Floor_Linear_Sum: 符号付き整数型が必要");

    T total = 0;
    T x, y;
    while (true) {
        total += (n - 1) * n / 2 *  div_floor(a, m);
        a = safe_mod(a, m);

        total += n * div_floor(b, m);
        b = safe_mod(b, m);

        y = div_floor(a * n + b, m);
        x = b - y * m;

        if (y == 0) { return total; }

        total += (n + div_floor(x, a)) * y;
        tie(a, b, m, n) = make_tuple(m, safe_mod(x, a), a, y);
    }
}

/**
 * @brief sum_{k=l}^{r} floor((a k + b) / m) を求める
 * @tparam T 符号付き整数型
 * @param a 1 次の係数 (負でもよい)
 * @param b 定数項 (負でもよい)
 * @param m 法 (m >= 1)
 * @param l 総和の下限
 * @param r 総和の上限 (l <= r + 1)
 * @return sum_{k=l}^{r} floor((a k + b) / m)
 * @note 計算量は O(log m)
 * @note a l + b が T の範囲に収まる必要がある
 */
template<typename T>
T Floor_Linear_Sum(T a, T b, T m, T l, T r) {
    return Floor_Linear_Sum(a, a * l + b, m, r - l + 1);
}

/**
 * @brief sum_{k=0}^{n-1} floor((a k + b) / m) を求める (引数の型が異なってもよい)
 * @note 共通の型 (common_type_t) に変換して, 同じ型の版に処理を委ねる
 * @see Floor_Linear_Sum(T, T, T, T)
 */
template<typename A, typename B, typename M, typename N>
auto Floor_Linear_Sum(A a, B b, M m, N n) {
    using T = common_type_t<A, B, M, N>;
    return Floor_Linear_Sum<T>(T(a), T(b), T(m), T(n));
}

/**
 * @brief sum_{k=l}^{r} floor((a k + b) / m) を求める (引数の型が異なってもよい)
 * @note 共通の型 (common_type_t) に変換して, 同じ型の版に処理を委ねる
 * @see Floor_Linear_Sum(T, T, T, T, T)
 */
template<typename A, typename B, typename M, typename L, typename R>
auto Floor_Linear_Sum(A a, B b, M m, L l, R r) {
    using T = common_type_t<A, B, M, L, R>;
    return Floor_Linear_Sum<T>(T(a), T(b), T(m), T(l), T(r));
}

/**
 * @brief min_{0 <= k < n} ((a k + b) mod m) を求める
 * @tparam T 符号付き整数型
 * @param a 1 次の係数 (負でもよい)
 * @param b 定数項 (負でもよい)
 * @param m 法 (m >= 1)
 * @param n 項数 (n >= 1)
 * @return 0 以上 m 未満の最小値
 * @note 計算量は O((log m)^2)
 */
template<typename T>
T Min_of_Mod_of_Linear(T a, T b, T m, T n) {
    static_assert(T(-1) < T(0), "Min_of_Mod_of_Linear: 符号付き整数型が必要");

    T l = 0, r = m;
    T target = Floor_Linear_Sum(a, b, m, n);
    while (r - l > 1) {
        T x = l + (r - l) / 2;
        if (target == Floor_Linear_Sum(a, b - x, m, n)) {
            l = x;
        } else {
            r = x;
        }
    }

    return l;
}

/**
 * @brief min_{0 <= k < n} ((a k + b) mod m) を求める (引数の型が異なってもよい)
 * @note 共通の型 (common_type_t) に変換して, 同じ型の版に処理を委ねる
 * @see Min_of_Mod_of_Linear(T, T, T, T)
 */
template<typename A, typename B, typename M, typename N>
auto Min_of_Mod_of_Linear(A a, B b, M m, N n) {
    using T = common_type_t<A, B, M, N>;
    return Min_of_Mod_of_Linear<T>(T(a), T(b), T(m), T(n));
}
