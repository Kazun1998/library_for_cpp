#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Quotients.hpp

#include"../template/template.hpp"

/// @brief floor(N / x) = q を満たす x の範囲が l <= x <= r であることを表す.
struct Quotient_Range {
    ll q, l, r;
};

/// @brief floor(N / x) (1 <= x <= N) として現れる商と, その商を与える x の範囲を商の降順に列挙する.
/// @param N
/// @return 商と範囲の列 (N <= 0 のときは空列)
vector<Quotient_Range> Quotients(ll N) {
    vector<Quotient_Range> quotients;
    if (N <= 0) { return quotients; }

    // 商の種類数は 2 sqrt(N) 以下であり, 整数なので 2 isqrt(N) + 1 以下である.
    quotients.reserve(2 * isqrt(N) + 1);

    ll l = 1;
    while (l <= N) {
        ll q = N / l;
        ll r = N / q;
        quotients.push_back({q, l, r});
        l = r + 1;
    }

    return quotients;
}
