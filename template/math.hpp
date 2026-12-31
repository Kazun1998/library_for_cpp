#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/math.hpp

// 演算子
template<typename T>
T add(const T &x, const T &y) { return x + y; }

template<typename T>
T sub(const T &x, const T &y) { return x - y; }

template<typename T>
T mul(const T &x, const T &y) { return x * y; }

template<typename T>
T neg(const T &x) { return -x; }

template<integral T>
T bitwise_and(const T &x, const T &y) { return x & y; }

template<integral T>
T bitwise_or(const T &x, const T &y) { return x | y; }

template<integral T>
T bitwise_xor(const T &x, const T &y) { return x ^ y; }

// 除算に関する関数

// floor(x / y) を求める.
template<integral T, integral U>
auto div_floor(T x, U y){
    return x / y - ((x % y != 0) && ((x < 0) != (y < 0)));
}

// ceil(x / y) を求める.
template<integral T, integral U>
auto div_ceil(T x, U y){
    return x / y + ((x % y != 0) && ((x < 0) == (y < 0)));
}

// x を y で割った余りを求める.
template<integral T, integral U>
auto safe_mod(T x, U y){
    auto q = div_floor(x, y);
    return x - q * y ;
}

// x を y で割った商と余りを求める.
template<integral T, integral U>
auto divmod(T x, U y){
    auto q = div_floor(x, y);
    return make_pair(q, x - q * y);
}

// 四捨五入を求める.
template<integral T, integral U>
auto round(T x, U y){
    auto [q, r] = divmod(x, y);
    if (y < 0) return (r <= div_floor(y, 2)) ? q + 1 : q;
    return (r >= div_ceil(y, 2)) ? q + 1 : q;
}

// 奇数かどうか判定する.
template<integral T>
bool is_odd(const T &x) { return x % 2 != 0; }

// 偶数かどうか判定する.
template<integral T>
bool is_even(const T &x) { return x % 2 == 0; }

// m の倍数かどうか判定する.
template<integral T, integral U>
bool is_multiple(const T &x, const U &m) { return x % m == 0; }

// 正かどうか判定する.
template<typename T>
bool is_positive(const T &x) { return x > 0; }

// 負かどうか判定する.
template<typename T>
bool is_negative(const T &x) { return x < 0; }

// ゼロかどうか判定する.
template<typename T>
bool is_zero(const T &x) { return x == 0; }

// 非負かどうか判定する.
template<typename T>
bool is_non_negative(const T &x) { return x >= 0; }

// 非正かどうか判定する.
template<typename T>
bool is_non_positive(const T &x) { return x <= 0; }

// 積の比較に関する関数

// a * b と N を, オーバーフローを起こさずに比較する (a, b, N は 64 bit 以下の整数型. 符号の有無が混在してもよい).
template<integral T, integral U, integral V>
constexpr strong_ordering compare_product(const T a, const U b, const V N) {
    static_assert(sizeof(T) <= 8 && sizeof(U) <= 8 && sizeof(V) <= 8);

    // 符号なし 64 bit 整数を含まなければ, 全て ll で表せるので ll で計算する. 含むときだけ __int128_t を使う.
    constexpr bool fits_in_ll = in_range<ll>(numeric_limits<T>::max()) && in_range<ll>(numeric_limits<U>::max()) && in_range<ll>(numeric_limits<V>::max());
    using Wide = conditional_t<fits_in_ll, ll, __int128_t>;

    Wide product;
    if (__builtin_mul_overflow(static_cast<Wide>(a), static_cast<Wide>(b), &product)) {
        // 真の積は Wide の範囲外なので, N との大小は積の符号だけで決まる.
        return (a < 0) == (b < 0) ? strong_ordering::greater : strong_ordering::less;
    }

    return product <=> static_cast<Wide>(N);
}

// a * b <= N かどうかを, オーバーフローを起こさずに判定する.
template<integral T, integral U, integral V>
constexpr bool product_le(const T a, const U b, const V N) { return compare_product(a, b, N) <= 0; }

// a * b < N かどうかを, オーバーフローを起こさずに判定する.
template<integral T, integral U, integral V>
constexpr bool product_lt(const T a, const U b, const V N) { return compare_product(a, b, N) < 0; }

