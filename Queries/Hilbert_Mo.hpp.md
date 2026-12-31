---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':heavy_check_mark:'
    path: template/exception.hpp
    title: template/exception.hpp
  - icon: ':heavy_check_mark:'
    path: template/inout.hpp
    title: template/inout.hpp
  - icon: ':heavy_check_mark:'
    path: template/macro.hpp
    title: template/macro.hpp
  - icon: ':heavy_check_mark:'
    path: template/math.hpp
    title: template/math.hpp
  - icon: ':heavy_check_mark:'
    path: template/template.hpp
    title: template/template.hpp
  - icon: ':heavy_check_mark:'
    path: template/utility.hpp
    title: template/utility.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Hilbert_Mo.test.cpp
    title: verify/original/Hilbert_Mo.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Static_Range_Count_Distinct_Hilbert_Mo.test.cpp
    title: verify/yosupo_library_checker/data_structure/Static_Range_Count_Distinct_Hilbert_Mo.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u4E0A\u3067\u5EA7\u6A19\
      \ (x, y) \u304C\u4F55\u756A\u76EE\u306B\u8A2A\u554F\u3055\u308C\u308B\u304B\u3092\
      \u6C42\u3081\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Queries/Hilbert_Mo.hpp
  bundledCode: "#line 2 \"Queries/Hilbert_Mo.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Queries/Hilbert_Mo.hpp\n\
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
    \ 0 ? x : gcd(y, x % y);\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N <\
    \ 0 \u306E\u3068\u304D\u306F, 0 \u3068\u3059\u308B).\nll isqrt(const ll &N) {\n\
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
    \    }\n};\n#line 6 \"Queries/Hilbert_Mo.hpp\"\n\nclass Hilbert_Mo {\n    private:\n\
    \    int N;\n    int query_count;\n    int pow;\n    vector<int> left, right;\n\
    \n    /// @brief \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u4E0A\u3067\u5EA7\u6A19\
    \ (x, y) \u304C\u4F55\u756A\u76EE\u306B\u8A2A\u554F\u3055\u308C\u308B\u304B\u3092\
    \u6C42\u3081\u308B\n    ///\n    /// \u5EA7\u6A19\u7CFB\u306F, x \u8EF8\u3092\u5DE6\
    \ (0) \u304B\u3089\u53F3 (2^pow) \u3078, y \u8EF8\u3092\u4E0B (0) \u304B\u3089\
    \u4E0A (2^pow) \u3078\n    /// \u5411\u304B\u3046\u3082\u306E\u3068\u3059\u308B\
    (\u901A\u5E38\u306E xy \u5E73\u9762\u3068\u540C\u3058\u5411\u304D)\u3002\n   \
    \ ///\n    /// \u4E00\u8FBA 2^pow \u306E\u6B63\u65B9\u5F62\u3092 4 \u3064\u306E\
    \u5B50\u6B63\u65B9\u5F62(\u5DE6\u4E0B\u30FB\u5DE6\u4E0A\u30FB\u53F3\u4E0A\u30FB\
    \u53F3\u4E0B)\u306B\u5206\u5272\u3057,\n    /// \u5DE6\u4E0B \u2192 \u5DE6\u4E0A\
    \ \u2192 \u53F3\u4E0A \u2192 \u53F3\u4E0B \u306E\u9806\u306B\u305F\u3069\u308A\
    \u306A\u304C\u3089, \u5404\u5B50\u6B63\u65B9\u5F62\u306E\u5185\u90E8\u3092\n \
    \   /// (\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3092\u52A0\u3048\u305F)\u30D2\u30EB\u30D9\
    \u30EB\u30C8\u66F2\u7DDA\u3067\u518D\u5E30\u7684\u306B\u57CB\u3081\u3066\u3044\
    \u304F\u3053\u3068\u3067\u8A2A\u554F\u9806\u3092\u5B9A\u3081\u308B\u3002\n   \
    \ ///\n    /// rotate \u306F\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u304C\u57FA\
    \u672C\u30D1\u30BF\u30FC\u30F3(\u5DE6\u4E0B \u2192 \u5DE6\u4E0A \u2192 \u53F3\u4E0A\
    \ \u2192 \u53F3\u4E0B \u306E\u9806\u306B\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u8A2A\u308C\u308B\u30D1\u30BF\u30FC\u30F3)\u306B\u5BFE\u3057\u3066\u3069\u308C\
    \u3060\u3051\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3057\u3066\u3044\u308B\u304B\u3092\
    \u8868\u3059\u72B6\u614B\u3067\u3001\n    /// \u4EE5\u4E0B\u306E 4 \u901A\u308A\
    \u3092\u3068\u308B\u3002\n    ///\n    /// - rotate = 0: \u56DE\u8EE2\u306A\u3057\
    (\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u305D\u306E\u307E\u307E)\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0B(seg=0) \u2192 \u5DE6\u4E0A(seg=1) \u2192\
    \ \u53F3\u4E0A(seg=2) \u2192 \u53F3\u4E0B(seg=3)\u3002\n    /// - rotate = 1:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 90 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\
    \u306F \u53F3\u4E0B(seg=0) \u2192 \u5DE6\u4E0B(seg=1) \u2192 \u5DE6\u4E0A(seg=2)\
    \ \u2192 \u53F3\u4E0A(seg=3)\u3002\n    /// - rotate = 2: \u57FA\u672C\u30D1\u30BF\
    \u30FC\u30F3\u3092 180 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u53F3\u4E0A(seg=0) \u2192 \u53F3\u4E0B(seg=1) \u2192\
    \ \u5DE6\u4E0B(seg=2) \u2192 \u5DE6\u4E0A(seg=3)\u3002\n    /// - rotate = 3:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 270 \u5EA6(= \u6642\u8A08\u56DE\u308A\u306B 90 \u5EA6)\u56DE\u8EE2\u3057\u305F\
    \u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0A(seg=0) \u2192\
    \ \u53F3\u4E0A(seg=1) \u2192 \u53F3\u4E0B(seg=2) \u2192 \u5DE6\u4E0B(seg=3)\u3002\
    \n    ///\n    /// \u30B3\u30FC\u30C9\u4E2D\u3067\u306F\u3001(x, y) \u304C\u3069\
    \u306E\u5B50\u6B63\u65B9\u5F62\u306B\u5C5E\u3059\u308B\u304B\u3092\u8868\u3059\
    \u751F\u306E\u533A\u5206\u756A\u53F7\n    /// (\u5DE6\u4E0B=0, \u5DE6\u4E0A=1,\
    \ \u53F3\u4E0A=2, \u53F3\u4E0B=3) \u3092\u6C42\u3081\u305F\u5F8C\u3001`seg = (seg\
    \ + rotate) & 3` \u3068\u3057\u3066\n    /// rotate \u5206\u3060\u3051\u305A\u3089\
    \u3059\u3053\u3068\u3067\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u306B\u304A\
    \u3051\u308B\u5B9F\u969B\u306E\u8A2A\u554F\u9806 seg\n    /// (0, 1, 2, 3 \u306E\
    \u9806\u306B\u8A2A\u554F\u3055\u308C\u308B) \u306B\u5909\u63DB\u3057\u3066\u3044\
    \u308B\u3002\n    /// \u3055\u3089\u306B\u3001\u5DE6\u4E0B(seg=0)\u30FB\u53F3\u4E0B\
    (seg=3)\u306E\u5B50\u6B63\u65B9\u5F62\u306F\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\
    \u306B\u5BFE\u3057\u3066\n    /// \u53CD\u8EE2(\u93E1\u6620)\u3055\u308C\u305F\
    \u5411\u304D\u3067\u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u304C\u57CB\u3081\
    \u8FBC\u307E\u308C\u308B\u305F\u3081\u3001\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u518D\u5E30\u7684\u306B\u51E6\u7406\u3059\u308B\u969B\u306B\u306F rotate_delta\
    \ \u3067\u65B0\u3057\u3044 rotate \u3092\u8A08\u7B97\u3057\u3001\n    /// \u53CD\
    \u8EE2\u3055\u308C\u305F\u90E8\u5206\u3067\u306F\u8DDD\u96E2\u306E\u52A0\u7B97\
    \u3092 `sub_square_size - add - 1` \u3068\u3057\u3066\n    /// \u9006\u5411\u304D\
    \u306B\u6570\u3048\u308B\u5FC5\u8981\u304C\u3042\u308B\u3002\n    ///\n    ///\
    \ @param x x \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param\
    \ y y \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param pow \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u306E\u6B21\u6570(\u4E00\u8FBA\u306E\u9577\
    \u3055\u304C 2^pow)\n    /// @param rotate \u73FE\u5728\u306E\u518D\u5E30\u306B\
    \u304A\u3051\u308B\u56DE\u8EE2\u30FB\u53CD\u8EE2\u72B6\u614B (0, 1, 2, 3 \u306E\
    \u3044\u305A\u308C\u304B\u3002\u8A73\u7D30\u306F\u4E0A\u8A18)\n    static long\
    \ long hilbert_order(int x, int y, int pow, int rotate) {\n        if (pow ==\
    \ 0) return 0;\n\n        int hpow = 1 << (pow - 1);\n        int seg = (y < hpow)\
    \ ? (x < hpow ? 0 : 3) : (x < hpow ? 1 : 2);\n        seg = (seg + rotate) & 3;\n\
    \n        static const int rotate_delta[4] = {3, 0, 0, 1};\n        int nx = x\
    \ & (x ^ hpow), ny = y & (y ^ hpow);\n        int nrot = (rotate + rotate_delta[seg])\
    \ & 3;\n\n        long long sub_square_size = 1LL << (2 * pow - 2);\n        long\
    \ long ans = (long long) seg * sub_square_size;\n        long long add = hilbert_order(nx,\
    \ ny, pow - 1, nrot);\n        ans += (seg == 1 || seg == 2) ? add : (sub_square_size\
    \ - add - 1);\n        return ans;\n    }\n\n    public:\n    /// @brief \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm \u3092\
    \u6271\u3046\u30AF\u30A8\u30EA\u5217\u3092\u521D\u671F\u5316\u3059\u308B\n   \
    \ /// @param N \u5217\u306E\u8981\u7D20\u6570(\u6DFB\u5B57\u306F [0, N) \u306E\
    \u7BC4\u56F2\u3092\u60F3\u5B9A)\n    Hilbert_Mo(const int N): N(N), query_count(0),\
    \ left(0), right(0) {\n        // \u53F3\u7AEF\u306F N \u3082\u3068\u308A\u3046\
    \u308B\u306E\u3067, 0 \u4EE5\u4E0A N \u4EE5\u4E0B\u306E\u5EA7\u6A19\u304C\u5168\
    \u3066\u53CE\u307E\u308B\u3088\u3046\u306B\u3059\u308B.\n        pow = 0;\n  \
    \      while ((1 << pow) <= N) pow++;\n    }\n\n    /// @brief \u9589\u533A\u9593\
    \ [l, r] \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF\n    /// @param r \u53F3\u7AEF\n    void add_query(const\
    \ int l, const int r) {\n        left.emplace_back(l);\n        right.emplace_back(r\
    \ + 1);\n        query_count++;\n    }\n\n    /// @brief \u534A\u958B\u533A\u9593\
    \ [l, r) \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF (inclusive)\n    /// @param r \u53F3\u7AEF (exclusive)\n\
    \    void add_range(const int l, const int r) {\n        left.emplace_back(l);\n\
    \        right.emplace_back(r);\n        query_count++;\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B\n    /// @tparam ADD \u8981\u7D20\u3092\u8FFD\
    \u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam DEL \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\
    \u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\
    \n    /// @param add \u8981\u7D20\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\
    \u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\
    \u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\
    \u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n    template<typename\
    \ ADD, typename DEL, typename REM>\n    void run(const ADD &add, const DEL &del,\
    \ const REM &rem) {\n        run(add, add, del, del, rem);\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B(\u5DE6\u53F3\u3067\u8FFD\u52A0\u30FB\u524A\u9664\
    \u306E\u51E6\u7406\u3092\u5225\u3005\u306B\u6307\u5B9A\u3059\u308B)\n    /// @tparam\
    \ ADD_L \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n \
    \   /// @tparam ADD_R \u53F3\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\
    \u578B\n    /// @tparam DEL_L \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\
    \u6570\u306E\u578B\n    /// @tparam DEL_R \u53F3\u7AEF\u3092\u524A\u9664\u3059\
    \u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\u30EA\u306E\u56DE\
    \u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @param add_left\
    \ \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\
    \u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9)\n    /// @param add_right \u53F3\u7AEF\u3092\u8FFD\u52A0\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\
    \u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n  \
    \  /// @param del_left \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570\
    \ (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\
    \u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del_right \u53F3\
    \u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\
    \u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\
    \u51E6\u7406\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n\
    \    template<typename ADD_L, typename ADD_R, typename DEL_L, typename DEL_R,\
    \ typename REM>\n    void run(const ADD_L &add_left, const ADD_R &add_right, const\
    \ DEL_L &del_left, const DEL_R &del_right, const REM &rem) {\n        vector<int>\
    \ order(query_count);\n        vector<long long> key(query_count);\n        for\
    \ (int q = 0; q < query_count; q++) {\n            order[q] = q;\n           \
    \ key[q] = hilbert_order(left[q], right[q], pow, 0);\n        }\n        sort(order.begin(),\
    \ order.end(), [&](const int p, const int q) -> bool { return key[p] < key[q];\
    \ });\n\n        int l = 0, r = 0;\n        for (const int q: order) {\n     \
    \       while (left[q] < l) add_left(--l);\n            while (r < right[q]) add_right(r++);\n\
    \n            while (l < left[q]) del_left(l++);\n            while (right[q]\
    \ < r) del_right(--r);\n\n            rem(q);\n        }\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Queries/Hilbert_Mo.hpp\n\
    \n#include \"../template/template.hpp\"\n\nclass Hilbert_Mo {\n    private:\n\
    \    int N;\n    int query_count;\n    int pow;\n    vector<int> left, right;\n\
    \n    /// @brief \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u4E0A\u3067\u5EA7\u6A19\
    \ (x, y) \u304C\u4F55\u756A\u76EE\u306B\u8A2A\u554F\u3055\u308C\u308B\u304B\u3092\
    \u6C42\u3081\u308B\n    ///\n    /// \u5EA7\u6A19\u7CFB\u306F, x \u8EF8\u3092\u5DE6\
    \ (0) \u304B\u3089\u53F3 (2^pow) \u3078, y \u8EF8\u3092\u4E0B (0) \u304B\u3089\
    \u4E0A (2^pow) \u3078\n    /// \u5411\u304B\u3046\u3082\u306E\u3068\u3059\u308B\
    (\u901A\u5E38\u306E xy \u5E73\u9762\u3068\u540C\u3058\u5411\u304D)\u3002\n   \
    \ ///\n    /// \u4E00\u8FBA 2^pow \u306E\u6B63\u65B9\u5F62\u3092 4 \u3064\u306E\
    \u5B50\u6B63\u65B9\u5F62(\u5DE6\u4E0B\u30FB\u5DE6\u4E0A\u30FB\u53F3\u4E0A\u30FB\
    \u53F3\u4E0B)\u306B\u5206\u5272\u3057,\n    /// \u5DE6\u4E0B \u2192 \u5DE6\u4E0A\
    \ \u2192 \u53F3\u4E0A \u2192 \u53F3\u4E0B \u306E\u9806\u306B\u305F\u3069\u308A\
    \u306A\u304C\u3089, \u5404\u5B50\u6B63\u65B9\u5F62\u306E\u5185\u90E8\u3092\n \
    \   /// (\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3092\u52A0\u3048\u305F)\u30D2\u30EB\u30D9\
    \u30EB\u30C8\u66F2\u7DDA\u3067\u518D\u5E30\u7684\u306B\u57CB\u3081\u3066\u3044\
    \u304F\u3053\u3068\u3067\u8A2A\u554F\u9806\u3092\u5B9A\u3081\u308B\u3002\n   \
    \ ///\n    /// rotate \u306F\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u304C\u57FA\
    \u672C\u30D1\u30BF\u30FC\u30F3(\u5DE6\u4E0B \u2192 \u5DE6\u4E0A \u2192 \u53F3\u4E0A\
    \ \u2192 \u53F3\u4E0B \u306E\u9806\u306B\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u8A2A\u308C\u308B\u30D1\u30BF\u30FC\u30F3)\u306B\u5BFE\u3057\u3066\u3069\u308C\
    \u3060\u3051\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3057\u3066\u3044\u308B\u304B\u3092\
    \u8868\u3059\u72B6\u614B\u3067\u3001\n    /// \u4EE5\u4E0B\u306E 4 \u901A\u308A\
    \u3092\u3068\u308B\u3002\n    ///\n    /// - rotate = 0: \u56DE\u8EE2\u306A\u3057\
    (\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u305D\u306E\u307E\u307E)\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0B(seg=0) \u2192 \u5DE6\u4E0A(seg=1) \u2192\
    \ \u53F3\u4E0A(seg=2) \u2192 \u53F3\u4E0B(seg=3)\u3002\n    /// - rotate = 1:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 90 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\
    \u306F \u53F3\u4E0B(seg=0) \u2192 \u5DE6\u4E0B(seg=1) \u2192 \u5DE6\u4E0A(seg=2)\
    \ \u2192 \u53F3\u4E0A(seg=3)\u3002\n    /// - rotate = 2: \u57FA\u672C\u30D1\u30BF\
    \u30FC\u30F3\u3092 180 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u53F3\u4E0A(seg=0) \u2192 \u53F3\u4E0B(seg=1) \u2192\
    \ \u5DE6\u4E0B(seg=2) \u2192 \u5DE6\u4E0A(seg=3)\u3002\n    /// - rotate = 3:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 270 \u5EA6(= \u6642\u8A08\u56DE\u308A\u306B 90 \u5EA6)\u56DE\u8EE2\u3057\u305F\
    \u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0A(seg=0) \u2192\
    \ \u53F3\u4E0A(seg=1) \u2192 \u53F3\u4E0B(seg=2) \u2192 \u5DE6\u4E0B(seg=3)\u3002\
    \n    ///\n    /// \u30B3\u30FC\u30C9\u4E2D\u3067\u306F\u3001(x, y) \u304C\u3069\
    \u306E\u5B50\u6B63\u65B9\u5F62\u306B\u5C5E\u3059\u308B\u304B\u3092\u8868\u3059\
    \u751F\u306E\u533A\u5206\u756A\u53F7\n    /// (\u5DE6\u4E0B=0, \u5DE6\u4E0A=1,\
    \ \u53F3\u4E0A=2, \u53F3\u4E0B=3) \u3092\u6C42\u3081\u305F\u5F8C\u3001`seg = (seg\
    \ + rotate) & 3` \u3068\u3057\u3066\n    /// rotate \u5206\u3060\u3051\u305A\u3089\
    \u3059\u3053\u3068\u3067\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u306B\u304A\
    \u3051\u308B\u5B9F\u969B\u306E\u8A2A\u554F\u9806 seg\n    /// (0, 1, 2, 3 \u306E\
    \u9806\u306B\u8A2A\u554F\u3055\u308C\u308B) \u306B\u5909\u63DB\u3057\u3066\u3044\
    \u308B\u3002\n    /// \u3055\u3089\u306B\u3001\u5DE6\u4E0B(seg=0)\u30FB\u53F3\u4E0B\
    (seg=3)\u306E\u5B50\u6B63\u65B9\u5F62\u306F\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\
    \u306B\u5BFE\u3057\u3066\n    /// \u53CD\u8EE2(\u93E1\u6620)\u3055\u308C\u305F\
    \u5411\u304D\u3067\u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u304C\u57CB\u3081\
    \u8FBC\u307E\u308C\u308B\u305F\u3081\u3001\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u518D\u5E30\u7684\u306B\u51E6\u7406\u3059\u308B\u969B\u306B\u306F rotate_delta\
    \ \u3067\u65B0\u3057\u3044 rotate \u3092\u8A08\u7B97\u3057\u3001\n    /// \u53CD\
    \u8EE2\u3055\u308C\u305F\u90E8\u5206\u3067\u306F\u8DDD\u96E2\u306E\u52A0\u7B97\
    \u3092 `sub_square_size - add - 1` \u3068\u3057\u3066\n    /// \u9006\u5411\u304D\
    \u306B\u6570\u3048\u308B\u5FC5\u8981\u304C\u3042\u308B\u3002\n    ///\n    ///\
    \ @param x x \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param\
    \ y y \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param pow \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u306E\u6B21\u6570(\u4E00\u8FBA\u306E\u9577\
    \u3055\u304C 2^pow)\n    /// @param rotate \u73FE\u5728\u306E\u518D\u5E30\u306B\
    \u304A\u3051\u308B\u56DE\u8EE2\u30FB\u53CD\u8EE2\u72B6\u614B (0, 1, 2, 3 \u306E\
    \u3044\u305A\u308C\u304B\u3002\u8A73\u7D30\u306F\u4E0A\u8A18)\n    static long\
    \ long hilbert_order(int x, int y, int pow, int rotate) {\n        if (pow ==\
    \ 0) return 0;\n\n        int hpow = 1 << (pow - 1);\n        int seg = (y < hpow)\
    \ ? (x < hpow ? 0 : 3) : (x < hpow ? 1 : 2);\n        seg = (seg + rotate) & 3;\n\
    \n        static const int rotate_delta[4] = {3, 0, 0, 1};\n        int nx = x\
    \ & (x ^ hpow), ny = y & (y ^ hpow);\n        int nrot = (rotate + rotate_delta[seg])\
    \ & 3;\n\n        long long sub_square_size = 1LL << (2 * pow - 2);\n        long\
    \ long ans = (long long) seg * sub_square_size;\n        long long add = hilbert_order(nx,\
    \ ny, pow - 1, nrot);\n        ans += (seg == 1 || seg == 2) ? add : (sub_square_size\
    \ - add - 1);\n        return ans;\n    }\n\n    public:\n    /// @brief \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm \u3092\
    \u6271\u3046\u30AF\u30A8\u30EA\u5217\u3092\u521D\u671F\u5316\u3059\u308B\n   \
    \ /// @param N \u5217\u306E\u8981\u7D20\u6570(\u6DFB\u5B57\u306F [0, N) \u306E\
    \u7BC4\u56F2\u3092\u60F3\u5B9A)\n    Hilbert_Mo(const int N): N(N), query_count(0),\
    \ left(0), right(0) {\n        // \u53F3\u7AEF\u306F N \u3082\u3068\u308A\u3046\
    \u308B\u306E\u3067, 0 \u4EE5\u4E0A N \u4EE5\u4E0B\u306E\u5EA7\u6A19\u304C\u5168\
    \u3066\u53CE\u307E\u308B\u3088\u3046\u306B\u3059\u308B.\n        pow = 0;\n  \
    \      while ((1 << pow) <= N) pow++;\n    }\n\n    /// @brief \u9589\u533A\u9593\
    \ [l, r] \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF\n    /// @param r \u53F3\u7AEF\n    void add_query(const\
    \ int l, const int r) {\n        left.emplace_back(l);\n        right.emplace_back(r\
    \ + 1);\n        query_count++;\n    }\n\n    /// @brief \u534A\u958B\u533A\u9593\
    \ [l, r) \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF (inclusive)\n    /// @param r \u53F3\u7AEF (exclusive)\n\
    \    void add_range(const int l, const int r) {\n        left.emplace_back(l);\n\
    \        right.emplace_back(r);\n        query_count++;\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B\n    /// @tparam ADD \u8981\u7D20\u3092\u8FFD\
    \u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam DEL \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\
    \u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\
    \n    /// @param add \u8981\u7D20\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\
    \u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\
    \u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\
    \u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n    template<typename\
    \ ADD, typename DEL, typename REM>\n    void run(const ADD &add, const DEL &del,\
    \ const REM &rem) {\n        run(add, add, del, del, rem);\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B(\u5DE6\u53F3\u3067\u8FFD\u52A0\u30FB\u524A\u9664\
    \u306E\u51E6\u7406\u3092\u5225\u3005\u306B\u6307\u5B9A\u3059\u308B)\n    /// @tparam\
    \ ADD_L \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n \
    \   /// @tparam ADD_R \u53F3\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\
    \u578B\n    /// @tparam DEL_L \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\
    \u6570\u306E\u578B\n    /// @tparam DEL_R \u53F3\u7AEF\u3092\u524A\u9664\u3059\
    \u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\u30EA\u306E\u56DE\
    \u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @param add_left\
    \ \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\
    \u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9)\n    /// @param add_right \u53F3\u7AEF\u3092\u8FFD\u52A0\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\
    \u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n  \
    \  /// @param del_left \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570\
    \ (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\
    \u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del_right \u53F3\
    \u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\
    \u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\
    \u51E6\u7406\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n\
    \    template<typename ADD_L, typename ADD_R, typename DEL_L, typename DEL_R,\
    \ typename REM>\n    void run(const ADD_L &add_left, const ADD_R &add_right, const\
    \ DEL_L &del_left, const DEL_R &del_right, const REM &rem) {\n        vector<int>\
    \ order(query_count);\n        vector<long long> key(query_count);\n        for\
    \ (int q = 0; q < query_count; q++) {\n            order[q] = q;\n           \
    \ key[q] = hilbert_order(left[q], right[q], pow, 0);\n        }\n        sort(order.begin(),\
    \ order.end(), [&](const int p, const int q) -> bool { return key[p] < key[q];\
    \ });\n\n        int l = 0, r = 0;\n        for (const int q: order) {\n     \
    \       while (left[q] < l) add_left(--l);\n            while (r < right[q]) add_right(r++);\n\
    \n            while (l < left[q]) del_left(l++);\n            while (right[q]\
    \ < r) del_right(--r);\n\n            rem(q);\n        }\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Queries/Hilbert_Mo.hpp
  requiredBy: []
  timestamp: '2026-12-31 12:30:00+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/original/Hilbert_Mo.test.cpp
  - verify/yosupo_library_checker/data_structure/Static_Range_Count_Distinct_Hilbert_Mo.test.cpp
documentation_of: Queries/Hilbert_Mo.hpp
layout: document
title: Hilbert_Mo
---

## Outline

ヒルベルト曲線順を用いた Mo アルゴリズムに関する計算を行う.

## Theory

[Mo](Mo.md) と同様の問題設定を考える.

長さ $N$ の列 $A=(A_0, A_1, \dots, A_{N-1})$ と以下の形式の $Q$ 個のクエリがある.

> 部分列 $(A_L, A_{L+1}, \dots, A_{R-1})$ における, とある値を $F(L,R)$ と書くことにする.
>
> このとき, $Q$ 個の整数の組 $(L_1, R_1), \dots, (L_Q, R_Q)$ が与えられるので, $F(L_1, R_1), \dots, F(L_Q, R_Q)$ を求めよ.

ここで, 以下の条件をみたしているとする.

- $A$ は $Q$ 個のクエリにおいて固定である.
- $Q$ 個のクエリが先読みできる.
- $F(L, R)$ が求まっているとき, そこから $F(L \pm 1, R), F(L, R \pm 1)$ が高速に ($O(\alpha)$ 時間で) 求める.
- $F(L, R)$ の値の保存 (回答の記録) が $O(\beta)$ 時間で行える.

通常の Mo アルゴリズムは, クエリを $\sqrt{Q}$ 個程度のバケットに分け, バケット内では右端でソートすることで, ポインタの移動量を $O(N \sqrt{Q})$ に抑える. ヒルベルト曲線を用いた Mo アルゴリズムでは, クエリ $(L, R)$ を平面上の点 $(L, R)$ とみなし, その点が **ヒルベルト曲線** 上で何番目に訪問されるか (ヒルベルト曲線順) を計算してクエリをソートする.

#### ヒルベルト曲線とは

ヒルベルト曲線は, 正方形の領域を折れ曲がりながら一筆書きで埋め尽くす空間充填曲線の一種であり, 以下のように再帰的に定義される. なお, 座標系は $x$ 軸を左 ($0$) から右 ($N$) へ, $y$ 軸を下 ($0$) から上 ($N$) へ向かうものとする(通常の $xy$ 平面と同じ向き).

- **次数 $0$ の曲線**: $1 \times 1$ の正方形 1 マスからなり, そのマス自身を訪れるだけ.
- **次数 $k$ の曲線** ($k \ge 1$): $2^k \times 2^k$ の正方形を, $2^{k-1} \times 2^{k-1}$ の 4 つの子正方形(左下・左上・右上・右下)に分割する. このとき, 4 つのブロックについて次のように移動していく.
  - 4 つのブロックについて, 左下 → 左上 → 右上 → 右下 の順にたどり, それぞれの子正方形内の曲線を(端点同士がつながるように)接続することで, $2^k \times 2^k$ 全体を埋める 1 本の曲線を作る. ただし, 各ブロックの内部では次のように移動させる.
    - 左下の子正方形は, 対角線に関して反転させた次数 $(k-1)$ の曲線で埋める.
    - 左上・右上の子正方形は, そのままの向きの次数 $(k-1)$ の曲線で埋める.
    - 右下の子正方形は, 対角線に関して反転させた次数 $(k-1)$ の曲線で埋める.

この再帰的な構成により, 曲線が正方形の全マスをちょうど 1 回ずつ通過する経路(訪問順)が定まる. マス $(x, y)$ がこの経路上で何番目 ($0$-indexed) に訪問されるかを計算するのが, 実装中の `hilbert_order` 関数である.

ヒルベルト曲線の重要な性質として, **曲線上で訪問順位が近い 2 点は, 元の平面上でも近い位置にある**(局所性が高い)ことが挙げられる. これは, 単純に $x$ 座標や $y$ 座標だけでソートする方法や, $z$ 順(モートン順序)でソートする方法と比べても, 平面上の距離をより良く保存する性質である. この性質により, ヒルベルト曲線順にクエリを処理すると, 連続する 2 つのクエリの $(L, R)$ が平面上で近くなりやすく, ポインタの移動量の合計が抑えられる.

理論的には, 通常の Mo アルゴリズムと同じ $O(\alpha N \sqrt{Q} + \beta Q)$ 時間の計算量が成り立つことが証明されており, さらに実験的には, 通常の Mo アルゴリズムよりも定数倍が良くなる, あるいはクエリの偏り(バケットサイズの選び方)に対して安定して高速に動作するケースが多いことが知られている.

## Contents

### constructor

```cpp
Hilbert_Mo(const int N)
```

* 数列のインデックスが $0, 1, \dots, N-1$ であるような場を作成する.

### add_query

```cpp
void add_query(const int l, const int r)
```

* **閉区間** $[l, r]$ に対するクエリを追加する ($0 \le l \le r < N$ を想定).

### add_range

```cpp
void add_range(const int l, const int r)
```

* **半開区間** $[l, r)$ に対するクエリを追加する ($0 \le l \le r \le N$ を想定).

### run (共通版)

```cpp
template<typename ADD, typename DEL, typename REM>
void run(const ADD &add, const DEL &del, const REM &rem)
```

* 予約されたクエリに対する, ヒルベルト曲線順を用いた Mo アルゴリズムを実行する.
* **引数**
    * `add`: 要素が追加される時の処理 (引数は追加する要素の列におけるインデックス).
    * `del`: 要素が削除される時の処理 (引数は削除する要素の列におけるインデックス).
    * `rem`: 結果を保存するときの処理 (引数はクエリのインデックス).
* **計算量**: クエリの数を $Q$ 個, `add`, `del` の計算量を $O(\alpha)$ 時間, `rem` の計算量を $O(\beta)$ 時間として, 合計 $O(\alpha N \sqrt{Q} + \beta Q + Q (\log N + \log Q))$ 時間. 最後の項は, 訪問順の計算とソートによる.
* 内部的には, 下記の左右分離版に対して `run(add, add, del, del, rem)` を呼び出す.

### run (左右分離版)

```cpp
template<typename ADD_L, typename ADD_R, typename DEL_L, typename DEL_R, typename REM>
void run(const ADD_L &add_left, const ADD_R &add_right, const DEL_L &del_left, const DEL_R &del_right, const REM &rem)
```

* 予約されたクエリに対する, ヒルベルト曲線順を用いた Mo アルゴリズムを実行する. 左端・右端の追加/削除処理をそれぞれ別に指定できる.
* **引数**
  * `add_left`: 左端の要素が追加される時の処理 (引数は追加する要素の列におけるインデックス).
  * `add_right`: 右端の要素が追加される時の処理 (引数は追加する要素の列におけるインデックス).
  * `del_left`: 左端の要素が削除される時の処理 (引数は削除する要素の列におけるインデックス).
  * `del_right`: 右端の要素が削除される時の処理 (引数は削除する要素の列におけるインデックス).
  * `rem`: 結果を保存するときの処理 (引数はクエリのインデックス).
* **計算量**: クエリの数を $Q$ 個, `add_left`, `add_right`, `del_left`, `del_right` の計算量を $O(\alpha)$ 時間, `rem` の計算量を $O(\beta)$ 時間として, 合計 $O(\alpha N \sqrt{Q} + \beta Q + Q (\log N + \log Q))$ 時間. 最後の項は, 訪問順の計算とソートによる.

### (private) hilbert_order

```cpp
static long long hilbert_order(int x, int y, int pow, int rotate)
```

* 一辺 $2^{\mathrm{pow}}$ の正方形上に描かれたヒルベルト曲線において, 座標 $(x, y)$ が何番目 ($0$-indexed) に訪問されるかを再帰的に計算する.
* `rotate` は, 現在の正方形が基本パターン(左下 → 左上 → 右上 → 右下 の順に子正方形を訪れるパターン)に対してどれだけ回転・反転しているかを表す状態であり, $0, 1, 2, 3$ の $4$ 通りをとる. 詳細はヘッダ内のコメントを参照.
* `run` の内部で, 各クエリ $(L, R)$ に対して `hilbert_order(L, R, pow, 0)` (ただし `pow` はコンストラクタで $2^{\mathrm{pow}} > N$ となるよう計算済み. $R = N$ もありうるので, 等号は含まない) を計算し, その値でクエリをソートすることで, ヒルベルト曲線順を実現している.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| 数列の長さが $2$ 冪のとき, 右端が $N$ であるクエリの座標が曲線の範囲を外れる不具合を修正 |
|2026/09/27| Hilbert_Mo クラスの実装 |
