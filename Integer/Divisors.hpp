#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Divisors.hpp

#include"../template/template.hpp"

// N 以下の約数を列挙
vector<ll> Divisors(ll N) {
    vector<ll> small, large;
    for (ll x = 1; x * x <= N; x++){
        unless(N % x == 0) { continue; }

        small.emplace_back(x);
        if (N / x != x) { large.emplace_back(N / x); }
    }

    // small は昇順, large は降順なので, large を逆順に連結すれば整列済み
    small.insert(small.end(), large.rbegin(), large.rend());

    return small;
}
