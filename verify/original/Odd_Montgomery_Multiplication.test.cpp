#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Integer/Odd_Montgomery_Multiplication.hpp"
#include "../../Integer/Miller_Rabin_Primality_Test.hpp"

void verify() {
    mt19937_64 engine(1);
    for (int trial = 0; trial < 100000; ++trial) {
        uint64_t n = engine() | 1;
        if (n == 1) { continue; }

        uint64_t a = engine() % n, b = engine() % n;
        Odd_Montgomery_Multiplication calculator(n);
        assert(calculator.mod_mul(a, b) == (uint64_t)((__uint128_t)a * b % n));
    }

    // 2^64 未満で大きい方から 2 つの素数と, その直後の合成数
    assert(Miller_Rabin_Primality_Test(18446744073709551557ull));
    assert(Miller_Rabin_Primality_Test(18446744073709551533ull));
    assert(!Miller_Rabin_Primality_Test(18446744073709551555ull));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
