---
data:
  _extendedDependsOn:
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
    path: verify/original/Potentialized_Union_Find.test.cpp
    title: verify/original/Potentialized_Union_Find.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
    title: verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
    title: verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\u5B9A\u306E\
      \ n \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\u3059\u308B\
      ."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentialized_Union_Find.hpp
  bundledCode: "#line 2 \"Union_Find/Potentialized_Union_Find.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentialized_Union_Find.hpp\n\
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
    \    }\n};\n#line 6 \"Union_Find/Potentialized_Union_Find.hpp\"\n\ntemplate<typename\
    \ Pot>\nclass Potentialized_Union_Find {\n    int n, _group_number;\n    vector<int>\
    \ par, rank;\n    vector<Pot> pot; // P(x) = pot[x] P(par[x])\n    vector<bool>\
    \ valid;\n    vector<int> link; // \u540C\u3058\u9023\u7D50\u6210\u5206\u306E\u9802\
    \u70B9\u3092\u8F2A\u72B6\u306B\u3064\u306A\u3050\u30EA\u30B9\u30C8\n\n    Pot\
    \ unit;\n    function<Pot(const Pot&, const Pot&)> add;\n    function<Pot(const\
    \ Pot&)> neg;\n\n    public:\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u304C\u672A\u5B9A\u306E n \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\
    \u6210\u3059\u308B.\n    /// @param n \u9802\u70B9\u6570 (n >= 0)\n    /// @param\
    \ add \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u306E\u6F14\u7B97 (\u7D50\u5408\u5F8B\
    \u3092\u6E80\u305F\u3059. \u975E\u53EF\u63DB\u3067\u3082\u3088\u3044)\n    ///\
    \ @param unit add \u306E\u5358\u4F4D\u5143\n    /// @param neg \u9006\u5143\u3092\
    \u8FD4\u3059\u95A2\u6570\n    Potentialized_Union_Find(int n, function<Pot(const\
    \ Pot&, const Pot&)> add, const Pot &unit, const function<Pot(const Pot &)> neg):\n\
    \        n(n), _group_number(n), par(vector<int>(n, -1)), rank(vector<int>(n,\
    \ 0)), pot(vector<Pot>(n, unit)), valid(vector<bool>(n, true)), link(n),\n   \
    \     unit(unit), add(add), neg(neg) {\n            iota(link.begin(), link.end(),\
    \ 0);\n        }\n\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\
    \u5B9A\u306E\u9802\u70B9\u3092 1 \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @return\
    \ \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\u53F7\n    int add_vertex()\
    \ {\n        par.emplace_back(-1);\n        rank.emplace_back(0);\n        pot.emplace_back(unit);\n\
    \        valid.push_back(true);\n        link.emplace_back(n);\n        _group_number++;\n\
    \n        return n++;\n    }\n\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u304C\u672A\u5B9A\u306E\u9802\u70B9\u3092 k \u500B\u8FFD\u52A0\u3059\u308B.\n\
    \    /// @param k \u8FFD\u52A0\u3059\u308B\u500B\u6570 (k <= 0 \u306E\u5834\u5408\
    \u306F\u4F55\u3082\u3057\u306A\u3044)\n    /// @return \u8FFD\u52A0\u3057\u305F\
    \u9802\u70B9\u306E\u756A\u53F7\u306E\u5217\n    vector<int> add_vertices(int k)\
    \ {\n        vector<int> ids;\n        for (; k > 0; k--) { ids.emplace_back(add_vertex());\
    \ }\n\n        return ids;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\
    \u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u4EE3\u8868\
    \u5143\u306E\u9802\u70B9\u756A\u53F7\n    int find(int x) {\n        // x \u81EA\
    \u8EAB\u304C\u4EE3\u8868\u5143\u306A\u3089\u3070, x \u3067\u6C7A\u5B9A\n     \
    \   if (par[x] < 0) { return x; }\n\n        int r = find(par[x]);\n        pot[x]\
    \ = add(pot[x], pot[par[x]]);\n        return par[x] = r;\n    }\n\n    /// @brief\
    \ \u9802\u70B9 x, y \u304C\u9023\u7D50\u304B\u3092\u5224\u5B9A\u3059\u308B.\n\
    \    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\
    \u53F7\n    /// @return \u9023\u7D50\u306A\u3089\u3070 true, \u305D\u3046\u3067\
    \u306A\u3051\u308C\u3070 false\n    inline bool same(int x, int y) { return find(x)\
    \ == find(y); }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\
    \u7D50\u6210\u5206\u306B\u304A\u3051\u308B\u9802\u70B9\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9023\u7D50\
    \u6210\u5206\u306E\u9802\u70B9\u6570\n    inline int size(int x) { return -par[find(x)];\
    \ }\n\n    /// @brief P(x) = a + P(y) \u3068\u3044\u3046\u60C5\u5831\u3092\u52A0\
    \u3048\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\
    \u70B9\u756A\u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return\
    \ \u7D50\u5408\u5F8C\u306E x, y \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\
    \u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\u304C\u3042\u308C\
    \u3070 false\n    bool unite(int x, int y, Pot a) {\n        a = add(a, potential(y));\n\
    \        a = add(neg(potential(x)), a);\n\n        x = find(x), y = find(y);\n\
    \n        if (x == y) {\n            valid[x] = valid[x] && (a == unit);\n   \
    \         return valid[x];\n        }\n\n        if (rank[x] > rank[y]) {\n  \
    \          swap(x, y);\n            a = neg(a);\n        }\n\n        if (rank[x]\
    \ == rank[y]) { rank[y]++; }\n\n        valid[y] = valid[x] && valid[y];\n\n \
    \       par[y] += par[x];\n\n        par[x] = y;\n        pot[x] = a;\n      \
    \  swap(link[x], link[y]);\n\n        _group_number--;\n\n        return valid[y];\n\
    \    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\u308A, P(x)\
    \ + (-P(find(x))) \u3092\u6C42\u3081\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\n    Pot potential(int x) {\n        find(x);\n\
    \        return pot[x];\n    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B y\
    \ \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\
    \u308A, P(x) + (-P(y)) \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\
    \u306E\u9802\u70B9\n    /// @param y \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\
    \u6C42\u3081\u308B\u9802\u70B9\n    /// @return P(x) + (-P(y))\n    /// @note\
    \ same(x, y) \u3067\u3042\u308B\u5FC5\u8981\u304C\u3042\u308B.\n    Pot potential(int\
    \ x, int y) { return add(potential(x), neg(potential(y))); }\n\n    /// @brief\
    \ \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u304C\u7121\u77DB\
    \u76FE\u304B\u3092\u5224\u5B9A\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return \u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\
    \u304C\u3042\u308C\u3070 false\n    bool is_valid(int x) { return valid[find(x)];\
    \ }\n\n    /// @brief x - y \u9593\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\
    \u4E00\u610F\u306B\u5B9A\u307E\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\u53F7\
    \n    /// @return x, y \u304C\u9023\u7D50\u3067, \u305D\u306E\u9023\u7D50\u6210\
    \u5206\u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true\n    inline bool is_well_defined(int\
    \ x, int y) { return same(x, y) && is_valid(x); }\n\n    /// @brief P(x) = a +\
    \ P(y) \u3068\u306A\u308A\u5F97\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n \
    \   /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\
    \u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return x, y \u304C\
    \u975E\u9023\u7D50, \u307E\u305F\u306F potential(x, y) == a \u306A\u3089\u3070\
    \ true\n    bool is_possible(int x, int y, Pot a) { return !same(x, y) || potential(x,\
    \ y) == a; }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306E\u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9802\u70B9\u756A\u53F7\
    \u306E\u5217 (\u5148\u982D\u306F x, \u305D\u308C\u4EE5\u964D\u306E\u9806\u5E8F\
    \u306F\u4E0D\u5B9A)\n    vector<int> members(int x) const {\n        vector<int>\
    \ res{x};\n        for (int y = link[x]; y != x; y = link[y]) { res.emplace_back(y);\
    \ }\n\n        return res;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\
    \u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u5404\u9802\u70B9 y \u306B\u3064\u3044\
    \u3066, y \u306B\u5BFE\u3059\u308B x \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u306E\u9802\u70B9\n \
    \   /// @return (\u9802\u70B9 y, potential(y, x)) \u306E\u5217 (\u9806\u5E8F\u306F\
    \ members(x) \u3068\u540C\u3058)\n    /// @note \u9023\u7D50\u6210\u5206\u306B\
    \u77DB\u76FE\u304C\u3042\u308B\u5834\u5408 (is_valid(x) \u304C false), \u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u306E\u5024\u306B\u610F\u5473\u306F\u306A\u3044.\n  \
    \  vector<pair<int, Pot>> group_potentials(int x) {\n        vector<pair<int,\
    \ Pot>> res;\n        for (int y: members(x)) { res.emplace_back(y, potential(y,\
    \ x)); }\n\n        return res;\n    }\n\n    /// @brief \u5168\u3066\u306E\u9023\
    \u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u306E\u4E00\u89A7\u3092\u6C42\u3081\
    \u308B.\n    /// @return \u4EE3\u8868\u5143\u306E\u9802\u70B9\u756A\u53F7\u306E\
    \u5217 (\u6607\u9806)\n    vector<int> representatives() const {\n        vector<int>\
    \ res;\n        res.reserve(_group_number);\n        for (int x = 0; x < n; x++)\
    \ {\n            if (par[x] < 0) { res.emplace_back(x); }\n        }\n\n     \
    \   return res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u3054\u3068\u306E\
    \u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n    /// @return \u5404\
    \u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u6210\u5206\
    \u5185\u306F\u6607\u9806, \u6210\u5206\u306F\u6700\u5C0F\u306E\u9802\u70B9\u756A\
    \u53F7\u306E\u6607\u9806)\n    vector<vector<int>> groups() {\n        vector<int>\
    \ id(n, -1);\n        vector<vector<int>> res;\n        res.reserve(_group_number);\n\
    \n        for (int x = 0; x < n; x++) {\n            int r = find(x);\n      \
    \      if (id[r] == -1) {\n                id[r] = res.size();\n             \
    \   res.emplace_back();\n                res.back().reserve(-par[r]);\n      \
    \      }\n            res[id[r]].emplace_back(x);\n        }\n\n        return\
    \ res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u306E\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u9023\u7D50\u6210\u5206\u306E\u6570\n    int group_count()\
    \ const { return _group_number; }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentialized_Union_Find.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename Pot>\nclass Potentialized_Union_Find\
    \ {\n    int n, _group_number;\n    vector<int> par, rank;\n    vector<Pot> pot;\
    \ // P(x) = pot[x] P(par[x])\n    vector<bool> valid;\n    vector<int> link; //\
    \ \u540C\u3058\u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\u3092\u8F2A\u72B6\u306B\
    \u3064\u306A\u3050\u30EA\u30B9\u30C8\n\n    Pot unit;\n    function<Pot(const\
    \ Pot&, const Pot&)> add;\n    function<Pot(const Pot&)> neg;\n\n    public:\n\
    \    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\u5B9A\u306E n\
    \ \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\u3059\u308B.\n\
    \    /// @param n \u9802\u70B9\u6570 (n >= 0)\n    /// @param add \u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u306E\u6F14\u7B97 (\u7D50\u5408\u5F8B\u3092\u6E80\u305F\
    \u3059. \u975E\u53EF\u63DB\u3067\u3082\u3088\u3044)\n    /// @param unit add \u306E\
    \u5358\u4F4D\u5143\n    /// @param neg \u9006\u5143\u3092\u8FD4\u3059\u95A2\u6570\
    \n    Potentialized_Union_Find(int n, function<Pot(const Pot&, const Pot&)> add,\
    \ const Pot &unit, const function<Pot(const Pot &)> neg):\n        n(n), _group_number(n),\
    \ par(vector<int>(n, -1)), rank(vector<int>(n, 0)), pot(vector<Pot>(n, unit)),\
    \ valid(vector<bool>(n, true)), link(n),\n        unit(unit), add(add), neg(neg)\
    \ {\n            iota(link.begin(), link.end(), 0);\n        }\n\n    /// @brief\
    \ \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\u5B9A\u306E\u9802\u70B9\u3092\
    \ 1 \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @return \u8FFD\u52A0\u3057\u305F\u9802\
    \u70B9\u306E\u756A\u53F7\n    int add_vertex() {\n        par.emplace_back(-1);\n\
    \        rank.emplace_back(0);\n        pot.emplace_back(unit);\n        valid.push_back(true);\n\
    \        link.emplace_back(n);\n        _group_number++;\n\n        return n++;\n\
    \    }\n\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\u5B9A\
    \u306E\u9802\u70B9\u3092 k \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @param k \u8FFD\
    \u52A0\u3059\u308B\u500B\u6570 (k <= 0 \u306E\u5834\u5408\u306F\u4F55\u3082\u3057\
    \u306A\u3044)\n    /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\
    \u53F7\u306E\u5217\n    vector<int> add_vertices(int k) {\n        vector<int>\
    \ ids;\n        for (; k > 0; k--) { ids.emplace_back(add_vertex()); }\n\n   \
    \     return ids;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\
    \u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u4EE3\u8868\u5143\u306E\
    \u9802\u70B9\u756A\u53F7\n    int find(int x) {\n        // x \u81EA\u8EAB\u304C\
    \u4EE3\u8868\u5143\u306A\u3089\u3070, x \u3067\u6C7A\u5B9A\n        if (par[x]\
    \ < 0) { return x; }\n\n        int r = find(par[x]);\n        pot[x] = add(pot[x],\
    \ pot[par[x]]);\n        return par[x] = r;\n    }\n\n    /// @brief \u9802\u70B9\
    \ x, y \u304C\u9023\u7D50\u304B\u3092\u5224\u5B9A\u3059\u308B.\n    /// @param\
    \ x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\u53F7\n    ///\
    \ @return \u9023\u7D50\u306A\u3089\u3070 true, \u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070 false\n    inline bool same(int x, int y) { return find(x) == find(y);\
    \ }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\
    \u5206\u306B\u304A\u3051\u308B\u9802\u70B9\u6570\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9023\u7D50\u6210\u5206\
    \u306E\u9802\u70B9\u6570\n    inline int size(int x) { return -par[find(x)]; }\n\
    \n    /// @brief P(x) = a + P(y) \u3068\u3044\u3046\u60C5\u5831\u3092\u52A0\u3048\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\
    \u756A\u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return\
    \ \u7D50\u5408\u5F8C\u306E x, y \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\
    \u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\u304C\u3042\u308C\
    \u3070 false\n    bool unite(int x, int y, Pot a) {\n        a = add(a, potential(y));\n\
    \        a = add(neg(potential(x)), a);\n\n        x = find(x), y = find(y);\n\
    \n        if (x == y) {\n            valid[x] = valid[x] && (a == unit);\n   \
    \         return valid[x];\n        }\n\n        if (rank[x] > rank[y]) {\n  \
    \          swap(x, y);\n            a = neg(a);\n        }\n\n        if (rank[x]\
    \ == rank[y]) { rank[y]++; }\n\n        valid[y] = valid[x] && valid[y];\n\n \
    \       par[y] += par[x];\n\n        par[x] = y;\n        pot[x] = a;\n      \
    \  swap(link[x], link[y]);\n\n        _group_number--;\n\n        return valid[y];\n\
    \    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\u308A, P(x)\
    \ + (-P(find(x))) \u3092\u6C42\u3081\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\n    Pot potential(int x) {\n        find(x);\n\
    \        return pot[x];\n    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B y\
    \ \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\
    \u308A, P(x) + (-P(y)) \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\
    \u306E\u9802\u70B9\n    /// @param y \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\
    \u6C42\u3081\u308B\u9802\u70B9\n    /// @return P(x) + (-P(y))\n    /// @note\
    \ same(x, y) \u3067\u3042\u308B\u5FC5\u8981\u304C\u3042\u308B.\n    Pot potential(int\
    \ x, int y) { return add(potential(x), neg(potential(y))); }\n\n    /// @brief\
    \ \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u304C\u7121\u77DB\
    \u76FE\u304B\u3092\u5224\u5B9A\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return \u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\
    \u304C\u3042\u308C\u3070 false\n    bool is_valid(int x) { return valid[find(x)];\
    \ }\n\n    /// @brief x - y \u9593\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\
    \u4E00\u610F\u306B\u5B9A\u307E\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\u53F7\
    \n    /// @return x, y \u304C\u9023\u7D50\u3067, \u305D\u306E\u9023\u7D50\u6210\
    \u5206\u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true\n    inline bool is_well_defined(int\
    \ x, int y) { return same(x, y) && is_valid(x); }\n\n    /// @brief P(x) = a +\
    \ P(y) \u3068\u306A\u308A\u5F97\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n \
    \   /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\
    \u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return x, y \u304C\
    \u975E\u9023\u7D50, \u307E\u305F\u306F potential(x, y) == a \u306A\u3089\u3070\
    \ true\n    bool is_possible(int x, int y, Pot a) { return !same(x, y) || potential(x,\
    \ y) == a; }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306E\u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9802\u70B9\u756A\u53F7\
    \u306E\u5217 (\u5148\u982D\u306F x, \u305D\u308C\u4EE5\u964D\u306E\u9806\u5E8F\
    \u306F\u4E0D\u5B9A)\n    vector<int> members(int x) const {\n        vector<int>\
    \ res{x};\n        for (int y = link[x]; y != x; y = link[y]) { res.emplace_back(y);\
    \ }\n\n        return res;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\
    \u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u5404\u9802\u70B9 y \u306B\u3064\u3044\
    \u3066, y \u306B\u5BFE\u3059\u308B x \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u306E\u9802\u70B9\n \
    \   /// @return (\u9802\u70B9 y, potential(y, x)) \u306E\u5217 (\u9806\u5E8F\u306F\
    \ members(x) \u3068\u540C\u3058)\n    /// @note \u9023\u7D50\u6210\u5206\u306B\
    \u77DB\u76FE\u304C\u3042\u308B\u5834\u5408 (is_valid(x) \u304C false), \u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u306E\u5024\u306B\u610F\u5473\u306F\u306A\u3044.\n  \
    \  vector<pair<int, Pot>> group_potentials(int x) {\n        vector<pair<int,\
    \ Pot>> res;\n        for (int y: members(x)) { res.emplace_back(y, potential(y,\
    \ x)); }\n\n        return res;\n    }\n\n    /// @brief \u5168\u3066\u306E\u9023\
    \u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u306E\u4E00\u89A7\u3092\u6C42\u3081\
    \u308B.\n    /// @return \u4EE3\u8868\u5143\u306E\u9802\u70B9\u756A\u53F7\u306E\
    \u5217 (\u6607\u9806)\n    vector<int> representatives() const {\n        vector<int>\
    \ res;\n        res.reserve(_group_number);\n        for (int x = 0; x < n; x++)\
    \ {\n            if (par[x] < 0) { res.emplace_back(x); }\n        }\n\n     \
    \   return res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u3054\u3068\u306E\
    \u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n    /// @return \u5404\
    \u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u6210\u5206\
    \u5185\u306F\u6607\u9806, \u6210\u5206\u306F\u6700\u5C0F\u306E\u9802\u70B9\u756A\
    \u53F7\u306E\u6607\u9806)\n    vector<vector<int>> groups() {\n        vector<int>\
    \ id(n, -1);\n        vector<vector<int>> res;\n        res.reserve(_group_number);\n\
    \n        for (int x = 0; x < n; x++) {\n            int r = find(x);\n      \
    \      if (id[r] == -1) {\n                id[r] = res.size();\n             \
    \   res.emplace_back();\n                res.back().reserve(-par[r]);\n      \
    \      }\n            res[id[r]].emplace_back(x);\n        }\n\n        return\
    \ res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u306E\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u9023\u7D50\u6210\u5206\u306E\u6570\n    int group_count()\
    \ const { return _group_number; }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Union_Find/Potentialized_Union_Find.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
  - verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
  - verify/original/Potentialized_Union_Find.test.cpp
documentation_of: Union_Find/Potentialized_Union_Find.hpp
layout: document
title: "\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u4ED8\u304D Union Find"
---

## Outline

群 $G$ の元を値に持つ未知の写像 $P \colon V \to G$ (ポテンシャル) について, $P(x) = a P(y)$ という形の情報を次々に加えながら,

* $2$ 頂点 $x, y \in V$ について, $x$ に対する $y$ のポテンシャル $P(x) P(y)^{-1}$ の取得
* 加えた情報に矛盾がないかの判定

を高速に行うことができる [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) である. $G$ は可換でなくてもよい.

頂点数を $N$ とし, 群の演算が $O(1)$ 時間であれば, 情報の追加やポテンシャルの取得はならし $O(\alpha(N))$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$G$ を群, $D = (V, A)$ を有向グラフとし, 各弧に $G$ の元を対応させる写像 $w \colon A \to G$ が与えられているとする. 弧 $a$ の始点を $s(a)$, 終点を $t(a)$ とする.

以下を満たす写像 $\operatorname{rev} \colon A \to A$ が定まっているとき, $(D, w)$ は対称的であるといい, $\operatorname{rev}(a)$ を $a$ の逆弧という.

* (1) $\operatorname{rev}(a)$ は $a$ の逆向きである. つまり, 任意の $a \in A$ に対して, $s(\operatorname{rev}(a)) = t(a)$ かつ $t(\operatorname{rev}(a)) = s(a)$ である.
* (2) $\operatorname{rev}$ は対合である. つまり, 任意の $a \in A$ に対して, $\operatorname{rev}(\operatorname{rev}(a)) = a$ である.
* (3) 任意の $a \in A$ に対して, $w(\operatorname{rev}(a)) = w(a)^{-1}$ である.

また, 弧 $a_1, a_2, \dots, a_m$ をこの順にたどる歩道 $p$ の重みを, $w(p) = w(a_1) w(a_2) \cdots w(a_m)$ と定める. 長さ $0$ の歩道の重みは単位元 $e$ とする.

</div>

以下では, $(D, w)$ は対称的であるとする.

<div class="definition" markdown="1">

定義 2
---

写像 $P \colon V \to G$ が, 任意の弧 $a$ (始点 $s$, 終点 $t$) に対して

$$ w(a) = P(s) P(t)^{-1} $$

を満たすとき, $P$ を $(D, w)$ のポテンシャルという. また, $D$ の連結成分 $\Gamma$ に対して, $\Gamma$ の頂点と, $\Gamma$ の頂点を端点とする弧からなる $D$ の部分グラフのポテンシャルを, $\Gamma$ のポテンシャルという.

</div>

<div class="theorem" markdown="1">

定理 3
---

以下は同値である.

* (a) $(D, w)$ のポテンシャルが存在する.
* (b) 任意の閉歩道の重みは $e$ である.
* (c) $s, t \in V$ が $D$ 上で連結ならば, $s$ から $t$ への歩道 $p$ の重み $w(p)$ は $p$ の取り方に依らない.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

$P$ をポテンシャルとする. 頂点 $v_0, v_1, \dots, v_m$ を順にたどる歩道の重みは,

$$ \left( P(v_0) P(v_1)^{-1} \right) \left( P(v_1) P(v_2)^{-1} \right) \cdots \left( P(v_{m-1}) P(v_m)^{-1} \right) = P(v_0) P(v_m)^{-1} $$

である. 閉歩道では $v_0 = v_m$ なので, 重みは $e$ である.

**(b) ならば (c)**

$p, q$ を $s$ から $t$ への歩道とする. $p$ の後に, $q$ の弧の逆弧を逆順にたどる歩道は閉歩道であり, その重みは $w(p) w(q)^{-1}$ である. (b) より $w(p) w(q)^{-1} = e$ なので, $w(p) = w(q)$ である.

**(c) ならば (a)**

各連結成分 $\Gamma$ について頂点 $r_\Gamma$ を $1$ つ固定する. $v \in \Gamma$ に対して, $v$ から $r_\Gamma$ への歩道 $p$ を取り, $P(v) = w(p)$ と定める. (c) より, これは歩道の取り方に依らない.

弧 $a$ の始点を $s$, 終点を $t$ とする. $s, t$ は同じ連結成分 $\Gamma$ に属する. $t$ から $r_\Gamma$ への歩道の先頭に $a$ を付けると $s$ から $r_\Gamma$ への歩道になるので, $P(s) = w(a) P(t)$ すなわち $w(a) = P(s) P(t)^{-1}$ である. よって, $P$ はポテンシャルである.

</div>

<div class="proposition" markdown="1">

命題 4
---

$\Gamma$ を $D$ の連結成分とし, $P, Q$ を $\Gamma$ 上のポテンシャルとする. このとき, ある $g \in G$ が存在して, 任意の $v \in \Gamma$ に対して $Q(v) = P(v) g$ となる. 特に, $x, y \in \Gamma$ に対する $P(x) P(y)^{-1}$ は, ポテンシャルの取り方に依らない.

</div>

<div class="proof" markdown="1">

証明
---

始点が $s$, 終点が $t$ である $\Gamma$ の弧について, $P(s) P(t)^{-1} = Q(s) Q(t)^{-1}$ なので,

$$ P(s)^{-1} Q(s) = P(t)^{-1} Q(t) $$

である. $\Gamma$ は連結なので, $P(v)^{-1} Q(v)$ は $v \in \Gamma$ に依らない. この値を $g$ とすればよい.

後半は, $Q(x) Q(y)^{-1} = P(x) g g^{-1} P(y)^{-1} = P(x) P(y)^{-1}$ から従う.

</div>

<div class="definition" markdown="1">

定義 5
---

$D$ の連結成分 $\Gamma$ がポテンシャル $P$ を持つとし, $x, y \in \Gamma$ とする. 命題 4 より, $P(x) P(y)^{-1}$ は $P$ の取り方に依らない. この値を, $x$ に対する $y$ のポテンシャルという.

</div>

<div class="proposition" markdown="1">

命題 6
---

$D$ の連結成分 $\Gamma$ がポテンシャルを持つとし, $x, y \in \Gamma$ とする. このとき, $x$ から $y$ への歩道 $p$ の重み $w(p)$ は, $x$ に対する $y$ のポテンシャルに等しい.

</div>

<div class="proof" markdown="1">

証明
---

$P$ を $\Gamma$ のポテンシャルとする. 定理 3 の (a) ならば (b) の証明と同様に, $x$ から $y$ への歩道の重みは $P(x) P(y)^{-1}$ に等しい. これは $x$ に対する $y$ のポテンシャルである.

</div>

<div class="definition" markdown="1">

定義 7
---

$D$ の連結成分 $\Gamma$ のポテンシャルが存在するとき, $\Gamma$ は無矛盾であるという. 存在しないとき, $\Gamma$ は矛盾するという.

</div>

定理 3 を $\Gamma$ の部分グラフに適用すると, $\Gamma$ が無矛盾であることは, $\Gamma$ の任意の閉歩道の重みが $e$ であることと同値である.

情報 $P(x) = a P(y)$ を加えることは, $x$ から $y$ への重み $a$ の弧と, その逆向きの弧を追加することに対応する.

<div class="proposition" markdown="1">

命題 8
---

情報 $P(x) = a P(y)$ を加える. $x, y$ が属する連結成分をそれぞれ $\Gamma_x, \Gamma_y$ とする.

* (1) $\Gamma_x = \Gamma_y$ のとき, 追加後も無矛盾であることは, $\Gamma_x$ が無矛盾であり, かつそのポテンシャル $P$ が $P(x) P(y)^{-1} = a$ を満たすことと同値である.
* (2) $\Gamma_x \neq \Gamma_y$ のとき, 併合後の連結成分が無矛盾であることは, $\Gamma_x, \Gamma_y$ がともに無矛盾であることと同値である.

</div>

<div class="proof" markdown="1">

証明
---

追加後のポテンシャルを元の連結成分に制限すると, 元の連結成分のポテンシャルになる. よって, いずれの場合も, 追加後が無矛盾ならば元の連結成分は無矛盾である.

**(1)**

追加後が無矛盾ならば, 追加後のポテンシャル $Q$ は $Q(x) Q(y)^{-1} = a$ を満たす. $Q$ は追加前の $\Gamma_x$ のポテンシャルでもあるので, 命題 4 より $P(x) P(y)^{-1} = a$ である. 逆に, $P(x) P(y)^{-1} = a$ ならば, $P$ は追加後のポテンシャルである.

**(2)**

$P, Q$ をそれぞれ $\Gamma_x, \Gamma_y$ のポテンシャルとする. $g = Q(y)^{-1} a^{-1} P(x)$ とすると, $v \mapsto Q(v) g$ も $\Gamma_y$ のポテンシャルであり,

$$ P(x) \left( Q(y) g \right)^{-1} = P(x) \left( a^{-1} P(x) \right)^{-1} = a $$

である. よって, $\Gamma_x$ 上では $P(v)$, $\Gamma_y$ 上では $Q(v) g$ とした写像は, 併合後のポテンシャルである.

</div>

<div class="remark" markdown="1">

注意 9
---

扱う情報は, $P(x) = a P(y)$ という左から掛ける形である. $P(x) = P(y) a$ という形の情報のみを扱う場合は, $Q(v) = P(v)^{-1}$ とおくと $Q(x) = a^{-1} Q(y)$ となるので, $Q$ についての問題に帰着できる. このとき, 加える情報の元は逆元にし, 得られた $Q(x) Q(y)^{-1}$ の逆元が $a$ になる.

</div>

### アルゴリズム

各連結成分を代表元を根とする根付き木で管理し, 各頂点 $x$ には, $x$ に対する親 $p$ のポテンシャル $P(x) P(p)^{-1}$ を持たせる. $x$ に対する代表元 $r$ のポテンシャル $P(x) P(r)^{-1}$ は, 根までのポテンシャルを順に掛けることで得られる. 経路圧縮の際には, この積を, $x$ に対する新しい親 (根) のポテンシャルとして持ち直す. このとき, $x$ に対する $y$ のポテンシャルは

$$ P(x) P(y)^{-1} = \left( P(x) P(r)^{-1} \right) \left( P(y) P(r)^{-1} \right)^{-1} $$

である.

代表元が $r, s$ である異なる連結成分を併合するときは, $p_x = P(x) P(r)^{-1}$, $p_y = P(y) P(s)^{-1}$ とすると, $P(x) = a P(y)$ より

$$ P(r) P(s)^{-1} = p_x^{-1} a p_y $$

となるので, これを $r$ に対する $s$ のポテンシャルにする ($s$ を $r$ の子にする場合は逆元にする).

無矛盾かどうかは代表元ごとに持ち, 命題 8 に従って更新する. 一度矛盾した連結成分は, 情報を加えても無矛盾には戻らない.

併合は木の高さの目安 (rank) に基づいて行う. 経路圧縮と併用することで, 代表元を求める計算量はならし $O(\alpha(N))$ 時間になる.

## Contents

以下では, 頂点数を $N$ とする. 計算量は, 群の演算と比較が $O(1)$ 時間であるとした場合のものである.

### Constructor

```cpp
template<typename Pot>
Potentialized_Union_Find<Pot> U(int n, function<Pot(const Pot&, const Pot&)> add, const Pot &unit, function<Pot(const Pot&)> neg)
```

* $n$ 頂点の, 情報がない状態を生成する.
* **引数**
  * `add`: 群の演算. `add(a, b)` が $ab$ を表す.
  * `unit`: 単位元.
  * `neg`: `neg(a)` が $a^{-1}$ を表す.
* **制約**
  * $n \geq 0$.
  * `(Pot, add, unit, neg)` は群である. 可換でなくてもよい.
  * `Pot` は `==` で比較できる.
* **計算量**
  * $O(n)$ 時間.

### add_vertex

```cpp
int U.add_vertex()
```

* 情報を持たない頂点を $1$ 個追加する.
* **返り値**
  * 追加した頂点の番号.
* **計算量**
  * ならし $O(1)$ 時間.

### add_vertices

```cpp
vector<int> U.add_vertices(int k)
```

* 情報を持たない頂点を $k$ 個追加する. $k \leq 0$ の場合は何もしない.
* **返り値**
  * 追加した頂点の番号の列 (昇順).
* **計算量**
  * ならし $O(k)$ 時間 ($k \geq 0$ のとき).

### unite

```cpp
bool U.unite(int x, int y, Pot a)
```

* 情報 $P(x) = a P(y)$ を加える.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * 追加後の $x, y$ が属する連結成分が無矛盾ならば `true`, 矛盾があれば (元々矛盾していた場合も含む) `false`.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### find

```cpp
int U.find(int x)
```

* 頂点 $x$ が属する連結成分の代表元を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### same

```cpp
bool U.same(int x, int y)
```

* 頂点 $x, y$ が連結かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### size

```cpp
int U.size(int x)
```

* 頂点 $x$ が属する連結成分の頂点数を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### potential

```cpp
Pot U.potential(int x)
Pot U.potential(int x, int y)
```

* 前者は, $x$ が属する連結成分の代表元を $r$ として, $x$ に対する $r$ のポテンシャル $P(x) P(r)^{-1}$ を求める.
* 後者は, $x$ に対する $y$ のポテンシャル $P(x) P(y)^{-1}$ を求める.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
  * 後者は, $x, y$ が連結である.
* **注意**
  * 連結成分に矛盾がある場合, 返り値に意味はない.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_valid

```cpp
bool U.is_valid(int x)
```

* 頂点 $x$ が属する連結成分が無矛盾かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_well_defined

```cpp
bool U.is_well_defined(int x, int y)
```

* $x$ に対する $y$ のポテンシャルが一意に定まるか, つまり $x, y$ が連結で, その連結成分が無矛盾かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_possible

```cpp
bool U.is_possible(int x, int y, Pot a)
```

* $x, y$ が非連結であるか, $U$ が持っている $x$ に対する $y$ のポテンシャル $P(x) P(y)^{-1}$ が $a$ に等しければ `true` を返す.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **注意**
  * 矛盾がある連結成分では, 返り値に意味はない.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### members

```cpp
vector<int> U.members(int x) const
```

* 頂点 $x$ が属する連結成分の頂点の一覧を求める.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * 頂点番号の列. 先頭は $x$ で, それ以降の順序は不定.
* **計算量**
  * 連結成分の頂点数を $K$ として, $O(K)$ 時間.

### group_potentials

```cpp
vector<pair<int, Pot>> U.group_potentials(int x)
```

* 頂点 $x$ が属する連結成分の各頂点 $y$ について, $(y, ~ y$ に対する $x$ のポテンシャル$)$ の組を求める. つまり, $(y, P(y) P(x)^{-1})$ を求める.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * 順序は `members(x)` と同じ.
* **注意**
  * 連結成分に矛盾がある場合, ポテンシャルの値に意味はない.
* **計算量**
  * 連結成分の頂点数を $K$ として, ならし $O(K \alpha(N))$ 時間.

### representatives

```cpp
vector<int> U.representatives() const
```

* 全ての連結成分の代表元の一覧を求める.
* **返り値**
  * 代表元の頂点番号の列 (昇順).
* **計算量**
  * $O(N)$ 時間.

### groups

```cpp
vector<vector<int>> U.groups()
```

* 連結成分ごとの頂点の一覧を求める.
* **返り値**
  * 各連結成分の頂点番号の列. 各列の中は昇順で, 列同士は最小の頂点番号の昇順に並ぶ.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間.

### group_count

```cpp
int U.group_count() const
```

* 連結成分の個数を求める.
* **計算量**
  * $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/24|結合時に根のランクが増えず, 木が鎖になり得る不具合を修正|
|2026/12/18|クラス名とファイル名の綴りを `Potentilized` から `Potentialized` に修正 <br> `add_vertex`, `add_vertices`, `members`, `group_potentials`, `representatives`, `groups` を追加 <br> 結合後に矛盾がある場合, `unite` が `false` を返すように修正|
|2026/12/13|`is_valid` が代表元の状態を参照しない不具合を修正|
|2025/11/24|ポテンシャルの群が非可換群である場合にも対応|
|2025/11/23|ポテンシャル付き Union Find を実装|
