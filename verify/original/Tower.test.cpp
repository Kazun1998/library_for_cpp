#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Modulo/Tower.hpp"

void verify() {
    using namespace modulo;

    for (ll m = 1; m <= 60; ++m) {
        for (ll a = 0; a < 6; ++a) {
            for (ll b = 0; b < 5; ++b) {
                for (ll c = 0; c < 4; ++c) {
                    ll e = intpow(b, c);
                    ll expected = 1 % m;
                    rep(e) { expected = expected * a % m; }

                    assert(Power_Tower({a, b, c}, m).a == expected);
                }
            }
        }
    }

    // 2000000000 を法とする 1234567891^(3^2)
    ll m = 2000000000, base = 1234567891;
    __int128 expected = 1;
    rep(9) { expected = expected * base % m; }
    assert(Power_Tower({base, 3, 2}, m).a == (ll)expected);

    // 2m が long long に収まらない法 (Euler の関数の値を求めやすいように, 素数べきとする)
    for (ll large: {1LL << 62, 7450580596923828125LL}) {
        for (ll a: {2LL, 3LL, 5LL, 10LL, LLONG_MAX, -3LL}) {
            assert(Power_Tower({a}, large) == Modulo(a, large));
            for (ll b = 0; b < 200; ++b) { assert(Power_Tower({a, b}, large) == pow(Modulo(a, large), b)); }
        }

        // 7^(3^30)
        assert(Power_Tower({7, 3, 30}, large) == pow(Modulo(7, large), intpow(3, 30)));
    }

    // 空のタワーは 1 (高さ 0 の Tetration と一致する)
    for (ll n = 1; n <= 10; ++n) {
        assert(Power_Tower({}, n) == Modulo(1, n));
        assert(Tetration(5, 0, n) == Power_Tower({}, n));
    }

    // 底が負の場合
    for (ll n = 1; n <= 30; ++n) for (ll a = -6; a < 0; ++a) for (ll b = 0; b < 40; ++b) {
        assert(Power_Tower({a, b}, n) == pow(Modulo(a, n), b));
    }

    // 十分高いタワーは, 打ち切っても値が変わらない.
    for (ll n = 1; n <= 200; ++n) for (ll a = 0; a <= 10; ++a) {
        assert(Tetration(a, 100, n) == Power_Tower(vector<ll>(100, a), n));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
