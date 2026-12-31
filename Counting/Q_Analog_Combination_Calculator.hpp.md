---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Counting/Combination_Calculator.hpp
    title: "\u7D44\u307F\u5408\u308F\u305B\u8AD6\u306B\u95A2\u3059\u308B\u57FA\u672C\
      \u7684\u306A\u8A08\u7B97"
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
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Q_Analog_Combination_Calculator.test.cpp
    title: verify/original/Q_Analog_Combination_Calculator.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
    title: verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "q \u3092\u56FA\u5B9A\u3057\u305F\u8A08\u7B97\u6A5F\u3092\u4F5C\
      \u6210\u3057, n \u756A\u76EE\u307E\u3067\u306E\u8868\u3092\u524D\u8A08\u7B97\
      \u3059\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Q_Analog_Combination_Calculator.hpp
  bundledCode: "#line 2 \"Counting/Q_Analog_Combination_Calculator.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Q_Analog_Combination_Calculator.hpp\n\
    \n#line 2 \"Counting/Combination_Calculator.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Combination_Calculator.hpp\n\
    \n#line 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    }\n};\n#line 6 \"Counting/Combination_Calculator.hpp\"\n\ntemplate<typename\
    \ mint>\nclass Combination_Calculator {\n    private:\n    vector<mint> _fact,\
    \ _fact_inv;\n\n    void resize(const int m) {\n        if (m < _fact.size())\
    \ { return; }\n\n        int current_size = _fact.size();\n        int next_size\
    \ = min(max(2 * current_size, m + 1), mint::mod());\n\n        _fact.resize(next_size);\n\
    \        _fact_inv.resize(next_size);\n\n        for (int k = current_size; k\
    \ < next_size; k++) {\n            _fact[k] = k * _fact[k - 1];\n        }\n\n\
    \        _fact_inv.back() = _fact.back().inverse();\n\n        for (int k = next_size\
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
    \ r);\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Q_Analog_Combination_Calculator.hpp\n\
    \n#include\"Combination_Calculator.hpp\"\n#include\"../template/template.hpp\"\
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
    \ r);\n    }\n};\n"
  dependsOn:
  - Counting/Combination_Calculator.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Counting/Q_Analog_Combination_Calculator.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
  - verify/original/Q_Analog_Combination_Calculator.test.cpp
documentation_of: Counting/Q_Analog_Combination_Calculator.hpp
layout: document
title: "$q$ -\u985E\u4F3C\u306B\u3088\u308B\u7D44\u307F\u5408\u308F\u305B\u8AD6\u306B\
  \u95A2\u3059\u308B\u57FA\u672C\u7684\u306A\u8A08\u7B97"
---

## Outline

素数 $p$ と $q \in \mathbb{F}_p$ を固定して, $q$ -数, $q$ -階乗, $q$ -二項係数, $q$ -順列, $q$ -重複組合せ, $q$ -多項係数, $q$ -Catalan 数を $\mathbb{F}_p$ において計算する.

また, $q$ が素数冪のとき, 位数 $q$ の有限体上のベクトル空間について, 線形独立なベクトルの組, 部分空間, 階数を指定した行列の数を $p$ で割った余りを計算する.

$q$ -階乗とその逆元の表を必要に応じて伸ばしながら保持する. $q$ -階乗が $0$ になる範囲では, $q$ -Lucas の定理を用いる.

$q = 1$ の場合は, [通常の組み合わせ論の計算](./Combination_Calculator.hpp)に一致する.

## Theory

### 理論付け

以下, 特に断らない限り, $n, r$ は非負整数とする.

<div class="definition" markdown="1">

定義 1
---

ある理論に対して, $q \to 1$ の極限によって元の理論に一致するようなパラメータ $q$ を導入して拡張したものを, 元の理論の **$q$ -類似**という.

</div>

<div class="definition" markdown="1">

定義 2
---

$q$ を不定元とする.

