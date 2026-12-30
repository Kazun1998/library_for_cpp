#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"

using ull = unsigned long long;

// 整数を (符号, 絶対値の上位 64 bit, 絶対値の下位 64 bit) で表す. 符号は -1, 0, 1 のいずれか.
using Number = tuple<int, ull, ull>;

template<integral T>
pair<int, ull> sign_and_abs(T x) {
    if (x == 0) { return {0, 0}; }
    if (x > 0) { return {1, static_cast<ull>(x)}; }
    return {-1, -static_cast<ull>(x)};
}

// 128 bit 整数を使わずに, 32 bit ごとの筆算で a * b を求める.
template<integral T, integral U>
Number multiply(T a, U b) {
    auto [s, x] = sign_and_abs(a);
    auto [t, y] = sign_and_abs(b);

    const ull mask = 0xffffffffULL;
    ull x0 = x & mask, x1 = x >> 32, y0 = y & mask, y1 = y >> 32;
    ull p00 = x0 * y0, p01 = x0 * y1, p10 = x1 * y0, p11 = x1 * y1;
    ull middle = (p00 >> 32) + (p01 & mask) + (p10 & mask);

    return {s * t, p11 + (p01 >> 32) + (p10 >> 32) + (middle >> 32), (middle << 32) | (p00 & mask)};
}

// x と y の大小を -1, 0, 1 で返す.
int compare(const Number &x, const Number &y) {
    auto [s, x1, x0] = x;
    auto [t, y1, y0] = y;
    unless (s == t) { return s < t ? -1 : 1; }

    pair<ull, ull> p(x1, x0), q(y1, y0);
    if (p == q) { return 0; }
    return (p < q) ? -s : s;
}

template<integral T, integral U, integral V>
void check(T a, U b, V N) {
    auto [s, x] = sign_and_abs(N);
    int c = compare(multiply(a, b), Number(s, 0, x));

    assert((compare_product(a, b, N) < 0) == (c < 0));
    assert((compare_product(a, b, N) == 0) == (c == 0));
    assert(product_le(a, b, N) == (c <= 0));
    assert(product_lt(a, b, N) == (c < 0));
    assert(product_ge(a, b, N) == (c >= 0));
    assert(product_gt(a, b, N) == (c > 0));
}

void verify() {
    // 定数式でも使える.
    static_assert(product_le(3, 4, 12) && !product_lt(3, 4, 12));
    static_assert(product_gt(LLONG_MAX, LLONG_MAX, LLONG_MAX));
    static_assert(product_lt(LLONG_MAX, LLONG_MIN, LLONG_MIN));
    static_assert(product_gt(ULLONG_MAX, ULLONG_MAX, ULLONG_MAX));

    // 符号の有無が混在する場合
    static_assert(product_lt(-1, 1u, 0u));
    static_assert(product_lt(-1, ULLONG_MAX, LLONG_MIN));

    // int 同士の積が int に収まらない場合
    static_assert(product_gt(100000, 100000, INT_MAX));

    // 小さい値の全ての組
    for (int a = -12; a <= 12; a++) {
        for (int b = -12; b <= 12; b++) {
            for (int N = -150; N <= 150; N++) {
                check(a, b, N);
                assert(product_le(a, b, N) == (a * b <= N));
            }
        }
    }

    // 型の境界や, 2 乗が long long に収まる境界の付近の値の全ての組
    vector<ll> signed_values;
    for (ll x: {0LL, 3037000499LL, -3037000499LL, 1LL << 31, -(1LL << 31), 1LL << 32, 1LL << 62}) {
        for (ll d = -2; d <= 2; d++) { signed_values.emplace_back(x + d); }
    }
    for (ll d = 0; d <= 2; d++) {
        signed_values.emplace_back(LLONG_MAX - d);
        signed_values.emplace_back(LLONG_MIN + d);
    }

    vector<ull> unsigned_values;
    for (ull x: {2ULL, 1ULL << 32, 1ULL << 63, ULLONG_MAX - 2}) {
        for (ull d = 0; d <= 4; d++) {
            if (x - 2 <= ULLONG_MAX - d) { unsigned_values.emplace_back(x - 2 + d); }
        }
    }

    auto check_all = [](const auto &as, const auto &bs, const auto &Ns) {
        for (auto a: as) for (auto b: bs) for (auto N: Ns) { check(a, b, N); }
    };

    check_all(signed_values, signed_values, signed_values);
    check_all(signed_values, signed_values, unsigned_values);
    check_all(signed_values, unsigned_values, signed_values);
    check_all(unsigned_values, signed_values, unsigned_values);
    check_all(unsigned_values, unsigned_values, signed_values);
    check_all(unsigned_values, unsigned_values, unsigned_values);

    // N が a * b に近い乱数
    mt19937_64 rng(20261230);
    for (int t = 0; t < 300000; t++) {
        ll N = static_cast<ll>(rng()) >> (rng() % 63);
        ll a = static_cast<ll>(rng()) >> (rng() % 63);
        if (a == 0 || a == -1) { a = 1; }
        ll b = N / a;
        check(a, b, N);
        check(a, b + 1, N);
        check(a, b - 1, N);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
