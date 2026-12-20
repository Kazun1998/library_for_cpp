#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Extended_Euclid.hpp

#include"../template/template.hpp"

// a x + b y = gcd(a, b) を満たす整数の組 (x, y) と gcd(a, b) を, 拡張 Euclid の互除法により求める. 返り値は (x, y, gcd(a, b)).
template<integral T>
tuple<T, T, T> Extended_Euclid(T a, T b) {
    T s = 1, t = 0, u = 0, v = 1;
    while (b) {
        auto [q, r] = divmod(a, b);
        a = b;
        b = r;
        tie(s, t) = make_pair(t, s - q * t);
        tie(u, v) = make_pair(v, u - q * v);
    }

    return make_tuple(s, u, a);
}