* $\displaystyle [n] _q := \sum _{k=0}^{n-1} q^k = \dfrac{1-q^n}{1-q}$ を **$q$ -数**という.
* $\displaystyle [n] _q! := \prod _{k=1}^{n} [k] _q$ を **$q$ -階乗**という.
* $0 \leq r \leq n$ に対して, $\dbinom{n}{r} _q := \dfrac{[n] _q!}{[r] _q! [n-r] _q!}$ を **$q$ -二項係数**という. $r \lt 0$ や $r \gt n$ のときは $0$ とする.
* 非負整数 $k_1, k_2, \dots, k_m$ に対して, $\dbinom{k_1 + k_2 + \dots + k_m}{k_1, k_2, \dots, k_m} _q := \dfrac{[k_1 + k_2 + \dots + k_m] _q!}{[k_1] _q! [k_2] _q! \dots [k_m] _q!}$ を **$q$ -多項係数**という.

</div>

<div class="proposition" markdown="1">

命題 3
---

$q$ -数 $[n] _q$ は, 非負整数 $n$ の $q$ -類似である. すなわち, 以下が成り立つ.

$$ \lim_{q \to 1} [n] _q = n. $$

</div>

<div class="proof" markdown="1">

証明
---

各 $k = 0, 1, \dots, n-1$ に対して, $q \to 1$ のとき $q^k \to 1$ である. よって,

$$ \lim_{q \to 1} [n] _q = \sum_{k=0}^{n-1} \lim_{q \to 1} q^k = \sum_{k=0}^{n-1} 1 = n $$

である.

</div>

<div class="corollary" markdown="1">

系 4
---

$q$ -階乗, $q$ -二項係数, $q$ -多項係数は, それぞれ階乗, 二項係数, 多項係数の $q$ -類似である.

</div>

<div class="proof" markdown="1">

証明
---

いずれも $q$ -数の積と商で定義されているので, 命題 3 と極限の四則演算より従う.

</div>

<div class="proposition" markdown="1">

命題 5
---

$1 \leq r \leq n$ とする. このとき, 以下が成り立つ.

$$ \dbinom{n}{r} _q = \dbinom{n-1}{r-1} _q + q^r \dbinom{n-1}{r} _q. $$

特に, $q$ -二項係数は $q$ の整数係数多項式である.

</div>

<div class="proof" markdown="1">

証明
---

$r = n$ のときは両辺とも $1$ である. $r \lt n$ のときは, $[n] _q = [r] _q + q^r [n-r] _q$ の両辺に $\dfrac{[n-1] _q!}{[r] _q! [n-r] _q!}$ を掛ければよい.

$\dbinom{n}{0} _q = 1$ なので, 後半は $n$ に関する帰納法によって従う.

</div>

<div class="proposition" markdown="1">

命題 6
---

$k_1, k_2, \dots, k_m$ を非負整数とし, $s_i := k_1 + k_2 + \dots + k_i$ とする. このとき, 以下が成り立つ.

$$ \dbinom{s_m}{k_1, k_2, \dots, k_m} _q = \prod_{i=1}^{m} \dbinom{s_i}{k_i} _q. $$

特に, $q$ -多項係数は $q$ の整数係数多項式である.

</div>

<div class="proof" markdown="1">

証明
---

$s_i - k_i = s_{i-1}$ (ただし, $s_0 := 0$) なので, 右辺の分子と分母が順に打ち消し合う.

</div>

<div class="proposition" markdown="1">

命題 7
---

$q$ -二項定理: $X$ を不定元とする. このとき, 以下が成り立つ.

$$ \prod_{i=0}^{n-1} (1 + q^i X) = \sum_{r=0}^{n} q^{r(r-1)/2} \dbinom{n}{r} _q X^r. $$

</div>

<div class="proof" markdown="1">

証明
---

$n$ に関する帰納法で示す. $n = 0$ のときは両辺とも $1$ である.

