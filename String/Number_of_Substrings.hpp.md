---
data:
  _extendedDependsOn:
  - icon: ':x:'
    path: String/Concat_with_Compression.hpp
    title: String/Concat_with_Compression.hpp
  - icon: ':x:'
    path: String/Longest_Common_Prefix.hpp
    title: "Longest Common Prefix (\u63A5\u5C3E\u8F9E\u306B\u304A\u3051\u308B\u6700\
      \u9577\u5171\u901A\u63A5\u982D\u8F9E)"
  - icon: ':question:'
    path: String/Suffix_Array.hpp
    title: "Suffix Array (\u63A5\u5C3E\u8F9E\u914D\u5217)"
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
  - icon: ':x:'
    path: verify/yosupo_library_checker/string/Number_of_Substrings.test.cpp
    title: verify/yosupo_library_checker/string/Number_of_Substrings.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "\u914D\u5217 A \u306E\u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\
      \u985E\u6570\u3092\u6C42\u3081\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/String/Number_of_Substrings.hpp
  bundledCode: "#line 2 \"String/Number_of_Substrings.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Number_of_Substrings.hpp\n\
    \n#line 2 \"String/Longest_Common_Prefix.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Longest_Common_Prefix.hpp\n\
    \n#line 2 \"String/Suffix_Array.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Suffix_Array.hpp\n\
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
    \    }\n};\n#line 6 \"String/Suffix_Array.hpp\"\n\n/**\n * @brief Suffix Array\
    \ \u3092\u69CB\u7BC9\u3059\u308B.\n * \n * \u30C0\u30D6\u30EA\u30F3\u30B0\u3068\
    \u57FA\u6570\u30BD\u30FC\u30C8\u3092\u7528\u3044\u3066 O(N log N) \u3067\u69CB\
    \u7BC9\u3059\u308B.\n * \u8FD4\u308A\u5024 sa \u306F, sa[i] \u304C\u300C\u8F9E\
    \u66F8\u9806\u3067 i \u756A\u76EE\u306B\u5C0F\u3055\u3044\u63A5\u5C3E\u8F9E\u306E\
    \u958B\u59CB\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u300D\u3068\u306A\u308B\u3088\
    \u3046\u306A\u30B5\u30A4\u30BA N \u306E\u914D\u5217.\n * \u7A7A\u6587\u5B57\u5217\
    \uFF08\u756A\u5175\uFF09\u306F\u5185\u90E8\u7684\u306A\u69CB\u7BC9\u904E\u7A0B\
    \u3067\u306E\u307F\u5229\u7528\u3055\u308C\u3001\u8FD4\u308A\u5024\u306B\u306F\
    \u542B\u307E\u308C\u306A\u3044.\n * \n * @tparam T \u914D\u5217\u306E\u8981\u7D20\
    \u306E\u578B. std::integral \u30B3\u30F3\u30BB\u30D7\u30C8\u3092\u6E80\u305F\u3059\
    \u5FC5\u8981\u304C\u3042\u308B.\n * @param A \u69CB\u7BC9\u5BFE\u8C61\u306E\u914D\
    \u5217\n * @return vector<int> \u69CB\u7BC9\u3055\u308C\u305F Suffix Array\n */\n\
    template<integral T>\nvector<int> Suffix_Array(const vector<T> &A) {\n    int\
    \ n = A.size();\n    // \u7A7A\u6587\u5B57\u5217\uFF08\u756A\u5175\uFF09\u3092\
    \u542B\u3081\u305F\u30B5\u30A4\u30BA n+1 \u3067\u7BA1\u7406\n    vector<int> suffix_array(n\
    \ + 1);\n    vector<int> rank(n + 1);     // \u5404\u63A5\u5C3E\u8F9E\u306E\u73FE\
    \u5728\u306E\u30E9\u30F3\u30AF\n    vector<int> tmp_sa(n + 1);\n    vector<int>\
    \ tmp_rank(n + 1);\n\n    // 1\u6587\u5B57\u76EE\u306B\u3088\u308B\u521D\u671F\
    \u30BD\u30FC\u30C8\n    iota(suffix_array.begin(), suffix_array.end(), 0);\n \
    \   sort(suffix_array.begin(), suffix_array.end(), [&](int i, int j) {\n     \
    \   // \u756A\u5175 (index n) \u3092\u6700\u5C0F\u3068\u3057\u3066\u6271\u3046\
    \n        if (i == n) return j != n;\n        if (j == n) return false;\n    \
    \    return A[i] < A[j];\n    });\n\n    rank[suffix_array[0]] = 0;\n    int r\
    \ = 0;\n    for (int i = 1; i <= n; ++i) {\n        if (suffix_array[i - 1] ==\
    \ n || (suffix_array[i] != n && A[suffix_array[i - 1]] < A[suffix_array[i]]))\
    \ r++;\n        rank[suffix_array[i]] = r;\n    }\n    \n    // \u30C0\u30D6\u30EA\
    \u30F3\u30B0: \u9577\u3055 k \u306E\u6BD4\u8F03\u7D50\u679C\u304B\u3089\u9577\u3055\
    \ 2k \u306E\u6BD4\u8F03\u7D50\u679C\u3092\u5C0E\u51FA\u3059\u308B\n    for (int\
    \ k = 1; k <= n; k <<= 1) {\n        // \u7B2C2\u30AD\u30FC (rank[i+k]) \u306B\
    \u57FA\u3065\u3044\u3066 tmp_sa \u3092\u69CB\u6210\n        int it = 0;\n    \
    \    // \u5F8C\u534A\u90E8\u5206\u304C\u5B58\u5728\u3057\u306A\u3044 (i+k > n)\
    \ \u63A5\u5C3E\u8F9E\u304C\u6700\u5C0F\n        for (int i = n - k + 1; i <= n;\
    \ ++i) tmp_sa[it++] = i;\n        // \u305D\u308C\u4EE5\u5916\u3092\u76F4\u524D\
    \u306E suffix_array \u306E\u9806\u5E8F\uFF08\u9577\u3055 k \u3067\u306E\u9806\u5E8F\
    \uFF09\u3092\u5229\u7528\u3057\u3066\u4E26\u3079\u308B\n        for (int i = 0;\
    \ i <= n; ++i) {\n            if (suffix_array[i] >= k) tmp_sa[it++] = suffix_array[i]\
    \ - k;\n        }\n\n        // \u7B2C1\u30AD\u30FC (rank[i]) \u306B\u57FA\u3065\
    \u3044\u3066\u8A08\u6570\u30BD\u30FC\u30C8\uFF08Counting Sort\uFF09\u3092\u884C\
    \u3046\n        // \u3053\u308C\u306B\u3088\u308A (rank[i], rank[i+k]) \u306E\u30DA\
    \u30A2\u3067\u30BD\u30FC\u30C8\u3057\u305F\u3053\u3068\u306B\u306A\u308B\n   \
    \     vector<int> cnt(r + 1, 0);\n        for (int i = 0; i <= n; ++i) cnt[rank[i]]++;\n\
    \        for (int i = 1; i <= r; ++i) cnt[i] += cnt[i - 1];\n        // \u5B89\
    \u5B9A\u30BD\u30FC\u30C8\u3092\u7DAD\u6301\u3059\u308B\u305F\u3081\u5F8C\u308D\
    \u304B\u3089\u8D70\u67FB\n        for (int i = n; i >= 0; --i) suffix_array[--cnt[rank[tmp_sa[i]]]]\
    \ = tmp_sa[i];\n\n        tmp_rank[suffix_array[0]] = 0;\n        r = 0;\n   \
    \     auto first = [&](int idx) { return rank[idx]; };\n        auto second =\
    \ [&](int idx) { return (idx + k <= n) ? rank[idx + k] : -1; };\n        for (int\
    \ i = 1; i <= n; ++i) {\n            // \u524D\u306E\u8981\u7D20\u3068 (\u7B2C\
    1\u30AD\u30FC, \u7B2C2\u30AD\u30FC) \u306E\u30DA\u30A2\u304C\u7570\u306A\u308B\
    \u5834\u5408\u306B\u30E9\u30F3\u30AF\u3092\u4E0A\u3052\u308B\n            unless\
    \ (first(suffix_array[i - 1]) == first(suffix_array[i]) && second(suffix_array[i\
    \ - 1]) == second(suffix_array[i])) r++;\n            tmp_rank[suffix_array[i]]\
    \ = r;\n        }\n        rank = tmp_rank;\n        // \u3059\u3079\u3066\u306E\
    \u30E9\u30F3\u30AF\u304C\u7570\u306A\u308C\u3070\uFF08\u4E00\u610F\u306B\u5B9A\
    \u307E\u308C\u3070\uFF09\u7D42\u4E86\n        if (r == n) break;\n    }\n\n  \
    \  // \u5148\u982D\u306E\u756A\u5175 (n) \u3092\u524A\u9664\n    suffix_array.erase(suffix_array.begin());\n\
    \n    return suffix_array;\n}\n\n/**\n * @brief \u6574\u6570\u578B\u4EE5\u5916\
    \u306E\u8981\u7D20\u3092\u6301\u3064\u914D\u5217\u306B\u5BFE\u3057\u3066 Suffix\
    \ Array \u3092\u69CB\u7BC9\u3059\u308B.\n *\n * \u5185\u90E8\u3067\u5EA7\u6A19\
    \u5727\u7E2E\u3092\u884C\u3044, \u6574\u6570\u578B\u306E Suffix Array \u69CB\u7BC9\
    \u95A2\u6570\u3092\u547C\u3073\u51FA\u3059.\n * \u8A08\u7B97\u91CF\u306F\u5EA7\
    \u6A19\u5727\u7E2E\u3092\u542B\u3081\u3066 O(N log N) \u3068\u306A\u308B.\n *\n\
    \ * @tparam T \u914D\u5217\u306E\u8981\u7D20\u306E\u578B. !std::integral \u304B\
    \u3064 std::totally_ordered \u30B3\u30F3\u30BB\u30D7\u30C8\u3092\u6E80\u305F\u3059\
    \u5FC5\u8981\u304C\u3042\u308B.\n * @param A \u69CB\u7BC9\u5BFE\u8C61\u306E\u914D\
    \u5217\n * @return vector<int> Suffix Array\n */\ntemplate<typename T>\nrequires\
    \ (!integral<T> && totally_ordered<T>)\nvector<int> Suffix_Array(const vector<T>\
    \ &A) {\n    int n = A.size();\n\n    vector<int> idx(n);\n    iota(idx.begin(),\
    \ idx.end(), 0);\n    sort(idx.begin(), idx.end(), [&](int i, int j) { return\
    \ A[i] < A[j]; });\n\n    vector<int> B(n);\n    int r = 0;\n    for (int i =\
    \ 0; i < n; ++i) {\n        if (i > 0 && A[idx[i - 1]] < A[idx[i]]) r++;\n   \
    \     B[idx[i]] = r;\n    }\n    return Suffix_Array<int>(B);\n}\n\n/**\n * @brief\
    \ \u6587\u5B57\u5217\u306B\u5BFE\u3057\u3066 Suffix Array \u3092\u69CB\u7BC9\u3059\
    \u308B.\n *\n * \u5185\u90E8\u3067 vector<char> \u306B\u5909\u63DB\u3057\u3066\
    \u51E6\u7406\u3092\u884C\u3046\u30E9\u30C3\u30D7\u95A2\u6570.\n *\n * @param S\
    \ \u69CB\u7BC9\u5BFE\u8C61\u306E\u6587\u5B57\u5217\n * @return vector<int> Suffix\
    \ Array\n */\nvector<int> Suffix_Array(const string &S) {\n    return Suffix_Array<char>(vector<char>(S.begin(),\
    \ S.end()));\n}\n#line 6 \"String/Longest_Common_Prefix.hpp\"\n\ntemplate<integral\
    \ T>\nvector<int> Longest_Common_Prefix(const vector<T> &A, const vector<int>\
    \ &sa) {\n    int n = A.size();\n    if (n <= 1) return {};\n    vector<int> rank(n);\n\
    \    for (int i = 0; i < n; ++i) rank[sa[i]] = i;\n\n    vector<int> lcp(n - 1);\n\
    \    int h = 0;\n    for (int i = 0; i < n; ++i) {\n        if (rank[i] == n -\
    \ 1) continue;\n\n        int j = sa[rank[i] + 1];\n        while (i + h < n &&\
    \ j + h < n && A[i + h] == A[j + h]) h++;\n\n        lcp[rank[i]] = h;\n\n   \
    \     if (h > 0) h--;\n    }\n\n    return lcp;\n}\n\ntemplate<integral T>\nvector<int>\
    \ Longest_Common_Prefix(const vector<T> &A) {\n    return Longest_Common_Prefix(A,\
    \ Suffix_Array(A));\n}\n\ntemplate<typename T>\nrequires (!integral<T> && totally_ordered<T>)\n\
    vector<int> Longest_Common_Prefix(const vector<T> &A) {\n    int n = A.size();\n\
    \    vector<int> idx(n);\n    iota(idx.begin(), idx.end(), 0);\n    sort(idx.begin(),\
    \ idx.end(), [&](int i, int j) { return A[i] < A[j]; });\n\n    vector<int> B(n);\n\
    \    int r = 0;\n    for (int i = 0; i < n; ++i) {\n        if (i > 0 && A[idx[i\
    \ - 1]] < A[idx[i]]) r++;\n        B[idx[i]] = r;\n    }\n    return Longest_Common_Prefix<int>(B);\n\
    }\n\nvector<int> Longest_Common_Prefix(const string &S) {\n    return Longest_Common_Prefix<char>(vector<char>(S.begin(),\
    \ S.end()));\n}\n#line 2 \"String/Concat_with_Compression.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/String/Concat_with_Compression.hpp\n\
    \n#line 6 \"String/Concat_with_Compression.hpp\"\n\ntemplate<totally_ordered T>\n\
    pair<vector<int>, int> Concat_with_Compression(const vector<vector<T>> &sequences)\
    \ {\n    vector<T> coords;\n    size_t total_length = 0;\n    for (const vector<T>\
    \ &sequence: sequences) {\n        total_length += sequence.size();\n\n      \
    \  for (const auto &x: sequence) coords.emplace_back(x);\n    }\n\n    sort(coords.begin(),\
    \ coords.end());\n    coords.erase(unique(coords.begin(), coords.end()), coords.end());\n\
    \n    vector<int> converted;\n    converted.reserve(total_length + sequences.size());\n\
    \    int sentinel = coords.size();\n\n    for (const vector<T> &sequence: sequences)\
    \ {\n        for (const auto &x: sequence) {\n            int y = lower_bound(coords.begin(),\
    \ coords.end(), x) - coords.begin();\n            converted.emplace_back(y);\n\
    \        }\n\n        converted.push_back(sentinel++);\n    }\n\n    return {\
    \ converted, coords.size() };\n\n}\n#line 7 \"String/Number_of_Substrings.hpp\"\
    \n\n/**\n * @brief \u914D\u5217 A \u306E\u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\
    \u985E\u6570\u3092\u6C42\u3081\u308B.\n * \n * \u63A5\u5C3E\u8F9E\u914D\u5217\uFF08\
    Suffix Array\uFF09\u3068 LCP \u914D\u5217\u3092\u7528\u3044\u3066 O(N log N) \u3067\
    \u8A08\u7B97\u3059\u308B.\n * \n * @tparam T \u914D\u5217\u306E\u8981\u7D20\u306E\
    \u578B\n * @param A \u691C\u7D22\u5BFE\u8C61\u306E\u914D\u5217\n * @return ll\
    \ \u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\u985E\u6570\n */\ntemplate<totally_ordered\
    \ T>\nll Number_of_Continuous_Subsequence(const vector<T> &A) {\n    ll n = A.size();\n\
    \    auto lcp = Longest_Common_Prefix(A);\n    ll lcp_sum = accumulate(lcp.begin(),\
    \ lcp.end(), 0LL);\n    return n * (n + 1) / 2 - lcp_sum;\n}\n\n/**\n * @brief\
    \ \u6587\u5B57\u5217 S \u306E\u90E8\u5206\u6587\u5B57\u5217\u306E\u7A2E\u985E\u6570\
    \u3092\u6C42\u3081\u308B.\n * \n * @param S \u691C\u7D22\u5BFE\u8C61\u306E\u6587\
    \u5B57\u5217\n * @return ll \u90E8\u5206\u6587\u5B57\u5217\u306E\u7A2E\u985E\u6570\
    \n */\nll Number_of_Substrings(const string &S) {\n    return Number_of_Continuous_Subsequence<char>(vector<char>(S.begin(),\
    \ S.end()));\n}\n\ntemplate<totally_ordered T>\nll Number_of_Continuous_Subsequence(const\
    \ vector<vector<T>> &As) {\n    ll k = As.size();\n\n    // Step I: \u5404\u6587\
    \u5B57\u5217\u306E\u9577\u3055\u304B\u3089, \u5019\u88DC\u3068\u306A\u308B\u90E8\
    \u5206\u6587\u5B57\u5217\u306E\u6570\u3092\u6C42\u3081\u308B.\n    ll n_sum =\
    \ 0, candidates = 0;\n    for (const vector<T> A: As) {\n        ll n = A.size();\n\
    \        candidates += n * (n + 1) / 2;\n        n_sum += n;\n    }\n\n    //\
    \ Step II: A \u306B\u51FA\u3066\u304F\u308B\u5168\u3066\u306E\u8981\u7D20\u306B\
    \u5BFE\u3059\u308B\u5EA7\u6A19\u5727\u7E2E\u3092\u884C\u3046. \u307E\u305F, \u5168\
    \u3066\u3092\u9023\u7D50\u3055\u305B\u305F 1 \u3064\u306E\u5217\u3092\u4F5C\u6210\
    \u3059\u308B.\n    auto [B, ignore] = Concat_with_Compression(As);\n\n    const\
    \ vector<int> lcp = Longest_Common_Prefix(B);\n\n    return candidates - accumulate(lcp.begin(),\
    \ lcp.end(), 0LL);\n}\n\nll Number_of_Substrings(const vector<string> &Ss) {\n\
    \    vector<vector<char>> As(Ss.size());\n    for (int i = 0; i < Ss.size(); ++i)\
    \ {\n        As[i] = vector<char>(Ss[i].begin(), Ss[i].end());\n    }\n\n    return\
    \ Number_of_Continuous_Subsequence<char>(As);\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Number_of_Substrings.hpp\n\
    \n#include \"Longest_Common_Prefix.hpp\"\n#include \"Concat_with_Compression.hpp\"\
    \n\n/**\n * @brief \u914D\u5217 A \u306E\u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\
    \u985E\u6570\u3092\u6C42\u3081\u308B.\n * \n * \u63A5\u5C3E\u8F9E\u914D\u5217\uFF08\
    Suffix Array\uFF09\u3068 LCP \u914D\u5217\u3092\u7528\u3044\u3066 O(N log N) \u3067\
    \u8A08\u7B97\u3059\u308B.\n * \n * @tparam T \u914D\u5217\u306E\u8981\u7D20\u306E\
    \u578B\n * @param A \u691C\u7D22\u5BFE\u8C61\u306E\u914D\u5217\n * @return ll\
    \ \u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\u985E\u6570\n */\ntemplate<totally_ordered\
    \ T>\nll Number_of_Continuous_Subsequence(const vector<T> &A) {\n    ll n = A.size();\n\
    \    auto lcp = Longest_Common_Prefix(A);\n    ll lcp_sum = accumulate(lcp.begin(),\
    \ lcp.end(), 0LL);\n    return n * (n + 1) / 2 - lcp_sum;\n}\n\n/**\n * @brief\
    \ \u6587\u5B57\u5217 S \u306E\u90E8\u5206\u6587\u5B57\u5217\u306E\u7A2E\u985E\u6570\
    \u3092\u6C42\u3081\u308B.\n * \n * @param S \u691C\u7D22\u5BFE\u8C61\u306E\u6587\
    \u5B57\u5217\n * @return ll \u90E8\u5206\u6587\u5B57\u5217\u306E\u7A2E\u985E\u6570\
    \n */\nll Number_of_Substrings(const string &S) {\n    return Number_of_Continuous_Subsequence<char>(vector<char>(S.begin(),\
    \ S.end()));\n}\n\ntemplate<totally_ordered T>\nll Number_of_Continuous_Subsequence(const\
    \ vector<vector<T>> &As) {\n    ll k = As.size();\n\n    // Step I: \u5404\u6587\
    \u5B57\u5217\u306E\u9577\u3055\u304B\u3089, \u5019\u88DC\u3068\u306A\u308B\u90E8\
    \u5206\u6587\u5B57\u5217\u306E\u6570\u3092\u6C42\u3081\u308B.\n    ll n_sum =\
    \ 0, candidates = 0;\n    for (const vector<T> A: As) {\n        ll n = A.size();\n\
    \        candidates += n * (n + 1) / 2;\n        n_sum += n;\n    }\n\n    //\
    \ Step II: A \u306B\u51FA\u3066\u304F\u308B\u5168\u3066\u306E\u8981\u7D20\u306B\
    \u5BFE\u3059\u308B\u5EA7\u6A19\u5727\u7E2E\u3092\u884C\u3046. \u307E\u305F, \u5168\
    \u3066\u3092\u9023\u7D50\u3055\u305B\u305F 1 \u3064\u306E\u5217\u3092\u4F5C\u6210\
    \u3059\u308B.\n    auto [B, ignore] = Concat_with_Compression(As);\n\n    const\
    \ vector<int> lcp = Longest_Common_Prefix(B);\n\n    return candidates - accumulate(lcp.begin(),\
    \ lcp.end(), 0LL);\n}\n\nll Number_of_Substrings(const vector<string> &Ss) {\n\
    \    vector<vector<char>> As(Ss.size());\n    for (int i = 0; i < Ss.size(); ++i)\
    \ {\n        As[i] = vector<char>(Ss[i].begin(), Ss[i].end());\n    }\n\n    return\
    \ Number_of_Continuous_Subsequence<char>(As);\n}\n"
  dependsOn:
  - String/Longest_Common_Prefix.hpp
  - String/Suffix_Array.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - String/Concat_with_Compression.hpp
  isVerificationFile: false
  path: String/Number_of_Substrings.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/string/Number_of_Substrings.test.cpp
documentation_of: String/Number_of_Substrings.hpp
layout: document
title: "\u9023\u7D9A\u90E8\u5206\u5217\u306E\u7A2E\u985E\u6570"
---

## Outline

列 $A$ における空ではない連続部分列の種類数を求める.

## Theory

$N := \lvert A \rvert$ とする. 列 $A$ における接尾辞配列を $S = (S_1, S_2, \dots, S_N)$ とする. $A$ における第 $i$ 接尾辞を $B_i$ と書くことにする.

$B_{S_i}$ と $B_{S_{i+1}}$ の共通接頭辞の長さを $L_i$ と書く. $L = (L_1, \dots, L_{N-1})$ は `Longest_Common_Prefix` を使って $O(N)$ 時間で求められる.

連続部分列とは, ある接尾辞の接頭辞である. また逆に, ある接尾辞の接頭辞は連続部分列になる. そのため, 全ての接尾辞における接頭辞を考えれば良い.

$B_{S_1}, \dots, B_{S_N}$ の順に新規に出現した接尾辞をカウントしていく.

* $B_{S_1}$ は最初に見る接尾辞である. そのため, $B_{S_1}$ に現れる接頭辞は全て初登場であるため, $(N - S_1 + 1)$ 個の部分文字列がそのまま初登場になる.
* $B_{S_2}$ について
  * $j \leq L_1$ のときは, LCP の定義から, $B_{S_1}$ と $B_{S_2}$ の最初の $j$ 文字が一致する. そのため, 初登場ではない.
  * $j > L_1$ のとき, LCP の定義から, 以下のうちのどちらか一方が成り立つ.
    * $B_{S_1}$ の長さは $j$ 未満.
    * $B_{S_1}$ と $B_{S_2}$ の最初の $j$ 文字が一致しない.
    そのため, $B_{S_2}$ の長さ $j$ の接頭辞は初登場である.

    以上から, 初登場になる部分文字列は $(N - S_2 + 1 - L_1)$ である.
* $\vdots$
* $B_{S_i}$ について
  * $j \leq L_{i-1}$ のときは, LCP の定義から, $B_{S_{i-1}}$ と $B_{S_i}$ の最初の $j$ 文字が一致する. そのため, 初登場ではない.
  * $j > L_{i-1}$ のとき, LCP の性質から, $k < i$ に対して, $B_{S_k}$ と $B_{S_i}$ の最長接頭辞の長さは
    $$ L := \min(L_k, L_{k+1}, \dots, L_{i-1})$$
    である. このとき, $j > L_{i-1} \geq L$ であるため, 以下のうちのどちらか一方が成り立つ.
      * $B_{S_k}$ の長さは $j$ 未満.
      * $B_{S_k}$ と $B_{S_i}$ の最初の $j$ 文字が一致しない.
    これが $k < i$ なる全ての $k$ で成立するため, $B_{S_i}$ の長さ $j$ の接頭辞は初登場である.

    以上から, 初登場になる部分文字列は $(N - S_i + 1 - L_{i-1})$ である.

この理論を用いて, $i = 1, 2, \dots, N$ について走らせることによって, 以下のようになることがわかる. なお, $(S_1, \dots, S_N)$ は $(1, \dots, N)$ の名たび変えであること注意すること.

$$\begin{align*}
  (N - S_1 + 1) + \sum_{i=2}^N (N - S_i + 1 - L_{i-1})
  &= \sum_{i=1}^N (N - S_i + 1) - \sum_{i=2}^N L_{i-1} \\
  &= \sum_{t=1}^N t - \sum_{i=1}^{N - 1} L_i \\
  &= \dfrac{N (N + 1)}{2} - \sum_{i=1}^{N - 1} L_i
\end{align*}$$

## Contents

```cpp
template<totally_ordered T>
ll Number_of_Continuous_Subsequence(const vector<T> &A)
```

* $T$ 上の列 $A$ における空ではない連続部分列の種類すを求める.
* **計算量**: $N := \lvert A \rvert$ として, $O(N \log N)$ 時間.

```cpp
template<totally_ordered T>
ll Number_of_Substrings(const string &S)
```

* $S$ における空ではない部分文字列の種類すを求める.
* **計算量**: $N := \lvert S \rvert$ として, $O(N \log N)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/04/05| Number_of_Substrings 実装 |
