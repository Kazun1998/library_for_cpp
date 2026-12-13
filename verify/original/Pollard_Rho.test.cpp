#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Integer/Pollard_Rho.hpp"

void verify() {
    auto check = [](uint64_t n) {
        uint64_t product = 1;
        for (auto [p, e]: Prime_Factorization_by_Pollard_Rho(n)) {
            assert(Miller_Rabin_Primality_Test(p));
            rep(e) { product *= p; }
        }
        assert(product == n);
    };

    check(4294967279ull * 4294967291ull);
    check(4294967291ull * 4294967291ull);

    mt19937_64 engine(1);
    for (int trial = 0; trial < 200; ++trial) { check(~uint64_t(0) - engine() % 1000000000); }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
