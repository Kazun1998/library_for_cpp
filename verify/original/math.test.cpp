#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"

// x = floor(sqrt(N)) であるか (N >= 0) を, 定義 x^2 <= N < (x + 1)^2 から判定する.
// x <= 3037000500 のとき (x + 1)^2 < 2^64 なので, unsigned long long で積を計算できる.
bool is_floor_sqrt(ll N, ll x) {
    if (x < 0 || x > 3037000500) { return false; }
    unsigned long long n = N, y = x;
    return y * y <= n && n < (y + 1) * (y + 1);
}

// x = ceil(sqrt(N)) であるか (N >= 1) を, 定義 (x - 1)^2 < N <= x^2 から判定する.
bool is_ceil_sqrt(ll N, ll x) {
    if (x < 1 || x > 3037000500) { return false; }
    unsigned long long n = N, y = x;
    return (y - 1) * (y - 1) < n && n <= y * y;
}

void verify() {
    // isqrt, floor_sqrt, ceil_sqrt: 平方数とその前後, および LLONG_MAX 付近
    {
        vector<ll> Ns;
        for (ll N = 0; N <= 10000; N++) { Ns.emplace_back(N); }

        // 3037000499 = floor(sqrt(LLONG_MAX))
        for (ll k: {ll(1) << 16, ll(1) << 31, ll(3037000000), ll(3037000498), ll(3037000499)}) {
            for (ll d = -2; d <= 2; d++) { Ns.emplace_back(k * k + d); }
        }

        for (ll d = 0; d < 100; d++) { Ns.emplace_back(LLONG_MAX - d); }

        for (ll N: Ns) {
            assert(is_floor_sqrt(N, isqrt(N)));
            assert(is_floor_sqrt(N, floor_sqrt(N)));
            if (N == 0) {
                assert(ceil_sqrt(N) == 0);
            } else {
                assert(is_ceil_sqrt(N, ceil_sqrt(N)));
            }
        }

        assert(isqrt(LLONG_MAX) == 3037000499);
        assert(ceil_sqrt(LLONG_MAX) == 3037000500);
    }

    // isqrt, floor_sqrt, ceil_sqrt: N < 0 のときは 0
    {
        for (ll N: {ll(-1), ll(-2), ll(-4), ll(-5), ll(-1000000), LLONG_MIN}) {
            assert(isqrt(N) == 0);
            assert(floor_sqrt(N) == 0);
            assert(ceil_sqrt(N) == 0);
        }
    }

    // pow: 整数どうしでは整数の累乗になる
    {
        static_assert(is_same_v<decltype(pow(3, 2)), ll>);
        static_assert(is_same_v<decltype(pow(3ll, 2)), ll>);
        static_assert(is_same_v<decltype(pow(3u, 2ull)), ll>);
        static_assert(pow(3, 2) == 9);

        assert(pow(3, 2) == 9);
        assert(pow(-3, 3) == -27);
        assert(pow(7, 0) == 1);
        assert(pow(0, 0) == 1);
        assert(pow(2, 62) == ll(1) << 62);
        assert(pow(3, 39) == 4052555153018976267ll);
    }

    // pow: 浮動小数点を含むときは std::pow
    {
        static_assert(is_same_v<decltype(pow(2.0, 3)), double>);
        static_assert(is_same_v<decltype(pow(2, 0.5)), double>);
        assert(abs(pow(2, 0.5) - sqrt(2.0)) < 1e-12);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