$n \geq 1$ とする. 左辺は $(1 + X) \displaystyle \prod_{i=0}^{n-2} (1 + q^i (qX))$ と書けるので, 帰納法の仮定より, $X^r$ の係数は

$$ q^{r(r-1)/2} q^r \dbinom{n-1}{r} _q + q^{(r-1)(r-2)/2} q^{r-1} \dbinom{n-1}{r-1} _q = q^{r(r-1)/2} \left( q^r \dbinom{n-1}{r} _q + \dbinom{n-1}{r-1} _q \right) $$

である. 命題 5 より, これは右辺の $X^r$ の係数に等しい.

</div>

<div class="definition" markdown="1">

定義 8
---

$\displaystyle C_n(q) := \dfrac{1}{[n+1] _q} \dbinom{2n}{n} _q = \dfrac{[2n] _q!}{[n+1] _q! [n] _q!}$ を **$q$ -Catalan 数**という.

</div>

<div class="proposition" markdown="1">

命題 9
---

$q$ -Catalan 数 $C_n(q)$ は, Catalan 数 $C_n$ の $q$ -類似である.

</div>

<div class="proof" markdown="1">

証明
---

$C_n = \dfrac{(2n)!}{(n+1)! n!}$ なので, 系 4 と同様に, 命題 3 と極限の四則演算より従う.

</div>

<div class="proposition" markdown="1">

命題 10
---

以下が成り立つ.

$$ C_n(q) = \dbinom{2n}{n} _q - q \dbinom{2n}{n+1} _q. $$

特に, $q$ -Catalan 数は $q$ の整数係数多項式である.

</div>

<div class="proof" markdown="1">

証明
---

$q$ -二項係数の定義より, $\dbinom{2n}{n+1} _q = \dfrac{[n] _q}{[n+1] _q} \dbinom{2n}{n} _q$ である ($n = 0$ のときは両辺とも $0$ である). また, $[n+1] _q = 1 + q [n] _q$ である. よって,

$$ \begin{align*} \dbinom{2n}{n} _q - q \dbinom{2n}{n+1} _q &= \dfrac{[n+1] _q - q [n] _q}{[n+1] _q} \dbinom{2n}{n} _q \\ &= \dfrac{1}{[n+1] _q} \dbinom{2n}{n} _q \\ &= C_n(q) \end{align*} $$

である. 後半は命題 5 より従う.

</div>

$q$ -類似は, 有限体上のベクトル空間に関する数え上げに現れる. 以下の命題 11, 12, 13 では, $q$ を素数冪とし, 位数 $q$ の有限体を $\mathbb{F} _q$ と書く.

<div class="proposition" markdown="1">

命題 11
---

$0 \leq r \leq n$ とし, $V$ を $\mathbb{F} _q$ 上の $n$ 次元ベクトル空間とする. $V$ の線形独立なベクトルの組 $(v_1, v_2, \dots, v_r)$ の数は, 以下で与えられる.

$$ \prod_{i=0}^{r-1} (q^n - q^i) = q^{r(r-1)/2} (q-1)^r \prod_{i=0}^{r-1} [n-i] _q. $$

特に, $\mathbb{F} _q$ 上の $n$ 次正則行列の数は, $q^{n(n-1)/2} (q-1)^n [n] _q!$ である.

</div>

<div class="proof" markdown="1">

証明
---

$v_1, \dots, v_i$ が線形独立であるとき, $v_1, \dots, v_i, v_{i+1}$ が線形独立であることと, $v_{i+1}$ が $v_1, \dots, v_i$ の張る $i$ 次元部分空間に属さないことは同値である. よって, $v_{i+1}$ の選び方は $q^n - q^i$ 通りである. 等式は, $q^n - q^i = q^i (q^{n-i} - 1) = q^i (q-1) [n-i] _q$ より従う.

$n$ 次正方行列が正則であることと, $n$ 本の行ベクトルが線形独立であることは同値なので, 後半は $r = n$ の場合である.

</div>

<div class="proposition" markdown="1">

命題 12
---