// a * b >= N かどうかを, オーバーフローを起こさずに判定する.
template<integral T, integral U, integral V>
constexpr bool product_ge(const T a, const U b, const V N) { return compare_product(a, b, N) >= 0; }

// a * b > N かどうかを, オーバーフローを起こさずに判定する.
template<integral T, integral U, integral V>
constexpr bool product_gt(const T a, const U b, const V N) { return compare_product(a, b, N) > 0; }

// 指数に関する関数

// 繰り返し二乗法により, res に x の n 乗を掛けた値を求める (n <= 0 のときは res).
// mul は積, square は二乗を求める関数.
template<typename T, std::integral U, typename Mul, typename Square>
constexpr T binary_power(T x, U n, T res, Mul mul, Square square) {
    while (n > 0) {
        if (n & 1) { res = mul(res, x); }
        n >>= 1;
        // 使わない二乗は計算しない (オーバーフローを避ける).
        if (n > 0) { x = square(x); }
    }
    return res;
}

// 二乗を mul(x, x) で求める版.
template<typename T, std::integral U, typename Mul = std::multiplies<>>
constexpr T binary_power(T x, U n, T res, Mul mul = {}) {
    return binary_power(x, n, res, mul, [&mul](const T &a) -> T { return mul(a, a); });
}

// x の y 乗を求める.
constexpr ll intpow(ll x, ll y) { return binary_power(x, y, 1ll); }

// 整数どうしの pow(3, 2) などで std::pow (浮動小数点) が選ばれないように, 任意の整数型を受け取る.
template<std::integral X, std::integral Y>
constexpr ll pow(X x, Y y) { return intpow(x, y); }

// x の y 乗を z で割った余り (0 以上 z 未満) を求める (y >= 0, 1 <= z < 2^64).
template<std::integral X, std::integral Y, std::integral Z>
constexpr std::common_type_t<X, Z> modpow(X x, Y y, Z z) {
    assert(z > 0);

    const uint64_t m = z;
    // 符号の有無が混在しても正しく計算できるように, __int128_t で余りを取る.
    __int128_t r = static_cast<__int128_t>(x) % static_cast<__int128_t>(m);
    if (r < 0) { r += m; }

    const uint64_t a = r, one = uint64_t(1) % m;

    // m <= 2^32 ならば積が 64 bit に収まるので, 遅い 128 bit の剰余を避ける.
    if (m <= (uint64_t(1) << 32)) {
        return binary_power(a, y, one, [m](uint64_t s, uint64_t t) -> uint64_t { return s * t % m; });
    }

    return binary_power(a, y, one, [m](uint64_t s, uint64_t t) -> uint64_t { return static_cast<__uint128_t>(s) * t % m; });
}

template<typename T>
T sum(const vector<T> &X) {
    T y = T(0);
    for (auto &&x: X) { y += x; }
    return y;
}

template<typename T>
T gcd(const T x, const T y) {
    return y == 0 ? x : gcd(y, x % y);
}

// a x + b y = gcd(a, b) を満たす整数の組 (a, b) に対して, (x, y, gcd(a, b)) を求める.
template<integral T>
tuple<T, T, T> Extended_Euclid(T a, T b) {
    T s = 1, t = 0, u = 0, v = 1;
    while (b) {
        auto [q, r] = divmod(a, b);
        a = b;
        b = r;
        tie(s, t) = make_pair(t, s - q * t);
        tie(u, v) = make_pair(v, u - q * v);
    }

    return make_tuple(s, u, a);
}

// floor(sqrt(N)) を求める (N < 0 のときは, 0 とする).
ll isqrt(const ll &N) {
    if (N <= 0) { return 0; }

    ll x = sqrtl(N);
    while (product_le(x + 1, x + 1, N)) { x++; }
    while (product_gt(x, x, N)) { x--; }

    return x;
}

// floor(sqrt(N)) を求める (N < 0 のときは, 0 とする).
ll floor_sqrt(const ll &N) { return isqrt(N); }

// ceil(sqrt(N)) を求める (N < 0 のときは, 0 とする).
ll ceil_sqrt(const ll &N) {
    if (N <= 0) { return 0; }

    ll x = isqrt(N);
    return x * x == N ? x : x + 1;
}
