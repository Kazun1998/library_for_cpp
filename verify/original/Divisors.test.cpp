#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Integer/Divisors.hpp"

// 素因数分解の指数から約数の個数を求める (Divisors とは独立な根拠)
size_t divisor_count(const vector<int> &exponents) {
    size_t res = 1;
    for (int e: exponents) { res *= e + 1; }
    return res;
}

void verify() {
    // 境界
    {
        assert(Divisors(0).empty());
        assert(Divisors(1) == vector<ll>({1}));
        assert(Divisors(2) == vector<ll>({1, 2}));
        assert(Divisors(4) == vector<ll>({1, 2, 4}));
    }

    // 小さい N に対して全探索と一致するか (整列済みであることも含む)
    {
        for (ll N = 1; N <= 5000; N++) {
            vector<ll> expected;
            for (ll d = 1; d <= N; d++) {
                if (N % d == 0) { expected.push_back(d); }
            }
            assert(Divisors(N) == expected);
        }
    }

    // 平方数 (x == N / x のとき重複しない)
    {
        ll p = 1000003;
        assert(Divisors(p * p) == vector<ll>({1, p, p * p}));
    }

    // 2^31 - 1 (素数). x * x が int で溢れる境界以上でも終了する
    {
        ll N = (1LL << 31) - 1;
        assert(Divisors(N) == vector<ll>({1, N}));
    }

    // 46340^2 = 2^4 * 5^2 * 7^2 * 331^2 (x * x が int で溢れる最小の N)
    {
        ll N = 46340LL * 46340;
        auto D = Divisors(N);
        assert(D.size() == divisor_count({4, 2, 2, 2}));
        assert(is_sorted(all(D)));
        assert(D.front() == 1 && D.back() == N);
        for (ll d: D) { assert(N % d == 0); }
    }

    // 3 * 10^9 = 2^9 * 3 * 5^9, 10^12 = 2^12 * 5^12
    {
        for (auto [N, exponents]: vector<pair<ll, vector<int>>>{{3'000'000'000LL, {9, 1, 9}}, {1'000'000'000'000LL, {12, 12}}}) {
            auto D = Divisors(N);
            assert(D.size() == divisor_count(exponents));
            assert(is_sorted(all(D)));
            assert(adjacent_find(all(D)) == D.end());
            for (ll d: D) { assert(N % d == 0); }
        }
    }

    // 2 つの素数の積 (約数は 4 個)
    {
        ll p = 999983, q = 1000003;
        assert(Divisors(p * q) == vector<ll>({1, p, q, p * q}));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