$0 \leq r \leq n$ とする. $\mathbb{F} _q$ 上の $n$ 次元ベクトル空間 $V$ の $r$ 次元部分空間の数は, $\dbinom{n}{r} _q$ である. 特に, $V$ の部分空間の総数は, $\displaystyle \sum _{r=0}^{n} \dbinom{n}{r} _q$ である.

</div>

<div class="proof" markdown="1">

証明
---

$V$ の線形独立な $r$ 個のベクトルの組は, それらが張る $r$ 次元部分空間 $W$ を決めてから, $W$ の順序付きの基底を選ぶことで, 一意に得られる. $W$ の順序付きの基底の数は $W$ によらないので, 命題 11 より, 求める数は

$$ \dfrac{q^{r(r-1)/2} (q-1)^r \prod_{i=0}^{r-1} [n-i] _q}{q^{r(r-1)/2} (q-1)^r [r] _q!} = \dfrac{[n] _q!}{[r] _q! [n-r] _q!} = \dbinom{n}{r} _q $$

である.

</div>

<div class="proposition" markdown="1">

命題 13
---

$0 \leq r \leq \min(m, n)$ とする. $\mathbb{F} _q$ 上の $m \times n$ 行列のうち, 階数が $r$ であるものの数は, 以下で与えられる.

$$ \dbinom{m}{r} _q \prod_{i=0}^{r-1} (q^n - q^i). $$

</div>

<div class="proof" markdown="1">

証明
---

$m \times n$ 行列を線形写像 $\mathbb{F} _q^n \to \mathbb{F} _q^m$ とみなす. 階数が $r$ であることは, 像が $r$ 次元であることと同値である. 像となる $r$ 次元部分空間 $W \subset \mathbb{F} _q^m$ の選び方は, 命題 12 より $\dbinom{m}{r} _q$ 通りである.

$W$ の基底を固定すると, 像が $W$ である線形写像は, 階数が $r$ の $r \times n$ 行列と $1$ 対 $1$ に対応する. これは, $r$ 本の行ベクトルが $\mathbb{F} _q^n$ において線形独立である行列なので, その数は命題 11 で与えられる.

</div>

### アルゴリズム

$q$ -二項係数, $q$ -多項係数, $q$ -Catalan 数, および命題 11, 12, 13 の個数は, いずれも $q$ の整数係数多項式である. よって, $q$ に $\mathbb{F}_p$ の元を代入できる. 以下, $q \in \mathbb{F}_p$ とし, これらは多項式に代入した値とする.

特に, 素数冪 $q$ に対する命題 11, 12, 13 の個数を $p$ で割った余りは, $q$ を $p$ で割った余りを代入することで求まる. $p$ は $\mathbb{F} _q$ の標数と異なっていてもよいし, 等しくてもよい.

<div class="definition" markdown="1">

定義 14
---

$q \in \mathbb{F}_p$ とする. $\mathbb{F}_p$ において $[d] _q = 0$ となる正の整数 $d$ が存在するとき, その最小値を $q$ の**周期**という.

</div>

<div class="proposition" markdown="1">

命題 15
---

$q \in \mathbb{F}_p$ の周期について, 以下が成り立つ.

* (1) $q = 0$ のとき, 周期は存在しない.
* (2) $q = 1$ のとき, 周期は $p$ である.
* (3) $q \neq 0, 1$ のとき, 周期は $q$ の乗法に関する位数である.

特に, $q \neq 0$ ならば周期は存在し, $p$ 以下である.

</div>

<div class="proof" markdown="1">

証明
---

* (1) $n \geq 1$ ならば $[n] _q = 1$ である.
* (2) $[n] _q = n$ である.
* (3) $(1 - q) [n] _q = 1 - q^n$ と $1 - q \neq 0$ より, $[n] _q = 0$ であることと $q^n = 1$ であることは同値である.

</div>

<div class="proposition" markdown="1">

命題 16
---

$q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n$ を $d$ で割った余りを $b$ とすると, 以下が成り立つ.

