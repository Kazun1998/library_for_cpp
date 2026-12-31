---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Algebra/dynamic_modint.hpp
    title: Algebra/dynamic_modint.hpp
  - icon: ':question:'
    path: Algebra/modint.hpp
    title: Algebra/modint.hpp
  - icon: ':question:'
    path: Counting/Combination_Calculator.hpp
    title: "\u7D44\u307F\u5408\u308F\u305B\u8AD6\u306B\u95A2\u3059\u308B\u57FA\u672C\
      \u7684\u306A\u8A08\u7B97"
  - icon: ':question:'
    path: Counting/Q_Analog_Combination_Calculator.hpp
    title: "$q$ -\u985E\u4F3C\u306B\u3088\u308B\u7D44\u307F\u5408\u308F\u305B\u8AD6\
      \u306B\u95A2\u3059\u308B\u57FA\u672C\u7684\u306A\u8A08\u7B97"
  - icon: ':question:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':question:'
    path: template/exception.hpp
    title: template/exception.hpp
  - icon: ':question:'
    path: template/inout.hpp
    title: template/inout.hpp
  - icon: ':question:'
    path: template/macro.hpp
    title: template/macro.hpp
  - icon: ':question:'
    path: template/math.hpp
    title: template/math.hpp
  - icon: ':question:'
    path: template/template.hpp
    title: template/template.hpp
  - icon: ':question:'
    path: template/utility.hpp
    title: template/utility.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
  bundledCode: "#line 1 \"verify/original/Q_Analog_Combination_Calculator.test.cpp\"\
    \n#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#line 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
    \nusing namespace std;\n\n// intrinstic\n#include <immintrin.h>\n\n#include <algorithm>\n\
    #include <array>\n#include <bitset>\n#include <cassert>\n#include <cctype>\n#include\
    \ <cfenv>\n#include <cfloat>\n#include <chrono>\n#include <cinttypes>\n#include\
    \ <climits>\n#include <cmath>\n#include <complex>\n#include <concepts>\n#include\
    \ <cstdarg>\n#include <cstddef>\n#include <cstdint>\n#include <cstdio>\n#include\
    \ <cstdlib>\n#include <cstring>\n#include <deque>\n#include <fstream>\n#include\
    \ <functional>\n#include <initializer_list>\n#include <iomanip>\n#include <ios>\n\
    #include <iostream>\n#include <istream>\n#include <iterator>\n#include <limits>\n\
    #include <list>\n#include <map>\n#include <memory>\n#include <new>\n#include <numeric>\n\
    #include <ostream>\n#include <optional>\n#include <queue>\n#include <random>\n\
    #include <set>\n#include <sstream>\n#include <stack>\n#include <streambuf>\n#include\
    \ <string>\n#include <tuple>\n#include <type_traits>\n#include <typeinfo>\n#include\
    \ <unordered_map>\n#include <unordered_set>\n#include <utility>\n#include <vector>\n\
    \n// utility\n#line 2 \"template/utility.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/utility.hpp\n\
    \nusing ll = long long;\n\n// a \u2190 max(a, b) \u3092\u5B9F\u884C\u3059\u308B\
    . a \u304C\u66F4\u65B0\u3055\u308C\u305F\u3089, \u8FD4\u308A\u5024\u304C true.\n\
    template<typename T, typename U>\ninline bool chmax(T &a, const U b){\n    return\
    \ (a < b ? a = b, 1: 0);\n}\n\n// a \u2190 min(a, b) \u3092\u5B9F\u884C\u3059\u308B\
    . a \u304C\u66F4\u65B0\u3055\u308C\u305F\u3089, \u8FD4\u308A\u5024\u304C true.\n\
    template<typename T, typename U>\ninline bool chmin(T &a, const U b){\n    return\
    \ (a > b ? a = b, 1: 0);\n}\n\n// a \u306E\u6700\u5927\u5024\u3092\u53D6\u5F97\
    \u3059\u308B.\ntemplate<typename T>\ninline T max(const vector<T> &a){\n    if\
    \ (a.empty()) throw invalid_argument(\"vector is empty.\");\n\n    return *max_element(a.begin(),\
    \ a.end());\n}\n\n// vector<T> a \u306E\u6700\u5C0F\u5024\u3092\u53D6\u5F97\u3059\
    \u308B.\ntemplate<typename T>\ninline T min(const vector<T> &a){\n    if (a.empty())\
    \ throw invalid_argument(\"vector is empty.\");\n\n    return *min_element(a.begin(),\
    \ a.end());\n}\n\n// vector<T> a \u306E\u6700\u5927\u5024\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\u3092\u53D6\u5F97\u3059\u308B.\ntemplate<typename T>\ninline\
    \ size_t argmax(const vector<T> &a){\n    if (a.empty()) throw std::invalid_argument(\"\
    vector is empty.\");\n\n    return distance(a.begin(), max_element(a.begin(),\
    \ a.end()));\n}\n\n// vector<T> a \u306E\u6700\u5C0F\u5024\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\u3092\u53D6\u5F97\u3059\u308B.\ntemplate<typename T>\ninline\
    \ size_t argmin(const vector<T> &a){\n    if (a.empty()) throw invalid_argument(\"\
    vector is empty.\");\n\n    return distance(a.begin(), min_element(a.begin(),\
    \ a.end()));\n}\n#line 63 \"template/template.hpp\"\n\n// math\n#line 2 \"template/math.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/math.hpp\n\
    \n// \u6F14\u7B97\u5B50\ntemplate<typename T>\nT add(const T &x, const T &y) {\
    \ return x + y; }\n\ntemplate<typename T>\nT sub(const T &x, const T &y) { return\
    \ x - y; }\n\ntemplate<typename T>\nT mul(const T &x, const T &y) { return x *\
    \ y; }\n\ntemplate<typename T>\nT neg(const T &x) { return -x; }\n\ntemplate<integral\
    \ T>\nT bitwise_and(const T &x, const T &y) { return x & y; }\n\ntemplate<integral\
    \ T>\nT bitwise_or(const T &x, const T &y) { return x | y; }\n\ntemplate<integral\
    \ T>\nT bitwise_xor(const T &x, const T &y) { return x ^ y; }\n\n// \u9664\u7B97\
    \u306B\u95A2\u3059\u308B\u95A2\u6570\n\n// floor(x / y) \u3092\u6C42\u3081\u308B\
    .\ntemplate<integral T, integral U>\nauto div_floor(T x, U y){\n    return x /\
    \ y - ((x % y != 0) && ((x < 0) != (y < 0)));\n}\n\n// ceil(x / y) \u3092\u6C42\
    \u3081\u308B.\ntemplate<integral T, integral U>\nauto div_ceil(T x, U y){\n  \
    \  return x / y + ((x % y != 0) && ((x < 0) == (y < 0)));\n}\n\n// x \u3092 y\
    \ \u3067\u5272\u3063\u305F\u4F59\u308A\u3092\u6C42\u3081\u308B.\ntemplate<integral\
    \ T, integral U>\nauto safe_mod(T x, U y){\n    auto q = div_floor(x, y);\n  \
    \  return x - q * y ;\n}\n\n// x \u3092 y \u3067\u5272\u3063\u305F\u5546\u3068\
    \u4F59\u308A\u3092\u6C42\u3081\u308B.\ntemplate<integral T, integral U>\nauto\
    \ divmod(T x, U y){\n    auto q = div_floor(x, y);\n    return make_pair(q, x\
    \ - q * y);\n}\n\n// \u56DB\u6368\u4E94\u5165\u3092\u6C42\u3081\u308B.\ntemplate<integral\
    \ T, integral U>\nauto round(T x, U y){\n    auto [q, r] = divmod(x, y);\n   \
    \ if (y < 0) return (r <= div_floor(y, 2)) ? q + 1 : q;\n    return (r >= div_ceil(y,\
    \ 2)) ? q + 1 : q;\n}\n\n// \u5947\u6570\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<integral T>\nbool is_odd(const T &x) { return x % 2 != 0; }\n\
    \n// \u5076\u6570\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<integral\
    \ T>\nbool is_even(const T &x) { return x % 2 == 0; }\n\n// m \u306E\u500D\u6570\
    \u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral\
    \ U>\nbool is_multiple(const T &x, const U &m) { return x % m == 0; }\n\n// \u6B63\
    \u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool\
    \ is_positive(const T &x) { return x > 0; }\n\n// \u8CA0\u304B\u3069\u3046\u304B\
    \u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool is_negative(const T &x)\
    \ { return x < 0; }\n\n// \u30BC\u30ED\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<typename T>\nbool is_zero(const T &x) { return x == 0; }\n\n\
    // \u975E\u8CA0\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename\
    \ T>\nbool is_non_negative(const T &x) { return x >= 0; }\n\n// \u975E\u6B63\u304B\
    \u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool is_non_positive(const\
    \ T &x) { return x <= 0; }\n\n// \u7A4D\u306E\u6BD4\u8F03\u306B\u95A2\u3059\u308B\
    \u95A2\u6570\n\n// a * b \u3068 N \u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\
    \u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u6BD4\u8F03\u3059\u308B (a, b, N \u306F\
    \ 64 bit \u4EE5\u4E0B\u306E\u6574\u6570\u578B. \u7B26\u53F7\u306E\u6709\u7121\u304C\
    \u6DF7\u5728\u3057\u3066\u3082\u3088\u3044).\ntemplate<integral T, integral U,\
    \ integral V>\nconstexpr strong_ordering compare_product(const T a, const U b,\
    \ const V N) {\n    static_assert(sizeof(T) <= 8 && sizeof(U) <= 8 && sizeof(V)\
    \ <= 8);\n\n    // \u7B26\u53F7\u306A\u3057 64 bit \u6574\u6570\u3092\u542B\u307E\
    \u306A\u3051\u308C\u3070, \u5168\u3066 ll \u3067\u8868\u305B\u308B\u306E\u3067\
    \ ll \u3067\u8A08\u7B97\u3059\u308B. \u542B\u3080\u3068\u304D\u3060\u3051 __int128_t\
    \ \u3092\u4F7F\u3046.\n    constexpr bool fits_in_ll = in_range<ll>(numeric_limits<T>::max())\
    \ && in_range<ll>(numeric_limits<U>::max()) && in_range<ll>(numeric_limits<V>::max());\n\
    \    using Wide = conditional_t<fits_in_ll, ll, __int128_t>;\n\n    Wide product;\n\
    \    if (__builtin_mul_overflow(static_cast<Wide>(a), static_cast<Wide>(b), &product))\
    \ {\n        // \u771F\u306E\u7A4D\u306F Wide \u306E\u7BC4\u56F2\u5916\u306A\u306E\
    \u3067, N \u3068\u306E\u5927\u5C0F\u306F\u7A4D\u306E\u7B26\u53F7\u3060\u3051\u3067\
    \u6C7A\u307E\u308B.\n        return (a < 0) == (b < 0) ? strong_ordering::greater\
    \ : strong_ordering::less;\n    }\n\n    return product <=> static_cast<Wide>(N);\n\
    }\n\n// a * b <= N \u304B\u3069\u3046\u304B\u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\
    \u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u5224\u5B9A\u3059\u308B.\ntemplate<integral\
    \ T, integral U, integral V>\nconstexpr bool product_le(const T a, const U b,\
    \ const V N) { return compare_product(a, b, N) <= 0; }\n\n// a * b < N \u304B\u3069\
    \u3046\u304B\u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\
    \u3055\u305A\u306B\u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral U,\
    \ integral V>\nconstexpr bool product_lt(const T a, const U b, const V N) { return\
    \ compare_product(a, b, N) < 0; }\n\n// a * b >= N \u304B\u3069\u3046\u304B\u3092\
    , \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\
    \u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral U, integral V>\nconstexpr\
    \ bool product_ge(const T a, const U b, const V N) { return compare_product(a,\
    \ b, N) >= 0; }\n\n// a * b > N \u304B\u3069\u3046\u304B\u3092, \u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<integral T, integral U, integral V>\nconstexpr bool product_gt(const\
    \ T a, const U b, const V N) { return compare_product(a, b, N) > 0; }\n\n// \u6307\
    \u6570\u306B\u95A2\u3059\u308B\u95A2\u6570\n\n// \u7E70\u308A\u8FD4\u3057\u4E8C\
    \u4E57\u6CD5\u306B\u3088\u308A, res \u306B x \u306E n \u4E57\u3092\u639B\u3051\
    \u305F\u5024\u3092\u6C42\u3081\u308B (n <= 0 \u306E\u3068\u304D\u306F res).\n\
    // mul \u306F\u7A4D, square \u306F\u4E8C\u4E57\u3092\u6C42\u3081\u308B\u95A2\u6570\
    .\ntemplate<typename T, std::integral U, typename Mul, typename Square>\nconstexpr\
    \ T binary_power(T x, U n, T res, Mul mul, Square square) {\n    while (n > 0)\
    \ {\n        if (n & 1) { res = mul(res, x); }\n        n >>= 1;\n        // \u4F7F\
    \u308F\u306A\u3044\u4E8C\u4E57\u306F\u8A08\u7B97\u3057\u306A\u3044 (\u30AA\u30FC\
    \u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u907F\u3051\u308B).\n        if (n > 0) {\
    \ x = square(x); }\n    }\n    return res;\n}\n\n// \u4E8C\u4E57\u3092 mul(x,\
    \ x) \u3067\u6C42\u3081\u308B\u7248.\ntemplate<typename T, std::integral U, typename\
    \ Mul = std::multiplies<>>\nconstexpr T binary_power(T x, U n, T res, Mul mul\
    \ = {}) {\n    return binary_power(x, n, res, mul, [&mul](const T &a) -> T { return\
    \ mul(a, a); });\n}\n\n// x \u306E y \u4E57\u3092\u6C42\u3081\u308B.\nconstexpr\
    \ ll intpow(ll x, ll y) { return binary_power(x, y, 1ll); }\n\n// \u6574\u6570\
    \u3069\u3046\u3057\u306E pow(3, 2) \u306A\u3069\u3067 std::pow (\u6D6E\u52D5\u5C0F\
    \u6570\u70B9) \u304C\u9078\u3070\u308C\u306A\u3044\u3088\u3046\u306B, \u4EFB\u610F\
    \u306E\u6574\u6570\u578B\u3092\u53D7\u3051\u53D6\u308B.\ntemplate<std::integral\
    \ X, std::integral Y>\nconstexpr ll pow(X x, Y y) { return intpow(x, y); }\n\n\
    // x \u306E y \u4E57\u3092 z \u3067\u5272\u3063\u305F\u4F59\u308A (0 \u4EE5\u4E0A\
    \ z \u672A\u6E80) \u3092\u6C42\u3081\u308B (y >= 0, 1 <= z < 2^64).\ntemplate<std::integral\
    \ X, std::integral Y, std::integral Z>\nconstexpr std::common_type_t<X, Z> modpow(X\
    \ x, Y y, Z z) {\n    assert(z > 0);\n\n    const uint64_t m = z;\n    // \u7B26\
    \u53F7\u306E\u6709\u7121\u304C\u6DF7\u5728\u3057\u3066\u3082\u6B63\u3057\u304F\
    \u8A08\u7B97\u3067\u304D\u308B\u3088\u3046\u306B, __int128_t \u3067\u4F59\u308A\
    \u3092\u53D6\u308B.\n    __int128_t r = static_cast<__int128_t>(x) % static_cast<__int128_t>(m);\n\
    \    if (r < 0) { r += m; }\n\n    const uint64_t a = r, one = uint64_t(1) % m;\n\
    \n    // m <= 2^32 \u306A\u3089\u3070\u7A4D\u304C 64 bit \u306B\u53CE\u307E\u308B\
    \u306E\u3067, \u9045\u3044 128 bit \u306E\u5270\u4F59\u3092\u907F\u3051\u308B\
    .\n    if (m <= (uint64_t(1) << 32)) {\n        return binary_power(a, y, one,\
    \ [m](uint64_t s, uint64_t t) -> uint64_t { return s * t % m; });\n    }\n\n \
    \   return binary_power(a, y, one, [m](uint64_t s, uint64_t t) -> uint64_t { return\
    \ static_cast<__uint128_t>(s) * t % m; });\n}\n\ntemplate<typename T>\nT sum(const\
    \ vector<T> &X) {\n    T y = T(0);\n    for (auto &&x: X) { y += x; }\n    return\
    \ y;\n}\n\ntemplate<typename T>\nT gcd(const T x, const T y) {\n    return y ==\
    \ 0 ? x : gcd(y, x % y);\n}\n\n// a x + b y = gcd(a, b) \u3092\u6E80\u305F\u3059\
    \u6574\u6570\u306E\u7D44 (a, b) \u306B\u5BFE\u3057\u3066, (x, y, gcd(a, b)) \u3092\
    \u6C42\u3081\u308B.\ntemplate<integral T>\ntuple<T, T, T> Extended_Euclid(T a,\
    \ T b) {\n    T s = 1, t = 0, u = 0, v = 1;\n    while (b) {\n        auto [q,\
    \ r] = divmod(a, b);\n        a = b;\n        b = r;\n        tie(s, t) = make_pair(t,\
    \ s - q * t);\n        tie(u, v) = make_pair(v, u - q * v);\n    }\n\n    return\
    \ make_tuple(s, u, a);\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0\
    \ \u306E\u3068\u304D\u306F, 0 \u3068\u3059\u308B).\nll isqrt(const ll &N) {\n\
    \    if (N <= 0) { return 0; }\n\n    ll x = sqrtl(N);\n    while (product_le(x\
    \ + 1, x + 1, N)) { x++; }\n    while (product_gt(x, x, N)) { x--; }\n\n    return\
    \ x;\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\
    \u306F, 0 \u3068\u3059\u308B).\nll floor_sqrt(const ll &N) { return isqrt(N);\
    \ }\n\n// ceil(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\u306F\
    , 0 \u3068\u3059\u308B).\nll ceil_sqrt(const ll &N) {\n    if (N <= 0) { return\
    \ 0; }\n\n    ll x = isqrt(N);\n    return x * x == N ? x : x + 1;\n}\n#line 66\
    \ \"template/template.hpp\"\n\n// inout\n#line 2 \"template/inout.hpp\"\n\n//\
    \ Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/inout.hpp\n\
    \n// \u5165\u51FA\u529B\n#line 8 \"template/inout.hpp\"\n\ntemplate<class... T>\n\
    void input(T&... a){ (cin >> ... >> a); }\n\nvoid print(){ cout << \"\\n\"; }\n\
    \ntemplate<class T, class... Ts>\nvoid print(const T& a, const Ts&... b){\n  \
    \  cout << a;\n    (cout << ... << (cout << \" \", b));\n    cout << \"\\n\";\n\
    }\n\ntemplate<typename T, typename U>\nistream &operator>>(istream &is, pair<T,\
    \ U> &P){\n    is >> P.first >> P.second;\n    return is;\n}\n\ntemplate<typename\
    \ T, typename U>\nostream &operator<<(ostream &os, const pair<T, U> &P){\n   \
    \ os << P.first << \" \" << P.second;\n    return os;\n}\n\ntemplate<typename\
    \ T>\nistream &operator>>(istream &is, vector<T> &X){\n    for (auto &x: X) {\
    \ is >> x; }\n    return is;\n}\n\ntemplate<typename T, typename U = typename\
    \ T::iterator>\ntypename std::enable_if<!std::is_same<T, std::string>::value,\
    \ ostream&>::type\noperator<<(ostream &os, const T &container){\n    bool is_first\
    \ = true;\n    for (const auto &x : container) {\n        os << (is_first ? \"\
    \" : \" \") << x;\n        is_first = false;\n    }\n    return os;\n}\n\ntemplate<typename\
    \ T>\nstd::vector<T> input_vector(int n, int offset = 0) {\n    std::vector<T>\
    \ res;\n    // \u6700\u521D\u306B\u5FC5\u8981\u306A\u5168\u5BB9\u91CF\u3092\u78BA\
    \u4FDD\uFF08\u518D\u78BA\u4FDD\u3092\u9632\u3050\uFF09\n    res.reserve(n + offset);\n\
    \    // offset \u5206\u3092\u30C7\u30D5\u30A9\u30EB\u30C8\u5024\u3067\u57CB\u3081\
    \u308B\uFF08\u7279\u5225 indexed \u7528\uFF09\n    res.assign(offset, T());\n\n\
    \    for (int i = 0; i < n; ++i) {\n        T el;\n        if (!(std::cin >> el))\
    \ break;\n        res.push_back(std::move(el));\n    }\n    return res;\n}\n\n\
    #line 67 \"template/inout.hpp\"\n\n// 1. \u7D42\u7AEF\uFF1A\u30B5\u30A4\u30BA\
    \ n \u306E 1 \u6B21\u5143 vector \u3092\u4F5C\u308B\ntemplate<typename T>\nauto\
    \ make_multi_dimensional_vector(int n) {\n    return std::vector<T>(n);\n}\n\n\
    // 2. \u7D42\u7AEF\uFF1A\u30B5\u30A4\u30BA n \u3067\u521D\u671F\u5024 val \u3092\
    \u6301\u3064 1 \u6B21\u5143 vector \u3092\u4F5C\u308B\uFF08\u30AA\u30FC\u30D0\u30FC\
    \u30ED\u30FC\u30C9\uFF09\ntemplate<typename T>\nauto make_multi_dimensional_vector(int\
    \ n, T val) {\n    return std::vector<T>(n, val);\n}\n\n// 3. \u518D\u5E30\uFF1A\
    \u6B21\u5143\u3092\u524A\u308B\ntemplate<typename T, typename... Args>\nauto make_multi_dimensional_vector(int\
    \ n, Args... args) {\n    auto inner = make_multi_dimensional_vector<T>(args...);\n\
    \    return std::vector<decltype(inner)>(n, inner);\n}\n#line 69 \"template/template.hpp\"\
    \n\n// macro\n#line 2 \"template/macro.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/macro.hpp\n\
    \n// \u30DE\u30AF\u30ED\u306E\u5B9A\u7FA9\n#define all(x) x.begin(), x.end()\n\
    #define len(x) ll(x.size())\n#define elif else if\n#define unless(cond) if (!(cond))\n\
    #define until(cond) while (!(cond))\n#define loop while (true)\n\n// \u30AA\u30FC\
    \u30D0\u30FC\u30ED\u30FC\u30C9\u30DE\u30AF\u30ED\n#define overload2(_1, _2, name,\
    \ ...) name\n#define overload3(_1, _2, _3, name, ...) name\n#define overload4(_1,\
    \ _2, _3, _4, name, ...) name\n#define overload5(_1, _2, _3, _4, _5, name, ...)\
    \ name\n\n// \u7E70\u308A\u8FD4\u3057\u7CFB\n#define rep1(n) for (ll i = 0; i\
    \ < n; i++)\n#define rep2(i, n) for (ll i = 0; i < n; i++)\n#define rep3(i, a,\
    \ b) for (ll i = a; i < b; i++)\n#define rep4(i, a, b, c) for (ll i = a; i < b;\
    \ i += c)\n#define rep(...) overload4(__VA_ARGS__, rep4, rep3, rep2, rep1)(__VA_ARGS__)\n\
    \n#define foreach1(x, a) for (auto &&x: a)\n#define foreach2(x, y, a) for (auto\
    \ &&[x, y]: a)\n#define foreach3(x, y, z, a) for (auto &&[x, y, z]: a)\n#define\
    \ foreach4(x, y, z, w, a) for (auto &&[x, y, z, w]: a)\n#define foreach(...) overload5(__VA_ARGS__,\
    \ foreach4, foreach3, foreach2, foreach1)(__VA_ARGS__)\n#line 72 \"template/template.hpp\"\
    \n\n// bitop\n#line 2 \"template/bitop.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/bitop.hpp\n\
    \n// \u975E\u8CA0\u6574\u6570 x \u306E bit legnth \u3092\u6C42\u3081\u308B.\n\
    ll bit_length(ll x) {\n    if (x == 0) { return 0; }\n    return (sizeof(long)\
    \ * CHAR_BIT) - __builtin_clzll(x);\n}\n\n// \u975E\u8CA0\u6574\u6570 x \u306E\
    \ popcount \u3092\u6C42\u3081\u308B.\nll popcount(ll x) { return __builtin_popcountll(x);\
    \ }\n\n// \u6B63\u306E\u6574\u6570 x \u306B\u5BFE\u3057\u3066, floor(log2(x))\
    \ \u3092\u6C42\u3081\u308B.\nll floor_log2(ll x) { return bit_length(x) - 1; }\n\
    \n// \u6B63\u306E\u6574\u6570 x \u306B\u5BFE\u3057\u3066, ceil(log2(x)) \u3092\
    \u6C42\u3081\u308B.\nll ceil_log2(ll x) { return bit_length(x - 1); }\n\n// x\
    \ \u306E\u7B2C k \u30D3\u30C3\u30C8\u3092\u53D6\u5F97\u3059\u308B\nint get_bit(ll\
    \ x, int k) { return (x >> k) & 1; }\n\n// x \u306E\u30D3\u30C3\u30C8\u5217\u3092\
    \u53D6\u5F97\u3059\u308B.\n// k \u306F\u30D3\u30C3\u30C8\u5217\u306E\u9577\u3055\
    \u3068\u3059\u308B.\nvector<int> get_bits(ll x, int k) {\n    vector<int> bits(k);\n\
    \    rep(i, k) {\n        bits[i] = x & 1;\n        x >>= 1;\n    }\n\n    return\
    \ bits;\n}\n\n// x \u306E\u30D3\u30C3\u30C8\u5217\u3092\u53D6\u5F97\u3059\u308B\
    .\nvector<int> get_bits(ll x) { return get_bits(x, bit_length(x)); }\n\n// x \u306B\
    \u7ACB\u3063\u3066\u3044\u308B\u306A\u3093\u304B\u3057\u3089\u306E\u30D3\u30C3\
    \u30C8\u306E\u756A\u53F7\u3092\u51FA\u529B\u3059\u308B.\nll lowest_bit(const ll\
    \ x) { return floor_log2(x & (-x)); }\n#line 75 \"template/template.hpp\"\n\n\
    // exception\n#line 2 \"template/exception.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/exception.hpp\n\
    \nclass NotExist: public exception {\n    private:\n    string message;\n\n  \
    \  public:\n    NotExist() : message(\"\u6C42\u3081\u3088\u3046\u3068\u3057\u3066\
    \u3044\u305F\u3082\u306E\u306F\u5B58\u5728\u3057\u307E\u305B\u3093.\") {}\n\n\
    \    const char* what() const noexcept override {\n        return message.c_str();\n\
    \    }\n};\n#line 2 \"Algebra/modint.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/modint.hpp\n\
    \n#line 6 \"Algebra/modint.hpp\"\n\ntemplate<int M>\nclass modint {\n    public:\n\
    \    static constexpr int _mod = M; \n    uint64_t x;\n\n    public:\n    static\
    \ constexpr int mod() { return _mod; }\n\n    static modint raw(int v) {\n   \
    \     modint a;\n        a.x = v;\n        return a;\n    }\n\n    // \u521D\u671F\
    \u5316\n    constexpr modint(): x(0) {}\n    constexpr modint(int64_t a) {\n \
    \       int64_t w = (int64_t)(a) % mod();\n        if (w < 0) { w += mod(); }\n\
    \        x = w;\n    }\n\n    // \u30DE\u30A4\u30CA\u30B9\u5143\n    modint operator-()\
    \ const { return modint(-x); }\n\n    // \u52A0\u6CD5\n    modint& operator+=(const\
    \ modint &b){\n        if ((x += b.x) >= mod()) x -= mod();\n        return *this;\n\
    \    }\n\n    friend modint operator+(const modint &x, const modint &y) { return\
    \ modint(x) += y; }\n\n    // \u6E1B\u6CD5\n    modint& operator-=(const modint\
    \ &b){\n        if ((x += mod() - b.x) >= mod()) x -= mod();\n        return *this;\n\
    \    }\n\n    friend modint operator-(const modint &x, const modint &y) { return\
    \ modint(x) -= y; }\n\n    // \u4E57\u6CD5\n    modint& operator*=(const modint\
    \ &b){\n        (x *= b.x) %= mod();\n        return *this;\n    }\n\n    friend\
    \ modint operator*(const modint &x, const modint &y) { return modint(x) *= y;\
    \ }\n    friend modint operator*(const int &x, const modint &y) { return modint(x)\
    \ *= y; }\n    friend modint operator*(const ll &x, const modint &y) { return\
    \ modint(x) *= y; }\n\n    // \u9664\u6CD5\n    modint& operator/=(const modint\
    \ &b){ return (*this) *= b.inverse(); }\n\n    friend modint operator/(const modint\
    \ &x, const modint &y) { return modint(x) /= y; }\n\n    modint inverse() const\
    \ {\n        int64_t s = 1, t = 0;\n        int64_t a = x, b = mod();\n\n    \
    \    while (b > 0) {\n            int64_t q = a / b;\n\n            a -= q * b;\
    \ swap(a, b);\n            s -= q * t; swap(s, t);\n        }\n\n        assert\
    \ (a == 1);\n\n        return modint(s);\n    }\n\n    // \u6BD4\u8F03\n    friend\
    \ bool operator==(const modint &a, const modint &b) { return (a.x == b.x); }\n\
    \    friend bool operator==(const modint &a, const int &b) { return a.x == safe_mod(b,\
    \ mod()); }\n    friend bool operator!=(const modint &a, const modint &b) { return\
    \ (a.x != b.x); }\n\n    // \u5165\u529B\n    friend istream &operator>>(istream\
    \ &is, modint &a) {\n        int64_t x;\n        is >> x;\n        a.x = safe_mod(x,\
    \ mod());\n        return is;\n    }\n\n    // \u51FA\u529B\n    friend ostream\
    \ &operator<<(ostream &os, const modint &a) { return os << a.x; }\n\n    bool\
    \ is_zero() const { return x == 0; }\n    bool is_member(ll a) const { return\
    \ x == (a % mod() + mod()) % mod(); }\n};\n\ntemplate<typename T>\nstruct is_modint\
    \ : std::false_type {};\n\ntemplate<int M>\nstruct is_modint<modint<M>> : std::true_type\
    \ {};\n\ntemplate<typename Mint>\nrequires is_modint<Mint>::value\nMint pow(Mint\
    \ x, long long n) {\n    if (n < 0) { return pow(x, -n).inverse(); }\n\n    return\
    \ binary_power(x, n, Mint(1));\n}\n#line 2 \"Algebra/dynamic_modint.hpp\"\n\n\
    // Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/dynamic_modint.hpp\n\
    \n#line 6 \"Algebra/dynamic_modint.hpp\"\n\ntemplate<int id>\nclass dynamic_modint\
    \ {\n    public:\n    uint64_t x;\n    static int _mod;\n\n    static void set_mod(const\
    \ int m) { _mod = m; } \n    static int mod() { return _mod; }\n\n    public:\n\
    \    static dynamic_modint raw(int v) {\n        dynamic_modint a;\n        a.x\
    \ = v;\n        return a;\n    }\n\n    // \u521D\u671F\u5316\n    constexpr dynamic_modint():\
    \ x(0) {}\n    constexpr dynamic_modint(int64_t a) {\n        int64_t w = (int64_t)(a)\
    \ % mod();\n        if (w < 0) { w += mod(); }\n        x = w;\n    }\n\n    //\
    \ \u30DE\u30A4\u30CA\u30B9\u5143\n    dynamic_modint operator-() const { return\
    \ dynamic_modint(-x); }\n\n    // \u52A0\u6CD5\n    dynamic_modint& operator+=(const\
    \ dynamic_modint &b){\n        if ((x += b.x) >= mod()) x -= mod();\n        return\
    \ *this;\n    }\n\n    friend dynamic_modint operator+(const dynamic_modint &x,\
    \ const dynamic_modint &y) { return dynamic_modint(x) += y; }\n\n    // \u6E1B\
    \u6CD5\n    dynamic_modint& operator-=(const dynamic_modint &b){\n        if ((x\
    \ += mod() - b.x) >= mod()) x -= mod();\n        return *this;\n    }\n\n    friend\
    \ dynamic_modint operator-(const dynamic_modint &x, const dynamic_modint &y) {\
    \ return dynamic_modint(x) -= y; }\n\n    // \u4E57\u6CD5\n    dynamic_modint&\
    \ operator*=(const dynamic_modint &b){\n        (x *= b.x) %= mod();\n       \
    \ return *this;\n    }\n\n    friend dynamic_modint operator*(const dynamic_modint\
    \ &x, const dynamic_modint &y) { return dynamic_modint(x) *= y; }\n    friend\
    \ dynamic_modint operator*(const int &x, const dynamic_modint &y) { return dynamic_modint(x)\
    \ *= y; }\n    friend dynamic_modint operator*(const ll &x, const dynamic_modint\
    \ &y) { return dynamic_modint(x) *= y; }\n\n    // \u9664\u6CD5\n    dynamic_modint&\
    \ operator/=(const dynamic_modint &b){ return (*this) *= b.inverse(); }\n\n  \
    \  friend dynamic_modint operator/(const dynamic_modint &x, const dynamic_modint\
    \ &y) { return dynamic_modint(x) /= y; }\n\n    dynamic_modint inverse() const\
    \ {\n        int64_t s = 1, t = 0;\n        int64_t a = x, b = mod();\n\n    \
    \    while (b > 0) {\n            int64_t q = a / b;\n\n            a -= q * b;\
    \ swap(a, b);\n            s -= q * t; swap(s, t);\n        }\n\n        assert\
    \ (a == 1);\n\n        return dynamic_modint(s);\n    }\n\n    // \u6BD4\u8F03\
    \n    friend bool operator==(const dynamic_modint &a, const dynamic_modint &b)\
    \ { return (a.x == b.x); }\n    friend bool operator==(const dynamic_modint &a,\
    \ const int &b) { return a.x == safe_mod(b, mod()); }\n    friend bool operator!=(const\
    \ dynamic_modint &a, const dynamic_modint &b) { return (a.x != b.x); }\n\n   \
    \ // \u5165\u529B\n    friend istream &operator>>(istream &is, dynamic_modint\
    \ &a) {\n        int64_t x;\n        is >> x;\n        a.x = (x % mod() + mod())\
    \ % mod();\n        return is;\n    }\n\n    // \u51FA\u529B\n    friend ostream\
    \ &operator<<(ostream &os, const dynamic_modint &a) { return os << a.x; }\n\n\
    \    bool is_zero() const { return x == 0; }\n    bool is_member(ll a) const {\
    \ return x == (a % mod() + mod()) % mod(); }\n};\n\ntemplate<int id>\nint dynamic_modint<id>::_mod\
    \ = 0;\n\ntemplate<int id>\ndynamic_modint<id> pow(dynamic_modint<id> x, long\
    \ long n) {\n    if (n < 0) { return pow(x, -n).inverse(); }\n\n    return binary_power(x,\
    \ n, dynamic_modint<id>(1));\n}\n\n#line 2 \"Counting/Q_Analog_Combination_Calculator.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Q_Analog_Combination_Calculator.hpp\n\
    \n#line 2 \"Counting/Combination_Calculator.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Combination_Calculator.hpp\n\
    \n#line 6 \"Counting/Combination_Calculator.hpp\"\n\ntemplate<typename mint>\n\
    class Combination_Calculator {\n    private:\n    vector<mint> _fact, _fact_inv;\n\
    \n    void resize(const int m) {\n        if (m < _fact.size()) { return; }\n\n\
    \        int current_size = _fact.size();\n        int next_size = min(max(2 *\
    \ current_size, m + 1), mint::mod());\n\n        _fact.resize(next_size);\n  \
    \      _fact_inv.resize(next_size);\n\n        for (int k = current_size; k <\
    \ next_size; k++) {\n            _fact[k] = k * _fact[k - 1];\n        }\n\n \
    \       _fact_inv.back() = _fact.back().inverse();\n\n        for (int k = next_size\
    \ - 2; k >= current_size; --k) {\n            _fact_inv[k] = (k + 1) * _fact_inv[k\
    \ + 1];\n        }\n    }\n\n    public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\
    \u30C8\u30E9\u30AF\u30BF: \u521D\u671F\u30B5\u30A4\u30BAn\u307E\u3067\u968E\u4E57\
    \u30FB\u9006\u968E\u4E57\u3092\u8A08\u7B97\u3059\u308B\n     * @param n \u521D\
    \u671F\u8A08\u7B97\u306E\u4E0A\u9650\n     */\n    Combination_Calculator(const\
    \ int n) {\n        _fact.emplace_back(1); _fact.emplace_back(1);\n        _fact_inv.emplace_back(1);\
    \ _fact_inv.emplace_back(1);\n\n        resize(n);\n    }\n\n    Combination_Calculator():\
    \ Combination_Calculator(0) {}\n\n    /**\n     * @brief k! \u3092\u53D6\u5F97\
    \n     */\n    mint fact(const int k) {\n        resize(k);\n        return _fact[k];\n\
    \    }\n\n    /**\n     * @brief (k!)^(-1) \u3092\u53D6\u5F97\n     */\n    mint\
    \ fact_inv(const int k) {\n        resize(k);\n        return _fact_inv[k];\n\
    \    }\n\n    /**\n     * @brief k \u306E\u9006\u5143 k^(-1) \u3092\u6C42\u3081\
    \u308B\n     * @param k \u9006\u5143\u3092\u6C42\u3081\u305F\u3044\u6570\n   \
    \  */\n    mint inv(const int k) {\n        if (k <= 0) { return 0; }\n\n    \
    \    resize(k);\n        return _fact_inv[k] * _fact[k - 1];\n    }\n\n    /**\n\
    \     * @brief \u7D44\u307F\u5408\u308F\u305B nCk \u3092\u8A08\u7B97\u3059\u308B\
    \n     */\n    mint nCr(const int n, const int r) {\n        if (!(0 <= r && r\
    \ <= n)) { return 0; }\n        resize(n);\n        return _fact[n] * _fact_inv[r]\
    \ * _fact_inv[n - r];\n    }\n\n    /**\n     * @brief \u9806\u5217 nPk \u3092\
    \u8A08\u7B97\u3059\u308B\n     */\n    mint nPr(const int n, const int r) {\n\
    \        if (!(0 <= r && r <= n)) { return 0; }\n        resize(n);\n        return\
    \ _fact[n] * _fact_inv[n - r];\n    }\n\n    /**\n     * @brief \u91CD\u8907\u7D44\
    \u5408\u305B nHk \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint nHr(const int\
    \ n, const int r) {\n        if (n == 0 && r == 0) { return 1; }\n\n        return\
    \ nCr(n + r - 1, r);\n    }\n\n    /**\n     * @brief \u591A\u9805\u4FC2\u6570\
    \ (k_sum)! / (k1! * k2! * ...) \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint\
    \ multinomial_coefficient(const vector<int> &ks) {\n        int k_sum = 0;\n \
    \       for (int k: ks) { k_sum += k; }\n\n        // k <= k_sum \u306A\u306E\u3067\
    , \u3053\u3053\u3067\u8868\u3092\u4F38\u3070\u305B\u3070\u5168\u3066\u306E _fact_inv[k]\
    \ \u3092\u53C2\u7167\u3067\u304D\u308B.\n        resize(k_sum);\n\n        mint\
    \ res = _fact[k_sum];\n        for (int k: ks) { res *= _fact_inv[k]; }\n\n  \
    \      return res;\n    }\n\n    mint catalan(const int n) {\n        if (n <\
    \ 0) { return 0; }\n        resize(2 * n);\n        return _fact[2 * n] * _fact_inv[n\
    \ + 1] * _fact_inv[n];\n    }\n};\n#line 7 \"Counting/Q_Analog_Combination_Calculator.hpp\"\
    \n\ntemplate<typename mint>\nclass Q_Analog_Combination_Calculator {\n    private:\n\
    \    Combination_Calculator<mint> calc;\n\n    mint q;\n    int period;      \
    \       // [d]_q = 0 \u3068\u306A\u308B\u6700\u5C0F\u306E\u6B63\u306E\u6574\u6570\
    \ d (\u672A\u767A\u898B, \u307E\u305F\u306F\u5B58\u5728\u3057\u306A\u3044\u3068\
    \u304D\u306F -1)\n    vector<mint> _power;    // q^k\n    vector<mint> _bracket;\
    \  // q-\u6570 [n]_q\n    vector<mint> _fact;     // q-\u968E\u4E57 [n]_q !\n\
    \    vector<mint> _fact_inv; // q-\u968E\u4E57\u306E\u9006\u6570 ([n]_q !)^(-1)\n\
    \n    // m \u756A\u76EE\u307E\u3067\u53C2\u7167\u3067\u304D\u308B\u3088\u3046\u306B\
    \u8868\u3092\u4F38\u3070\u3059. \u305F\u3060\u3057, \u5468\u671F d \u304C\u898B\
    \u3064\u304B\u3063\u305F\u5834\u5408\u306F 0, 1, ..., d - 1 \u756A\u76EE\u307E\
    \u3067\u3068\u3059\u308B.\n    void resize(const int m) {\n        if (period\
    \ != -1) { return; }\n\n        int current_size = _fact.size();\n        if (m\
    \ < current_size) { return; }\n\n        ll target_size = max<ll>(2 * ll(current_size),\
    \ ll(m) + 1);\n\n        for (ll k = current_size; k < target_size; k++) {\n \
    \           mint bracket = _bracket.back() + _power.back();\n\n            if\
    \ (bracket.is_zero()) {\n                period = k;\n                break;\n\
    \            }\n\n            _power.emplace_back(q * _power.back());\n      \
    \      _bracket.emplace_back(bracket);\n            _fact.emplace_back(bracket\
    \ * _fact.back());\n        }\n\n        int next_size = _fact.size();\n     \
    \   if (next_size == current_size) { return; }\n\n        _fact_inv.resize(next_size);\n\
    \        _fact_inv.back() = _fact.back().inverse();\n        for (int k = next_size\
    \ - 2; k >= current_size; --k) {\n            _fact_inv[k] = _bracket[k + 1] *\
    \ _fact_inv[k + 1];\n        }\n    }\n\n    // n \u3092\u5468\u671F d \u3067\u5272\
    \u3063\u305F\u5546\u3068\u4F59\u308A\u3092\u6C42\u3081\u308B (\u5468\u671F\u304C\
    \ n \u4EE5\u4E0B\u306B\u5B58\u5728\u3057\u306A\u3044\u3068\u304D\u306F (0, n)).\
    \ \u4F59\u308A\u306F\u5FC5\u305A\u8868\u306E\u7BC4\u56F2\u306B\u53CE\u307E\u308B\
    .\n    pair<int, int> decompose(const int n) {\n        resize(n);\n        if\
    \ (period == -1) { return {0, n}; }\n        return {n / period, n % period};\n\
    \    }\n\n    // \u901A\u5E38\u306E\u4E8C\u9805\u4FC2\u6570 nCr \u3092 Lucas \u306E\
    \u5B9A\u7406\u3067\u6C42\u3081\u308B (n \u304C\u6CD5\u4EE5\u4E0A\u3067\u3082\u3088\
    \u3044).\n    mint ordinary_nCr(int n, int r) {\n        mint res = 1;\n     \
    \   while (r > 0) {\n            res *= calc.nCr(n % mint::mod(), r % mint::mod());\n\
    \            n /= mint::mod();\n            r /= mint::mod();\n        }\n\n \
    \       return res;\n    }\n\n    public:\n    /// @brief q \u3092\u56FA\u5B9A\
    \u3057\u305F\u8A08\u7B97\u6A5F\u3092\u4F5C\u6210\u3057, n \u756A\u76EE\u307E\u3067\
    \u306E\u8868\u3092\u524D\u8A08\u7B97\u3059\u308B.\n    /// @param q \u30D1\u30E9\
    \u30E1\u30FC\u30BF\n    /// @param n \u524D\u8A08\u7B97\u306E\u4E0A\u9650 (\u8868\
    \u306F\u5FC5\u8981\u306B\u5FDC\u3058\u3066\u4F38\u3073\u308B)\n    Q_Analog_Combination_Calculator(const\
    \ mint q, const int n): calc(), q(q), period(-1) {\n        _power.emplace_back(1);\n\
    \        _bracket.emplace_back(0);\n        _fact.emplace_back(1);\n        _fact_inv.emplace_back(1);\n\
    \n        resize(n);\n    }\n\n    Q_Analog_Combination_Calculator(const mint\
    \ q): Q_Analog_Combination_Calculator(q, 0) {}\n\n    /// @brief q^k \u3092\u6C42\
    \u3081\u308B.\n    mint q_power(const int k) {\n        return _power[decompose(k).second];\n\
    \    }\n\n    /// @brief [n]_q = 1 + q + ... + q^(n-1) \u3092\u6C42\u3081\u308B\
    .\n    mint q_bracket(const int n) {\n        return _bracket[decompose(n).second];\n\
    \    }\n\n    /// @brief [n]_q ! = [1]_q * [2]_q * ... * [n]_q \u3092\u6C42\u3081\
    \u308B.\n    mint q_fact(const int n) {\n        auto [quotient, remainder] =\
    \ decompose(n);\n        return quotient == 0 ? _fact[remainder] : mint(0);\n\
    \    }\n\n    /// @brief ([n]_q !)^(-1) \u3092\u6C42\u3081\u308B ([n]_q ! != 0\
    \ \u3067\u306A\u3051\u308C\u3070\u306A\u3089\u306A\u3044).\n    mint q_fact_inv(const\
    \ int n) {\n        auto [quotient, remainder] = decompose(n);\n        assert(quotient\
    \ == 0);\n        return _fact_inv[remainder];\n    }\n\n    /// @brief ([n]_q)^(-1)\
    \ \u3092\u6C42\u3081\u308B (n <= 0 \u306E\u3068\u304D\u306F 0). n >= 1 \u306E\u3068\
    \u304D\u306F [n]_q != 0 \u3067\u306A\u3051\u308C\u3070\u306A\u3089\u306A\u3044\
    .\n    mint q_inv(const int n) {\n        if (n <= 0) { return 0; }\n\n      \
    \  int remainder = decompose(n).second;\n        assert(remainder != 0);\n   \
    \     return _fact_inv[remainder] * _fact[remainder - 1];\n    }\n\n    /// @brief\
    \ q-\u4E8C\u9805\u4FC2\u6570 nCr \u3092\u8A08\u7B97\u3059\u308B.\n    mint q_nCr(const\
    \ int n, const int r) {\n        unless (0 <= r && r <= n) { return 0; }\n\n \
    \       // q-Lucas \u306E\u5B9A\u7406\n        auto [n_quotient, n_remainder]\
    \ = decompose(n);\n        auto [r_quotient, r_remainder] = decompose(r);\n  \
    \      if (n_remainder < r_remainder) { return 0; }\n\n        mint res = _fact[n_remainder]\
    \ * _fact_inv[r_remainder] * _fact_inv[n_remainder - r_remainder];\n        return\
    \ n_quotient == 0 ? res : res * ordinary_nCr(n_quotient, r_quotient);\n    }\n\
    \n    /// @brief q-\u9806\u5217 nPr = [n]_q * [n-1]_q * ... * [n-r+1]_q \u3092\
    \u8A08\u7B97\u3059\u308B.\n    mint q_nPr(const int n, const int r) {\n      \
    \  unless (0 <= r && r <= n) { return 0; }\n\n        // \u5546\u304C\u7570\u306A\
    \u308B\u3068\u304D\u306F, \u7A4D\u306B\u73FE\u308C\u308B n-r+1, ..., n \u306E\u4E2D\
    \u306B\u5468\u671F\u306E\u500D\u6570\u304C\u3042\u308B.\n        auto [n_quotient,\
    \ n_remainder] = decompose(n);\n        auto [m_quotient, m_remainder] = decompose(n\
    \ - r);\n        if (n_quotient != m_quotient) { return 0; }\n\n        return\
    \ _fact[n_remainder] * _fact_inv[m_remainder];\n    }\n\n    /// @brief q-\u91CD\
    \u8907\u7D44\u5408\u305B nHr \u3092\u8A08\u7B97\u3059\u308B.\n    mint q_nHr(const\
    \ int n, const int r) {\n        if (n == 0 && r == 0) { return 1; }\n\n     \
    \   return q_nCr(n + r - 1, r);\n    }\n\n    /// @brief q-\u591A\u9805\u4FC2\u6570\
    \ [k_sum]_q ! / ([k1]_q ! * [k2]_q ! * ...) \u3092\u8A08\u7B97\u3059\u308B.\n\
    \    mint q_multinomial_coefficient(const vector<int> &ks) {\n        int k_sum\
    \ = 0;\n        mint res = 1;\n        for (int k: ks) {\n            k_sum +=\
    \ k;\n            res *= q_nCr(k_sum, k);\n        }\n\n        return res;\n\
    \    }\n\n    /// @brief q-Catalan \u6570 [2n]_q ! / ([n+1]_q ! * [n]_q !) \u3092\
    \u8A08\u7B97\u3059\u308B.\n    mint q_catalan(const int n) {\n        if (n <\
    \ 0) { return 0; }\n\n        // [n+1]_q = 0 \u306E\u5834\u5408\u306B\u3082\u5BFE\
    \u5FDC\u3059\u308B\u305F\u3081, \u9664\u7B97\u3092\u7528\u3044\u306A\u3044\u5F0F\
    \u3067\u6C42\u3081\u308B.\n        return q_nCr(2 * n, n) - q * q_nCr(2 * n, n\
    \ + 1);\n    }\n\n    // \u4EE5\u4E0B\u306F, q \u3092\u7D20\u6570\u51AA\u3068\u3057\
    \u3066, \u4F4D\u6570 q \u306E\u6709\u9650\u4F53 F_q \u4E0A\u306E\u30D9\u30AF\u30C8\
    \u30EB\u7A7A\u9593\u306B\u95A2\u3059\u308B\u6570\u3048\u4E0A\u3052\u3067\u3042\
    \u308B.\n\n    /// @brief F_q \u4E0A\u306E n \u6B21\u5143\u30D9\u30AF\u30C8\u30EB\
    \u7A7A\u9593\u306B\u304A\u3051\u308B, \u7DDA\u5F62\u72EC\u7ACB\u306A\u30D9\u30AF\
    \u30C8\u30EB\u306E\u7D44 (v_1, ..., v_r) \u306E\u6570\u3092\u6C42\u3081\u308B\
    \ (\u9806\u5E8F\u3092\u533A\u5225\u3059\u308B).\n    mint linearly_independent_count(const\
    \ int n, const int r) {\n        unless (0 <= r && r <= n) { return 0; }\n\n \
    \       // (q^n - 1) (q^n - q) ... (q^n - q^(r-1)) = q^(r(r-1)/2) (q-1)^r [n]_q\
    \ [n-1]_q ... [n-r+1]_q\n        return binary_power(q, ll(r) * (r - 1) / 2, mint(1))\
    \ * binary_power(q - mint(1), r, mint(1)) * q_nPr(n, r);\n    }\n\n    /// @brief\
    \ F_q \u4E0A\u306E n \u6B21\u5143\u30D9\u30AF\u30C8\u30EB\u7A7A\u9593\u306E r\
    \ \u6B21\u5143\u90E8\u5206\u7A7A\u9593\u306E\u6570\u3092\u6C42\u3081\u308B.\n\
    \    mint subspace_count(const int n, const int r) {\n        return q_nCr(n,\
    \ r);\n    }\n\n    /// @brief F_q \u4E0A\u306E n \u6B21\u5143\u30D9\u30AF\u30C8\
    \u30EB\u7A7A\u9593\u306E\u90E8\u5206\u7A7A\u9593\u306E\u7DCF\u6570\u3092\u6C42\
    \u3081\u308B.\n    mint subspace_count(const int n) {\n        mint res = 0;\n\
    \        for (int r = 0; r <= n; r++) { res += subspace_count(n, r); }\n\n   \
    \     return res;\n    }\n\n    /// @brief F_q \u4E0A\u306E m x n \u884C\u5217\
    \u306E\u3046\u3061, \u968E\u6570\u304C r \u3067\u3042\u308B\u3082\u306E\u306E\u6570\
    \u3092\u6C42\u3081\u308B.\n    mint rank_count(const int m, const int n, const\
    \ int r) {\n        return subspace_count(m, r) * linearly_independent_count(n,\
    \ r);\n    }\n};\n#line 7 \"verify/original/Q_Analog_Combination_Calculator.test.cpp\"\
    \n\nusing dmint = dynamic_modint<0>;\n\n// major_index_count[n][k]: \u9577\u3055\
    \ 2n \u306E\u6B63\u3057\u3044\u30AB\u30C3\u30B3\u5217\u306E\u3046\u3061, \u4E3B\
    \u6307\u6570 (\")(\" \u304C\u73FE\u308C\u308B\u4F4D\u7F6E\u306E\u7DCF\u548C) \u304C\
    \ k \u3067\u3042\u308B\u3082\u306E\u306E\u6570\nvector<vector<int>> major_index_count;\n\
    \nvoid build_major_index_count(const int max_n) {\n    for (int n = 0; n <= max_n;\
    \ n++) {\n        vector<int> count(2 * n * n + 1, 0);\n        for (int S = 0;\
    \ S < (1 << (2 * n)); S++) {\n            // i \u30D3\u30C3\u30C8\u76EE\u304C\
    \ 1 \u306E\u3068\u304D, i \u6587\u5B57\u76EE\u306F \")\"\n            int height\
    \ = 0, major_index = 0;\n            bool valid = true;\n            for (int\
    \ i = 0; i < 2 * n; i++) {\n                bool close = (S >> i) & 1;\n     \
    \           height += close ? -1 : 1;\n                if (height < 0) { valid\
    \ = false; break; }\n                if (i > 0 && !close && ((S >> (i - 1)) &\
    \ 1)) { major_index += i; }\n            }\n            if (valid && height ==\
    \ 0) { count[major_index]++; }\n        }\n        major_index_count.emplace_back(count);\n\
    \    }\n}\n\n// \u5B9A\u7FA9\u3068, \u9664\u7B97\u3092\u7528\u3044\u306A\u3044\
    \ q-Pascal \u306E\u6F38\u5316\u5F0F\u304B\u3089\u6C42\u3081\u305F\u5024\u3068\u6BD4\
    \u8F03\u3059\u308B.\ntemplate<typename mint>\nvoid verify_with_naive(const mint\
    \ q, const int N) {\n    using Calculator = Q_Analog_Combination_Calculator<mint>;\n\
    \n    vector<mint> power(2 * N + 1, 1), bracket(2 * N + 1, 0), fact(2 * N + 1,\
    \ 1);\n    for (int n = 1; n <= 2 * N; n++) {\n        power[n] = power[n - 1]\
    \ * q;\n        bracket[n] = bracket[n - 1] + power[n - 1];\n        fact[n] =\
    \ fact[n - 1] * bracket[n];\n    }\n\n    // [n, r] = [n - 1, r - 1] + q^r [n\
    \ - 1, r]\n    vector<vector<mint>> binom(2 * N + 1, vector<mint>(2 * N + 1, 0));\n\
    \    for (int n = 0; n <= 2 * N; n++) {\n        binom[n][0] = 1;\n        for\
    \ (int r = 1; r <= n; r++) {\n            binom[n][r] = binom[n - 1][r - 1] +\
    \ power[r] * binom[n - 1][r];\n        }\n    }\n\n    // \u4F5C\u3063\u305F\u76F4\
    \u5F8C\u306E\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9 (fresh) \u3068, \u4F7F\u3044\u56DE\
    \u3059\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9 (shared) \u306E\u4E21\u65B9\u3067\u78BA\
    \u8A8D\u3059\u308B.\n    Calculator shared(q);\n    auto check = [&](auto query,\
    \ const mint expected) {\n        Calculator fresh(q);\n        assert(query(fresh)\
    \ == expected);\n        assert(query(shared) == expected);\n    };\n\n    for\
    \ (int n = 0; n <= 2 * N; n++) {\n        check([&](Calculator &calc) { return\
    \ calc.q_power(n); }, power[n]);\n        check([&](Calculator &calc) { return\
    \ calc.q_bracket(n); }, bracket[n]);\n        check([&](Calculator &calc) { return\
    \ calc.q_fact(n); }, fact[n]);\n\n        unless (fact[n].is_zero()) {\n     \
    \       check([&](Calculator &calc) { return calc.q_fact_inv(n) * fact[n]; },\
    \ 1);\n        }\n\n        unless (bracket[n].is_zero()) {\n            check([&](Calculator\
    \ &calc) { return calc.q_inv(n) * bracket[n]; }, 1);\n        }\n    }\n\n   \
    \ assert(shared.q_inv(0).is_zero());\n\n    for (int n = 0; n <= N; n++) {\n \
    \       mint falling = 1;\n        for (int r = 0; r <= n; r++) {\n          \
    \  check([&](Calculator &calc) { return calc.q_nCr(n, r); }, binom[n][r]);\n \
    \           check([&](Calculator &calc) { return calc.q_nPr(n, r); }, falling);\n\
    \            falling *= bracket[n - r];\n        }\n\n        for (int r = 0;\
    \ r <= N; r++) {\n            mint expected = n == 0 ? mint(r == 0 ? 1 : 0) :\
    \ binom[n + r - 1][r];\n            check([&](Calculator &calc) { return calc.q_nHr(n,\
    \ r); }, expected);\n        }\n\n        assert(shared.q_nCr(n, -1).is_zero());\n\
    \        assert(shared.q_nCr(n, n + 1).is_zero());\n        assert(shared.q_nPr(n,\
    \ -1).is_zero());\n        assert(shared.q_nPr(n, n + 1).is_zero());\n    }\n\n\
    \    check([&](Calculator &calc) { return calc.q_multinomial_coefficient({});\
    \ }, 1);\n    for (int a = 0; a <= N; a++) for (int b = 0; a + b <= N; b++) for\
    \ (int c = 0; a + b + c <= N; c++) {\n        mint expected = binom[a + b + c][a]\
    \ * binom[b + c][b];\n        check([&](Calculator &calc) { return calc.q_multinomial_coefficient({a,\
    \ b, c}); }, expected);\n    }\n\n    // [n + 1]_q C_n(q) = [2n, n]\n    for (int\
    \ n = 0; n <= N; n++) {\n        assert(bracket[n + 1] * shared.q_catalan(n) ==\
    \ binom[2 * n][n]);\n    }\n    assert(shared.q_catalan(-1).is_zero());\n\n  \
    \  // \u6B63\u3057\u3044\u30AB\u30C3\u30B3\u5217\u306E\u4E3B\u6307\u6570\u306E\
    \u6BCD\u95A2\u6570\u3068\u306E\u6BD4\u8F03. [n + 1]_q = 0 \u306E\u5834\u5408\u3082\
    \u78BA\u8A8D\u3067\u304D\u308B.\n    for (int n = 0; n < int(major_index_count.size());\
    \ n++) {\n        mint expected = 0, power_q = 1;\n        for (int count: major_index_count[n])\
    \ {\n            expected += count * power_q;\n            power_q *= q;\n   \
    \     }\n        check([&](Calculator &calc) { return calc.q_catalan(n); }, expected);\n\
    \    }\n}\n\n// q-\u4E8C\u9805\u4FC2\u6570\u304C, 0 \u304C n - r \u500B, 1 \u304C\
    \ r \u500B\u306E\u5217\u306E\u8EE2\u5012\u6570\u306E\u6BCD\u95A2\u6570\u3067\u3042\
    \u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B.\nvoid verify_inversion() {\n\
    \    using mint = modint<998244353>;\n    const mint q = 3;\n    Q_Analog_Combination_Calculator<mint>\
    \ calc(q);\n\n    for (int n = 0; n <= 10; n++) {\n        vector<mint> total(n\
    \ + 1, 0);\n        for (int S = 0; S < (1 << n); S++) {\n            int ones\
    \ = 0, inversion = 0;\n            for (int i = 0; i < n; i++) {\n           \
    \     if ((S >> i) & 1) { ones++; }\n                else { inversion += ones;\
    \ }\n            }\n            total[ones] += pow(q, inversion);\n        }\n\
    \n        for (int r = 0; r <= n; r++) { assert(calc.q_nCr(n, r) == total[r]);\
    \ }\n    }\n}\n\n// \u4F4D\u6570 Q (= 2, 3, 4) \u306E\u6709\u9650\u4F53\u4E0A\u306E\
    \u884C\u5217\u3092\u5168\u5217\u6319\u3057\u3066, \u30D9\u30AF\u30C8\u30EB\u7A7A\
    \u9593\u306B\u95A2\u3059\u308B\u6570\u3048\u4E0A\u3052\u3092\u78BA\u8A8D\u3059\
    \u308B.\nvoid verify_vector_space(const int Q, const int max_cells) {\n    //\
    \ F_4 = {0, 1, w, w + 1} \u306F 0, 1, 2, 3 \u3067\u8868\u3059.\n    auto add_element\
    \ = [&](int a, int b) { return Q == 4 ? (a ^ b) : (a + b) % Q; };\n    auto mul_element\
    \ = [&](int a, int b) {\n        if (Q != 4) { return a * b % Q; }\n        return\
    \ (a == 0 || b == 0) ? 0 : (a + b - 2) % 3 + 1;\n    };\n\n    // \u30D9\u30AF\
    \u30C8\u30EB\u306F Q \u9032\u6570\u3067\u8868\u3059. x + c y \u3092\u6C42\u3081\
    \u308B.\n    auto combine = [&](int x, int c, int y) {\n        int res = 0;\n\
    \        for (int base = 1; x > 0 || y > 0; base *= Q, x /= Q, y /= Q) {\n   \
    \         res += base * add_element(x % Q, mul_element(c, y % Q));\n        }\n\
    \        return res;\n    };\n\n    for (int m = 0; m <= 4; m++) for (int n =\
    \ 0; n <= 4; n++) {\n        if (m * n > max_cells) { continue; }\n\n        const\
    \ int vectors = intpow(Q, n), matrices = intpow(Q, m * n);\n        vector<int>\
    \ count(m + 1, 0);\n        set<vector<int>> spaces;\n\n        for (int code\
    \ = 0; code < matrices; code++) {\n            // \u884C\u30D9\u30AF\u30C8\u30EB\
    \u306E\u5F35\u308B\u7A7A\u9593\u3092\u5168\u3066\u5217\u6319\u3059\u308B.\n  \
    \          vector<int> space = {0};\n            int rank = 0;\n            for\
    \ (int i = 0, rest = code; i < m; i++, rest /= vectors) {\n                int\
    \ row = rest % vectors;\n                if (find(all(space), row) != space.end())\
    \ { continue; }\n\n                rank++;\n                const int size = space.size();\n\
    \                for (int c = 1; c < Q; c++) for (int j = 0; j < size; j++) {\n\
    \                    space.emplace_back(combine(space[j], c, row));\n        \
    \        }\n            }\n\n            count[rank]++;\n            if (m ==\
    \ n) {\n                sort(all(space));\n                spaces.insert(space);\n\
    \            }\n        }\n\n        // Q \u304C\u6CD5\u3067 0 \u3084 1 \u306B\
    \u306A\u308B\u5834\u5408\u3082\u542B\u3081\u3066\u78BA\u8A8D\u3059\u308B.\n  \
    \      for (int p: {2, 3, 5, 7, 998244353}) {\n            dmint::set_mod(p);\n\
    \            using Calculator = Q_Analog_Combination_Calculator<dmint>;\n\n  \
    \          for (int r = 0; r <= m; r++) { assert(Calculator(Q).rank_count(m, n,\
    \ r) == dmint(count[r])); }\n            assert(Calculator(Q).rank_count(m, n,\
    \ -1).is_zero());\n            assert(Calculator(Q).rank_count(m, n, m + 1).is_zero());\n\
    \n            // \u884C\u304C\u7DDA\u5F62\u72EC\u7ACB\u306A m x n \u884C\u5217\
    \u306E\u6570\n            assert(Calculator(Q).linearly_independent_count(n, m)\
    \ == dmint(count[m]));\n\n            unless (m == n) { continue; }\n\n      \
    \      assert(Calculator(Q).subspace_count(n) == dmint(int(spaces.size())));\n\
    \            for (int r = 0; r <= n; r++) {\n                int expected = 0;\n\
    \                for (auto &space: spaces) { expected += int(space.size()) ==\
    \ intpow(Q, r); }\n                assert(Calculator(Q).subspace_count(n, r) ==\
    \ dmint(expected));\n            }\n        }\n    }\n}\n\nvoid verify() {\n \
    \   build_major_index_count(8);\n\n    // \u5C0F\u3055\u3044\u7D20\u6570\u3067\
    \u306F, \u5168\u3066\u306E q \u306B\u3064\u3044\u3066\u5468\u671F\u3092\u8D85\u3048\
    \u308B\u7BC4\u56F2\u307E\u3067\u78BA\u8A8D\u3059\u308B.\n    for (int p: {2, 3,\
    \ 5, 7, 11, 13}) {\n        dmint::set_mod(p);\n        for (int q = 0; q < p;\
    \ q++) { verify_with_naive<dmint>(q, 30); }\n    }\n\n    // 998244352 \u306F\
    \ -1 (\u5468\u671F 2), 911660635 \u306F 1 \u306E\u539F\u59CB 4 \u4E57\u6839 (\u5468\
    \u671F 4)\n    for (int q: {0, 1, 2, 3, 998244352, 911660635}) {\n        verify_with_naive<modint<998244353>>(q,\
    \ 20);\n    }\n\n    // \u5468\u671F\u304C\u5C0F\u3055\u3044\u3068\u304D\u306F\
    , \u5927\u304D\u3044\u5F15\u6570\u3067\u3082\u8868\u306F\u4F38\u3073\u306A\u3044\
    .\n    Q_Analog_Combination_Calculator<modint<998244353>> calc(998244352);\n \
    \   assert(calc.q_nCr(2000000000, 2) == modint<998244353>(1000000000));\n\n  \
    \  verify_inversion();\n\n    verify_vector_space(2, 12);\n    verify_vector_space(3,\
    \ 9);\n    verify_vector_space(4, 6);\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include\"../../template/template.hpp\"\n#include\"../../Algebra/modint.hpp\"\
    \n#include\"../../Algebra/dynamic_modint.hpp\"\n#include\"../../Counting/Q_Analog_Combination_Calculator.hpp\"\
    \n\nusing dmint = dynamic_modint<0>;\n\n// major_index_count[n][k]: \u9577\u3055\
    \ 2n \u306E\u6B63\u3057\u3044\u30AB\u30C3\u30B3\u5217\u306E\u3046\u3061, \u4E3B\
    \u6307\u6570 (\")(\" \u304C\u73FE\u308C\u308B\u4F4D\u7F6E\u306E\u7DCF\u548C) \u304C\
    \ k \u3067\u3042\u308B\u3082\u306E\u306E\u6570\nvector<vector<int>> major_index_count;\n\
    \nvoid build_major_index_count(const int max_n) {\n    for (int n = 0; n <= max_n;\
    \ n++) {\n        vector<int> count(2 * n * n + 1, 0);\n        for (int S = 0;\
    \ S < (1 << (2 * n)); S++) {\n            // i \u30D3\u30C3\u30C8\u76EE\u304C\
    \ 1 \u306E\u3068\u304D, i \u6587\u5B57\u76EE\u306F \")\"\n            int height\
    \ = 0, major_index = 0;\n            bool valid = true;\n            for (int\
    \ i = 0; i < 2 * n; i++) {\n                bool close = (S >> i) & 1;\n     \
    \           height += close ? -1 : 1;\n                if (height < 0) { valid\
    \ = false; break; }\n                if (i > 0 && !close && ((S >> (i - 1)) &\
    \ 1)) { major_index += i; }\n            }\n            if (valid && height ==\
    \ 0) { count[major_index]++; }\n        }\n        major_index_count.emplace_back(count);\n\
    \    }\n}\n\n// \u5B9A\u7FA9\u3068, \u9664\u7B97\u3092\u7528\u3044\u306A\u3044\
    \ q-Pascal \u306E\u6F38\u5316\u5F0F\u304B\u3089\u6C42\u3081\u305F\u5024\u3068\u6BD4\
    \u8F03\u3059\u308B.\ntemplate<typename mint>\nvoid verify_with_naive(const mint\
    \ q, const int N) {\n    using Calculator = Q_Analog_Combination_Calculator<mint>;\n\
    \n    vector<mint> power(2 * N + 1, 1), bracket(2 * N + 1, 0), fact(2 * N + 1,\
    \ 1);\n    for (int n = 1; n <= 2 * N; n++) {\n        power[n] = power[n - 1]\
    \ * q;\n        bracket[n] = bracket[n - 1] + power[n - 1];\n        fact[n] =\
    \ fact[n - 1] * bracket[n];\n    }\n\n    // [n, r] = [n - 1, r - 1] + q^r [n\
    \ - 1, r]\n    vector<vector<mint>> binom(2 * N + 1, vector<mint>(2 * N + 1, 0));\n\
    \    for (int n = 0; n <= 2 * N; n++) {\n        binom[n][0] = 1;\n        for\
    \ (int r = 1; r <= n; r++) {\n            binom[n][r] = binom[n - 1][r - 1] +\
    \ power[r] * binom[n - 1][r];\n        }\n    }\n\n    // \u4F5C\u3063\u305F\u76F4\
    \u5F8C\u306E\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9 (fresh) \u3068, \u4F7F\u3044\u56DE\
    \u3059\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9 (shared) \u306E\u4E21\u65B9\u3067\u78BA\
    \u8A8D\u3059\u308B.\n    Calculator shared(q);\n    auto check = [&](auto query,\
    \ const mint expected) {\n        Calculator fresh(q);\n        assert(query(fresh)\
    \ == expected);\n        assert(query(shared) == expected);\n    };\n\n    for\
    \ (int n = 0; n <= 2 * N; n++) {\n        check([&](Calculator &calc) { return\
    \ calc.q_power(n); }, power[n]);\n        check([&](Calculator &calc) { return\
    \ calc.q_bracket(n); }, bracket[n]);\n        check([&](Calculator &calc) { return\
    \ calc.q_fact(n); }, fact[n]);\n\n        unless (fact[n].is_zero()) {\n     \
    \       check([&](Calculator &calc) { return calc.q_fact_inv(n) * fact[n]; },\
    \ 1);\n        }\n\n        unless (bracket[n].is_zero()) {\n            check([&](Calculator\
    \ &calc) { return calc.q_inv(n) * bracket[n]; }, 1);\n        }\n    }\n\n   \
    \ assert(shared.q_inv(0).is_zero());\n\n    for (int n = 0; n <= N; n++) {\n \
    \       mint falling = 1;\n        for (int r = 0; r <= n; r++) {\n          \
    \  check([&](Calculator &calc) { return calc.q_nCr(n, r); }, binom[n][r]);\n \
    \           check([&](Calculator &calc) { return calc.q_nPr(n, r); }, falling);\n\
    \            falling *= bracket[n - r];\n        }\n\n        for (int r = 0;\
    \ r <= N; r++) {\n            mint expected = n == 0 ? mint(r == 0 ? 1 : 0) :\
    \ binom[n + r - 1][r];\n            check([&](Calculator &calc) { return calc.q_nHr(n,\
    \ r); }, expected);\n        }\n\n        assert(shared.q_nCr(n, -1).is_zero());\n\
    \        assert(shared.q_nCr(n, n + 1).is_zero());\n        assert(shared.q_nPr(n,\
    \ -1).is_zero());\n        assert(shared.q_nPr(n, n + 1).is_zero());\n    }\n\n\
    \    check([&](Calculator &calc) { return calc.q_multinomial_coefficient({});\
    \ }, 1);\n    for (int a = 0; a <= N; a++) for (int b = 0; a + b <= N; b++) for\
    \ (int c = 0; a + b + c <= N; c++) {\n        mint expected = binom[a + b + c][a]\
    \ * binom[b + c][b];\n        check([&](Calculator &calc) { return calc.q_multinomial_coefficient({a,\
    \ b, c}); }, expected);\n    }\n\n    // [n + 1]_q C_n(q) = [2n, n]\n    for (int\
    \ n = 0; n <= N; n++) {\n        assert(bracket[n + 1] * shared.q_catalan(n) ==\
    \ binom[2 * n][n]);\n    }\n    assert(shared.q_catalan(-1).is_zero());\n\n  \
    \  // \u6B63\u3057\u3044\u30AB\u30C3\u30B3\u5217\u306E\u4E3B\u6307\u6570\u306E\
    \u6BCD\u95A2\u6570\u3068\u306E\u6BD4\u8F03. [n + 1]_q = 0 \u306E\u5834\u5408\u3082\
    \u78BA\u8A8D\u3067\u304D\u308B.\n    for (int n = 0; n < int(major_index_count.size());\
    \ n++) {\n        mint expected = 0, power_q = 1;\n        for (int count: major_index_count[n])\
    \ {\n            expected += count * power_q;\n            power_q *= q;\n   \
    \     }\n        check([&](Calculator &calc) { return calc.q_catalan(n); }, expected);\n\
    \    }\n}\n\n// q-\u4E8C\u9805\u4FC2\u6570\u304C, 0 \u304C n - r \u500B, 1 \u304C\
    \ r \u500B\u306E\u5217\u306E\u8EE2\u5012\u6570\u306E\u6BCD\u95A2\u6570\u3067\u3042\
    \u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B.\nvoid verify_inversion() {\n\
    \    using mint = modint<998244353>;\n    const mint q = 3;\n    Q_Analog_Combination_Calculator<mint>\
    \ calc(q);\n\n    for (int n = 0; n <= 10; n++) {\n        vector<mint> total(n\
    \ + 1, 0);\n        for (int S = 0; S < (1 << n); S++) {\n            int ones\
    \ = 0, inversion = 0;\n            for (int i = 0; i < n; i++) {\n           \
    \     if ((S >> i) & 1) { ones++; }\n                else { inversion += ones;\
    \ }\n            }\n            total[ones] += pow(q, inversion);\n        }\n\
    \n        for (int r = 0; r <= n; r++) { assert(calc.q_nCr(n, r) == total[r]);\
    \ }\n    }\n}\n\n// \u4F4D\u6570 Q (= 2, 3, 4) \u306E\u6709\u9650\u4F53\u4E0A\u306E\
    \u884C\u5217\u3092\u5168\u5217\u6319\u3057\u3066, \u30D9\u30AF\u30C8\u30EB\u7A7A\
    \u9593\u306B\u95A2\u3059\u308B\u6570\u3048\u4E0A\u3052\u3092\u78BA\u8A8D\u3059\
    \u308B.\nvoid verify_vector_space(const int Q, const int max_cells) {\n    //\
    \ F_4 = {0, 1, w, w + 1} \u306F 0, 1, 2, 3 \u3067\u8868\u3059.\n    auto add_element\
    \ = [&](int a, int b) { return Q == 4 ? (a ^ b) : (a + b) % Q; };\n    auto mul_element\
    \ = [&](int a, int b) {\n        if (Q != 4) { return a * b % Q; }\n        return\
    \ (a == 0 || b == 0) ? 0 : (a + b - 2) % 3 + 1;\n    };\n\n    // \u30D9\u30AF\
    \u30C8\u30EB\u306F Q \u9032\u6570\u3067\u8868\u3059. x + c y \u3092\u6C42\u3081\
    \u308B.\n    auto combine = [&](int x, int c, int y) {\n        int res = 0;\n\
    \        for (int base = 1; x > 0 || y > 0; base *= Q, x /= Q, y /= Q) {\n   \
    \         res += base * add_element(x % Q, mul_element(c, y % Q));\n        }\n\
    \        return res;\n    };\n\n    for (int m = 0; m <= 4; m++) for (int n =\
    \ 0; n <= 4; n++) {\n        if (m * n > max_cells) { continue; }\n\n        const\
    \ int vectors = intpow(Q, n), matrices = intpow(Q, m * n);\n        vector<int>\
    \ count(m + 1, 0);\n        set<vector<int>> spaces;\n\n        for (int code\
    \ = 0; code < matrices; code++) {\n            // \u884C\u30D9\u30AF\u30C8\u30EB\
    \u306E\u5F35\u308B\u7A7A\u9593\u3092\u5168\u3066\u5217\u6319\u3059\u308B.\n  \
    \          vector<int> space = {0};\n            int rank = 0;\n            for\
    \ (int i = 0, rest = code; i < m; i++, rest /= vectors) {\n                int\
    \ row = rest % vectors;\n                if (find(all(space), row) != space.end())\
    \ { continue; }\n\n                rank++;\n                const int size = space.size();\n\
    \                for (int c = 1; c < Q; c++) for (int j = 0; j < size; j++) {\n\
    \                    space.emplace_back(combine(space[j], c, row));\n        \
    \        }\n            }\n\n            count[rank]++;\n            if (m ==\
    \ n) {\n                sort(all(space));\n                spaces.insert(space);\n\
    \            }\n        }\n\n        // Q \u304C\u6CD5\u3067 0 \u3084 1 \u306B\
    \u306A\u308B\u5834\u5408\u3082\u542B\u3081\u3066\u78BA\u8A8D\u3059\u308B.\n  \
    \      for (int p: {2, 3, 5, 7, 998244353}) {\n            dmint::set_mod(p);\n\
    \            using Calculator = Q_Analog_Combination_Calculator<dmint>;\n\n  \
    \          for (int r = 0; r <= m; r++) { assert(Calculator(Q).rank_count(m, n,\
    \ r) == dmint(count[r])); }\n            assert(Calculator(Q).rank_count(m, n,\
    \ -1).is_zero());\n            assert(Calculator(Q).rank_count(m, n, m + 1).is_zero());\n\
    \n            // \u884C\u304C\u7DDA\u5F62\u72EC\u7ACB\u306A m x n \u884C\u5217\
    \u306E\u6570\n            assert(Calculator(Q).linearly_independent_count(n, m)\
    \ == dmint(count[m]));\n\n            unless (m == n) { continue; }\n\n      \
    \      assert(Calculator(Q).subspace_count(n) == dmint(int(spaces.size())));\n\
    \            for (int r = 0; r <= n; r++) {\n                int expected = 0;\n\
    \                for (auto &space: spaces) { expected += int(space.size()) ==\
    \ intpow(Q, r); }\n                assert(Calculator(Q).subspace_count(n, r) ==\
    \ dmint(expected));\n            }\n        }\n    }\n}\n\nvoid verify() {\n \
    \   build_major_index_count(8);\n\n    // \u5C0F\u3055\u3044\u7D20\u6570\u3067\
    \u306F, \u5168\u3066\u306E q \u306B\u3064\u3044\u3066\u5468\u671F\u3092\u8D85\u3048\
    \u308B\u7BC4\u56F2\u307E\u3067\u78BA\u8A8D\u3059\u308B.\n    for (int p: {2, 3,\
    \ 5, 7, 11, 13}) {\n        dmint::set_mod(p);\n        for (int q = 0; q < p;\
    \ q++) { verify_with_naive<dmint>(q, 30); }\n    }\n\n    // 998244352 \u306F\
    \ -1 (\u5468\u671F 2), 911660635 \u306F 1 \u306E\u539F\u59CB 4 \u4E57\u6839 (\u5468\
    \u671F 4)\n    for (int q: {0, 1, 2, 3, 998244352, 911660635}) {\n        verify_with_naive<modint<998244353>>(q,\
    \ 20);\n    }\n\n    // \u5468\u671F\u304C\u5C0F\u3055\u3044\u3068\u304D\u306F\
    , \u5927\u304D\u3044\u5F15\u6570\u3067\u3082\u8868\u306F\u4F38\u3073\u306A\u3044\
    .\n    Q_Analog_Combination_Calculator<modint<998244353>> calc(998244352);\n \
    \   assert(calc.q_nCr(2000000000, 2) == modint<998244353>(1000000000));\n\n  \
    \  verify_inversion();\n\n    verify_vector_space(2, 12);\n    verify_vector_space(3,\
    \ 9);\n    verify_vector_space(4, 6);\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Algebra/modint.hpp
  - Algebra/dynamic_modint.hpp
  - Counting/Q_Analog_Combination_Calculator.hpp
  - Counting/Combination_Calculator.hpp
  isVerificationFile: true
  path: verify/original/Q_Analog_Combination_Calculator.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Q_Analog_Combination_Calculator.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Q_Analog_Combination_Calculator.test.cpp
- /verify/verify/original/Q_Analog_Combination_Calculator.test.cpp.html
title: verify/original/Q_Analog_Combination_Calculator.test.cpp
---
