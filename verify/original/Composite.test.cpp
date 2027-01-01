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
                assert(res == Modulo(x, l));
            }
        }
    }

    ll x = 123456789012345678LL, p = 1000000007, q = 998244353;
    auto res = Composite(Modulo(x, p), Modulo(x, q));
    assert(res == Modulo(x, p * q));

    // 共通部分が存在しない場合も含めて, 全探索と比較する.
    for (ll n = 1; n <= 12; ++n) for (ll m = 1; m <= 12; ++m) {
        for (ll a = 0; a < n; ++a) for (ll b = 0; b < m; ++b) {
            const ll l = lcm(n, m);
            optional<Modulo> expected;
            for (ll y = 0; y < l; ++y) {
                if (y % n == a && y % m == b) { expected = Modulo(y, l); }
            }

            assert(Composite(Modulo(a, n), Modulo(b, m)) == expected);
        }
    }

    // 任意個要素版
    assert(Composite() == Modulo(0, 1));
    assert(Composite(vector<Modulo>{}) == Modulo(0, 1));
    assert(Composite(Modulo(2, 3)) == Modulo(2, 3));
    assert(Composite(Modulo(2, 3), Modulo(3, 5), Modulo(2, 7)) == Modulo(23, 105));
    assert((Composite(vector<Modulo>{Modulo(2, 3), Modulo(3, 5), Modulo(2, 7)}) == Modulo(23, 105)));
    assert(Composite(Modulo(0, 2), Modulo(0, 3), Modulo(1, 4)) == nullopt);
    assert((Composite(vector<Modulo>{Modulo(0, 2), Modulo(1, 4), Modulo(0, 3)}) == nullopt));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