* (1) $q^n = q^b$.
* (2) $[n] _q = [b] _q$. 特に, $[n] _q = 0$ であることと $d \mid n$ であることは同値である.
* (3) $[n] _q! = 0$ であることと $n \geq d$ であることは同値である.

</div>

<div class="proof" markdown="1">

証明
---

* (1) $1 - q^d = (1 - q) [d] _q = 0$ より, $q^d = 1$ である.
* (2) $[n+d] _q = [d] _q + q^d [n] _q = [n] _q$ である. また, $d$ の最小性より, $1 \leq b \lt d$ ならば $[b] _q \neq 0$ である.
* (3) (2) より従う.

</div>

よって, $0 \leq k \lt d$ (周期が存在しないときは $k \geq 0$) に対する $q^k, [k] _q, [k] _q!, ([k] _q!)^{-1}$ を表に持てば, $q^n$ と $q$ -数, $q$ -階乗は全ての $n$ に対して求まる. $q$ -二項係数は次の定理で求める.

<div class="theorem" markdown="1">

定理 17
---

$q$ -Lucas の定理: $q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n = ad + b, r = sd + t ~ (0 \leq b \lt d, 0 \leq t \lt d)$ とすると, $\mathbb{F}_p$ において以下が成り立つ.

$$ \dbinom{n}{r} _q = \dbinom{a}{s} \dbinom{b}{t} _q. $$

ここで, $\dbinom{a}{s}$ は通常の二項係数である.

</div>

<div class="proof" markdown="1">

証明
---

$0 \lt r \lt d$ のとき, $[r] _q! [d-r] _q! \dbinom{d}{r} _q = [d] _q! = 0$ と命題 16 (3) より, $\dbinom{d}{r} _q = 0$ である. よって, $c := q^{d(d-1)/2}$ とすると, 命題 7 より,

$$ \prod_{i=0}^{d-1} (1 + q^i X) = 1 + c X^d $$

である. $q^d = 1$ なので,

$$ \prod_{i=0}^{n-1} (1 + q^i X) = (1 + c X^d)^a \prod_{i=0}^{b-1} (1 + q^i X) $$

である. $b \lt d$ に注意して, 両辺の $X^r = X^{sd+t}$ の係数を比較すると, 命題 7 より,

$$ q^{r(r-1)/2} \dbinom{n}{r} _q = c^s \dbinom{a}{s} \cdot q^{t(t-1)/2} \dbinom{b}{t} _q $$

である. ここで,

$$ \dfrac{r(r-1)}{2} = s \cdot \dfrac{d(d-1)}{2} + \dfrac{t(t-1)}{2} + d \left( st + d \cdot \dfrac{s(s-1)}{2} \right) $$

と $q^d = 1$ より, $q^{r(r-1)/2} = c^s q^{t(t-1)/2} \neq 0$ である. よって, 両辺をこれで割ればよい.

</div>

$\dbinom{b}{t} _q$ は, $b \lt d$ なので表から求まる. $\dbinom{a}{s}$ は, 定理 17 で $q = 1$ とした場合 (通常の Lucas の定理) を繰り返し用いて, $p$ 未満の二項係数の積に分解する.

$q$ -順列の数は, 次の命題で求める.

<div class="proposition" markdown="1">

命題 18
---

$0 \leq r \leq n$ とし, $q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n, n-r$ を $d$ で割った商をそれぞれ $a, a'$, 余りをそれぞれ $b, b'$ とすると, 以下が成り立つ.

