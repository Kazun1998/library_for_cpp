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
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
