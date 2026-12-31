#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Extended_Euclid.hpp

#include"../template/template.hpp"

// a x + b y = gcd(a, b) を満たす整数の組 (x, y) と gcd(a, b) (>= 0) を, 拡張 Euclid の互除法により求める. 返り値は (x, y, gcd(a, b)).
// T は符号付き整数型で, a, b は T の最小値ではないとする.
template<integral T>
tuple<T, T, T> Extended_Euclid(T a, T b) {
    // |a|, |b| に対して計算し, 最後に x, y の符号を a, b の符号に合わせる.
    const bool a_negative = is_negative(a), b_negative = is_negative(b);
    if (a_negative) { a = -a; }
    if (b_negative) { b = -b; }

    // 不変条件: (元の |a|) * s + (元の |b|) * u = a, (元の |a|) * t + (元の |b|) * v = b.
    T s = 1, t = 0, u = 0, v = 1;
    while (b) {
        T q = a / b;
        tie(a, b) = make_pair(b, a - q * b);
        tie(s, t) = make_pair(t, s - q * t);
        tie(u, v) = make_pair(v, u - q * v);
    }

    if (a_negative) { s = -s; }
    if (b_negative) { u = -u; }

    return make_tuple(s, u, a);
}