$$ \prod_{i=0}^{r-1} [n-i] _q = \begin{cases} [b] _q! ([b'] _q!)^{-1} & (a = a') \\ 0 & (a \neq a') \end{cases} $$

</div>

<div class="proof" markdown="1">

証明
---

$a \neq a'$ のとき, $n-r+1, \dots, n$ の中に $d$ の倍数があるので, 命題 16 (2) より, 積は $0$ である. $a = a'$ のとき, 命題 16 (2) より, 積は $[b'+1] _q [b'+2] _q \dots [b] _q$ に等しい.

</div>

$q$ -多項係数は, 命題 6 により $q$ -二項係数の積として求める.

$q$ -Catalan 数は, 命題 10 により求める. 定義の式と異なり除算を含まないので, $\mathbb{F}_p$ において $[n+1] _q = 0$ となる場合にも用いることができる.

ベクトル空間に関する個数は, 命題 11, 12, 13 の式により, $q$ -二項係数, $q$ -順列の数, $q$ と $q-1$ の冪から求める.

#### 計算量

表の長さが足りないときは, 長さを「現在の $2$ 倍」と「必要な長さ」の大きい方に伸ばす. ただし, 途中で周期 $d$ が見つかった場合は, 長さ $d$ で打ち切り, 以降は伸ばさない.

<div class="proposition" markdown="1">

命題 19
---

法 $p$ の下での逆元計算は $O(\log p)$ 時間であるとする. 最終的な表の長さを $N$ とすると, 表の計算にかかる時間の合計は $O(N + \log N \log p)$ 時間である.

</div>

<div class="proof" markdown="1">

証明
---

表を長さ $L$ 伸ばすのにかかる時間は $O(L + \log p)$ 時間である. 表の長さは伸ばすたびに $2$ 倍以上になる (周期が見つかる最後の $1$ 回を除く) ので, 伸ばす回数は $O(\log N)$ 回である. これらを合計すればよい.

</div>

### 実装

* `period` は周期 $d$ である. まだ見つかっていないとき, または存在しないときは $-1$ とする.
* `_power[k]`, `_bracket[k]`, `_fact[k]`, `_fact_inv[k]` は, それぞれ $q^k, [k] _q, [k] _q!, ([k] _q!)^{-1}$ である.

## Contents

以下, `mint` の法を $p$, $q$ の周期を $d$ とする. $q = 0$ のときは $d = \infty$ とみなす. 「ならし」の計算量は, アルゴリズムの節で述べた表の計算を全ての呼び出しにならしたものである.

### Constructor

```cpp
template<typename mint> class Q_Analog_Combination_Calculator
Q_Analog_Combination_Calculator(const mint q)
Q_Analog_Combination_Calculator(const mint q, const int n)
```

* パラメータを $q$ とする計算機を作成し, $n$ 以下 (ただし, $d$ 未満) の表を前計算する.
* $n$ を省略した場合は $n = 0$ とする. 表は必要に応じて伸びるので, $n$ は上限ではない.
* **制約**
  * $p$ は素数である.
  * $n \geq 0$.
* **注意**
  * `dynamic_modint` のように法を変更できる型では, 法を設定してから作成する. 法を変更した後は, 作り直す必要がある.
* **計算量**
  * $O(\min(n, d) + \log p)$ 時間.

### q_power

```cpp
mint q_power(const int k)
```

* $q^k$ を計算する.
* **制約**
  * $k \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_bracket

```cpp
mint q_bracket(const int n)
```

* $q$ -数 $[n] _q$ を計算する.
* **制約**
  * $n \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_fact

```cpp
mint q_fact(const int n)
```

* $q$ -階乗 $[n] _q!$ を計算する. $n \geq d$ のときは $0$ である.
* **制約**
  * $n \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_fact_inv

```cpp
mint q_fact_inv(const int n)
```

* $q$ -階乗の逆元 $([n] _q!)^{-1}$ を計算する.
* **制約**
  * $0 \leq n \lt d$ ($n \geq d$ のときは `assert` に失敗する).
* **計算量**
  * ならし $O(1)$ 時間.

### q_inv

```cpp
mint q_inv(const int n)
```

* $q$ -数の逆元 $([n] _q)^{-1}$ を計算する. $n \leq 0$ のときは $0$ を返す.
* **制約**
  * $n \geq 1$ の場合は, $n$ は $d$ の倍数ではない (倍数のときは `assert` に失敗する).
* **計算量**
  * ならし $O(1)$ 時間.

### q_nCr

```cpp
mint q_nCr(const int n, const int r)
```

* $q$ -二項係数 $\dbinom{n}{r} _q$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **計算量**
  * $n \lt dp$ のとき, ならし $O(1)$ 時間.
  * 一般には, ならし $O(1 + \log_p n)$ 時間.

### q_nPr

```cpp
mint q_nPr(const int n, const int r)
```

* $q$ -順列の数 $[n] _q [n-1] _q \dots [n-r+1] _q$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **計算量**
  * ならし $O(1)$ 時間.

### q_nHr

```cpp
mint q_nHr(const int n, const int r)
```

* $q$ -重複組合せの数 $\dbinom{n+r-1}{r} _q$ を計算する. ただし, $n = r = 0$ のときは $1$ とする. $r \lt 0$ のときは $0$ を返す.
* **制約**
  * $n \geq 0$.
  * $n + r - 1$ は `int` に収まる.
* **計算量**
  * `q_nCr(n + r - 1, r)` と同じ.

### q_multinomial_coefficient

```cpp
mint q_multinomial_coefficient(const vector<int> &ks)
```

* `ks` を $(k_1, \dots, k_m)$ として, $q$ -多項係数 $\dbinom{k_1+\dots+k_m}{k_1, \dots, k_m} _q$ を計算する.
* **制約**
  * $k_i \geq 0$.
  * $k_1 + \dots + k_m$ は `int` に収まる.
* **計算量**
  * `q_nCr` の $m$ 回分.

### q_catalan

```cpp
mint q_catalan(const int n)
```

* $q$ -Catalan 数 $C_n(q)$ を計算する. $n \lt 0$ のときは $0$ を返す.
* **制約**
  * $2n$ は `int` に収まる.
* **計算量**
  * `q_nCr` の $2$ 回分.

### linearly_independent_count

```cpp
mint linearly_independent_count(const int n, const int r)
```

* 位数 $q$ の有限体上の $n$ 次元ベクトル空間における, 線形独立なベクトルの組 $(v_1, \dots, v_r)$ の数を計算する. 順序を区別する. $0 \leq r \leq n$ でないときは $0$ を返す.
* $r = n$ とすると, $n$ 次正則行列の数になる.
* **制約**
  * $q$ は素数冪である. コンストラクタには, $q$ を $p$ で割った余りを与えればよい.
* **計算量**
  * ならし $O(1 + \log r)$ 時間.

### subspace_count

```cpp
(1) mint subspace_count(const int n, const int r)
(2) mint subspace_count(const int n)
```

* (1) 位数 $q$ の有限体上の $n$ 次元ベクトル空間の $r$ 次元部分空間の数を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* (2) 位数 $q$ の有限体上の $n$ 次元ベクトル空間の部分空間の総数を計算する. $n \lt 0$ のときは $0$ を返す.
* **制約**
  * `linearly_independent_count` と同じ.
* **計算量**
  * (1) `q_nCr` と同じ.
  * (2) `q_nCr` の $n+1$ 回分.

### rank_count

```cpp
mint rank_count(const int m, const int n, const int r)
```

* 位数 $q$ の有限体上の $m \times n$ 行列のうち, 階数が $r$ であるものの数を計算する. $0 \leq r \leq \min(m, n)$ でないときは $0$ を返す.
* **制約**
  * `linearly_independent_count` と同じ.
* **計算量**
  * `q_nCr` と `linearly_independent_count` の $1$ 回分ずつ.

## History

|日付|内容|
|:---:|:---:|
|2026/12/27|`q_catalan`, `linearly_independent_count`, `subspace_count`, `rank_count` を追加|
|2026/12/27|クラス名を `Q_Analog_Combination_Calculator` に変更, 配列外参照と `q_inv` の誤りを修正, 周期以上の引数に対応|
|2025/12/04|`Q_Analog_Calculator` の実装|
