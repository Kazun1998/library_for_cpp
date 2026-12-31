#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"

// isqrt, floor_sqrt, ceil_sqrt の返り値が定義を満たすことを, オーバーフローしないように __int128 で確認する.
void check(ll N) {
    ll x = isqrt(N), y = ceil_sqrt(N);
    assert(floor_sqrt(N) == x);

    if (N <= 0) {
        assert(x == 0 && y == 0);
        return;
    }

    // x^2 <= N < (x + 1)^2
    assert(x >= 0 && (__int128)x * x <= N && N < (__int128)(x + 1) * (x + 1));

    // (y - 1)^2 < N <= y^2
    assert(y >= 1 && (__int128)(y - 1) * (y - 1) < N && N <= (__int128)y * y);
}

void verify() {
    for (ll N = -10; N <= 100000; N++) { check(N); }

    // 2 乗が long long に収まる最大の整数
    const ll R = 3037000499;

    // 平方数の前後
    for (ll x = R; x > R - 100000; x--) {
        for (ll d = -2; d <= 2; d++) { check(x * x + d); }
    }

    // long long の上限の付近
    for (ll d = 0; d <= 100000; d++) { check(LLONG_MAX - d); }
    assert(isqrt(LLONG_MAX) == R);
    assert(ceil_sqrt(LLONG_MAX) == R + 1);

    // 様々な大きさの乱数と, その平方数の前後
    mt19937_64 rng(20261230);
    for (int t = 0; t < 300000; t++) {
        ll N = (rng() >> 1) >> (rng() % 63);
        check(N);

        ll x = isqrt(N);
        check(x * x);
        check(x * x - 1);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
