#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Integer/Quotients.hpp"

// ceil(N / x) を定義 (qx >= N を満たす最小の整数 q) から判定する.
bool is_ceil(ll N, ll x, ll q) {
    return (__int128)q * x >= N && (__int128)(q - 1) * x < N;
}

void verify() {
    // N <= 0 のときは空列
    {
        assert(Ceil_Quotients(0).empty());
        assert(Ceil_Quotients(-5).empty());
    }

    // 小さな例
    {
        vector<array<ll, 3>> expected{{10, 1, 1}, {5, 2, 2}, {4, 3, 3}, {3, 4, 4}, {2, 5, 9}, {1, 10, 10}};
        vector<array<ll, 3>> actual;
        for (auto [q, l, r]: Ceil_Quotients(10)) { actual.push_back({q, l, r}); }

        assert(actual == expected);
    }

    // 全ての x について, 定義と一致するかを確認
    for (ll N = 1; N <= 2000; N++) {
        ll x = 1, previous = N + 1;
        for (auto [q, l, r]: Ceil_Quotients(N)) {
            assert(l == x && l <= r);
            assert(q < previous);
            for (; x <= r; x++) { assert(is_ceil(N, x, q)); }
            previous = q;
        }
        assert(x == N + 1);
    }

    // 大きな N について, 範囲の両端で定義と一致するかを確認 (商は単調なので両端で十分)
    for (ll N: {999999999999LL, 1000000000000LL, 1000000000001LL}) {
        ll x = 1, previous = N + 1;
        for (auto [q, l, r]: Ceil_Quotients(N)) {
            assert(l == x && l <= r);
            assert(q < previous);
            assert(is_ceil(N, l, q) && is_ceil(N, r, q));
            x = r + 1;
            previous = q;
        }
        assert(x == N + 1);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
