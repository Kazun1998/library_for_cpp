#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Modulo/Composite.hpp"

void verify() {
    using namespace modulo;

    for (ll n = 1; n <= 30; ++n) {
        for (ll m = 1; m <= 30; ++m) {
            ll l = lcm(n, m);
            for (ll x = 0; x < l; ++x) {
                auto res = Composite(Modulo(x, n), Modulo(x, m));
                assert(res.n == l && res.a == x);
            }
        }
    }

    ll x = 123456789012345678LL, p = 1000000007, q = 998244353;
    auto res = Composite(Modulo(x, p), Modulo(x, q));
    assert(res.n == p * q && res.a == x % (p * q));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
