#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Math/Extended_Euclid.hpp"

// a x + b y ≡ g (mod p) であるか (1 <= p < 2^31).
bool is_congruent(ll a, ll x, ll b, ll y, ll g, ll p) {
    // safe_mod(LLONG_MIN + 1, p) は内部でオーバーフローするので, % で余りを取る.
    auto r = [p](ll z) { return (z % p + p) % p; };
    return (r(a) * r(x) + r(b) * r(y) - r(g)) % p == 0;
}

// a x + b y = g であるかを判定する (|x| <= |b|, |y| <= |a| とする). |a x + b y - g| < 2^128 なので, 法 2^64 と 3 つの素数 (積は 2^89 より大きい) で一致すれば等しい.
bool is_solution(ll a, ll x, ll b, ll y, ll g) {
    using ull = unsigned long long;
    if (ull(a) * ull(x) + ull(b) * ull(y) != ull(g)) { return false; }
    for (ll p: {998244353ll, 1000000007ll, 1000000009ll}) {
        unless (is_congruent(a, x, b, y, g, p)) { return false; }
    }
    return true;
}

// Extended_Euclid(a, b) の返り値が仕様を満たすか.
void check(ll a, ll b) {
    auto [x, y, g] = Extended_Euclid(a, b);
    assert(g == std::gcd(a, b));
    assert(is_solution(a, x, b, y, g));

    // a, b != 0 のとき, |x| <= |b| / g, |y| <= |a| / g.
    if (a != 0 && b != 0) {
        assert(std::abs(x) <= std::abs(b) / g);
        assert(std::abs(y) <= std::abs(a) / g);
    }
}

void verify() {
    // 小さい値の全探索 (負の数, 0 を含む)
    for (ll a = -200; a <= 200; a++) {
        for (ll b = -200; b <= 200; b++) { check(a, b); }
    }

    // 0 を含む場合の返り値
    {
        assert(Extended_Euclid(0ll, 0ll) == make_tuple(1ll, 0ll, 0ll));
        assert(Extended_Euclid(5ll, 0ll) == make_tuple(1ll, 0ll, 5ll));
        assert(Extended_Euclid(-5ll, 0ll) == make_tuple(-1ll, 0ll, 5ll));
        assert(Extended_Euclid(0ll, 5ll) == make_tuple(0ll, 1ll, 5ll));
        assert(Extended_Euclid(0ll, -5ll) == make_tuple(0ll, -1ll, 5ll));
    }

    // gcd は常に非負
    {
        auto [x, y, g] = Extended_Euclid(12ll, -18ll);
        assert(g == 6);
        assert(12 * x - 18 * y == 6);
    }

    // int でも使える
    {
        auto [x, y, g] = Extended_Euclid(-21, 15);
        static_assert(is_same_v<decltype(g), int>);
        assert(g == 3 && -21 * x + 15 * y == 3);
    }

    // 大きい値: 隣接する Fibonacci 数 (反復回数が最大になる) と LLONG_MAX 付近
    {
        vector<ll> fib = {1, 2};
        while (fib.back() <= LLONG_MAX - fib[fib.size() - 2]) { fib.emplace_back(fib.back() + fib[fib.size() - 2]); }

        for (int i = 0; i + 1 < int(fib.size()); i++) {
            check(fib[i + 1], fib[i]);
            check(fib[i], fib[i + 1]);
            check(-fib[i + 1], fib[i]);
        }

        for (ll d = 0; d < 50; d++) {
            for (ll e = 0; e < 50; e++) {
                check(LLONG_MAX - d, LLONG_MAX - e);
                check(LLONG_MAX - d, -(LLONG_MAX - e));
            }
        }

        check(LLONG_MIN + 1, LLONG_MAX);
        check(LLONG_MIN + 1, 3);
        check(LLONG_MAX, 1ll << 62);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
