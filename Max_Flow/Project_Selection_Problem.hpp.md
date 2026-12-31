---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Algebra/Extended_Algebra.hpp
    title: Algebra/Extended_Algebra.hpp
  - icon: ':question:'
    path: Max_Flow/Max_Flow.hpp
    title: "\u6700\u5927\u6D41"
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
    path: verify/original/Project_Selection_Problem.test.cpp
    title: verify/original/Project_Selection_Problem.test.cpp
  - icon: ':x:'
    path: verify/yukicoder/1984.test.cpp
    title: verify/yukicoder/1984.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "\u9802\u70B9 x \u304C set_all_zero, set_all_one \u304C\u5185\u90E8\
      \u3067\u4F5C\u3063\u305F\u88DC\u52A9\u9802\u70B9\u304B\u3069\u3046\u304B\u3092\
      \u5224\u5B9A\u3059\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Project_Selection_Problem.hpp
  bundledCode: "#line 2 \"Max_Flow/Project_Selection_Problem.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Project_Selection_Problem.hpp\n\
    \n#line 2 \"Algebra/Extended_Algebra.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/Extended_Algebra.hpp\n\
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
    \    }\n};\n#line 6 \"Algebra/Extended_Algebra.hpp\"\n\nclass IndeterminateOperationError\
    \ : public std::runtime_error {\n    public:\n    IndeterminateOperationError(const\
    \ std::string& msg): std::runtime_error(msg) {}\n};\n\ntemplate<typename R>\n\
    struct Extended_Algebra {\n    R val;\n    signed char inf_flag; // 0: finite,\
    \ 1: +inf, -1: -inf\n    constexpr Extended_Algebra(R val, signed char inf_flag):\
    \ val(val), inf_flag(inf_flag) {}\n\n    public:\n    constexpr Extended_Algebra():\
    \ val(R()), inf_flag(0) {}\n    constexpr Extended_Algebra(R val): val(val), inf_flag(0)\
    \ {}\n\n    constexpr Extended_Algebra operator-() const { return Extended_Algebra(-val,\
    \ -inf_flag); }\n\n    static constexpr Extended_Algebra inf = Extended_Algebra(R(),\
    \ 1);\n\n    constexpr bool is_finite() const { return inf_flag == 0; }\n    constexpr\
    \ bool is_infinite() const { return !is_finite(); }\n\n    constexpr bool is_positive(const\
    \ bool zero = false) const {\n        if(is_infinite()) { return inf_flag > 0;\
    \ }\n\n        return zero ? val >= R() : val > R();\n    }\n\n    constexpr bool\
    \ is_negative(const bool zero = false) const {\n        if(is_infinite()) { return\
    \ inf_flag < 0; }\n\n        return zero ? val <= R() : val < R();\n    }\n\n\
    \    constexpr bool is_positive_infinite() const { return inf_flag == 1; }\n \
    \   constexpr bool is_negative_infinite() const { return inf_flag == -1; }\n\n\
    \    constexpr inline bool is_zero() const { return inf_flag == 0 && val == R();\
    \ }\n\n    constexpr Extended_Algebra& operator+=(const Extended_Algebra &rhs)\
    \ {\n        if (is_positive_infinite() && rhs.is_negative_infinite()) {\n   \
    \         throw IndeterminateOperationError(\"Extended_Algebra: Indeterminate\
    \ form (inf + (-inf))\");\n        }\n        if (is_negative_infinite() && rhs.is_positive_infinite())\
    \ {\n            throw IndeterminateOperationError(\"Extended_Algebra: Indeterminate\
    \ form ((-inf) + inf)\");\n        }\n\n        if (is_finite() && rhs.is_finite())\
    \ { val += rhs.val; }\n        else if (is_positive_infinite() || rhs.is_positive_infinite())\
    \ { inf_flag = 1; }\n        else if (is_negative_infinite() || rhs.is_negative_infinite())\
    \ { inf_flag = -1; }\n\n        return *this;\n    }\n\n    friend constexpr Extended_Algebra\
    \ operator+(const Extended_Algebra &lhs, const Extended_Algebra &rhs) { return\
    \ Extended_Algebra(lhs) += rhs; }\n\n    constexpr Extended_Algebra& operator-=(const\
    \ Extended_Algebra &rhs) {\n        if (this->is_positive_infinite() && rhs.is_positive_infinite())\
    \ { \n            throw IndeterminateOperationError(\"Extended_Algebra: Indeterminate\
    \ form (inf - inf)\");\n        }\n        if (this->is_negative_infinite() &&\
    \ rhs.is_negative_infinite()) {\n            throw IndeterminateOperationError(\"\
    Extended_Algebra: Indeterminate form ((-inf) - (-inf))\");\n        }\n\n    \
    \    if (is_finite() && rhs.is_finite()) { val -= rhs.val; }\n        else if\
    \ (is_positive_infinite() || rhs.is_negative_infinite()) { inf_flag = 1; }\n \
    \       else if (is_negative_infinite() || rhs.is_positive_infinite()) { inf_flag\
    \ = -1; }\n\n        return *this;\n    }\n\n    friend constexpr Extended_Algebra\
    \ operator-(const Extended_Algebra &lhs, const Extended_Algebra &rhs) { return\
    \ Extended_Algebra(lhs) -= rhs; }\n\n    constexpr Extended_Algebra& operator*=(const\
    \ Extended_Algebra &rhs) {\n        if (is_zero() || rhs.is_zero()) {\n      \
    \      val = R();\n            inf_flag = 0;\n            return *this;\n    \
    \    }\n\n        if (is_finite() && rhs.is_finite()) { val *= rhs.val; return\
    \ *this; }\n\n        if (is_positive() == rhs.is_positive()) { inf_flag = 1;\
    \ }\n        else { inf_flag = -1; }\n\n        return *this;\n    }\n\n    friend\
    \ constexpr Extended_Algebra operator*(const Extended_Algebra &lhs, const Extended_Algebra\
    \ &rhs) { return Extended_Algebra(lhs) *= rhs; }\n\n    constexpr Extended_Algebra&\
    \ operator/=(const Extended_Algebra &rhs) {\n        // 0-1. \u672A\u5B9A\u7FA9\
    \u5F62: (\xB1 inf) / (\xB1 inf)\n        if (this->is_infinite() && rhs.is_infinite())\
    \ {\n            throw IndeterminateOperationError(\"Extended_Algebra: Indeterminate\
    \ form (inf / inf)\");\n        }\n        // 0-2. \u672A\u5B9A\u7FA9\u5F62: 0\
    \ / 0\n        if (this->is_zero() && rhs.is_zero()) {\n            throw IndeterminateOperationError(\"\
    Extended_Algebra: Indeterminate form (0 / 0)\");\n        }\n\n        // 1. \u30BC\
    \u30ED\u9664\u7B97: finite (non-zero) / 0 -> \xB1inf\n        if (rhs.is_zero())\
    \ {\n            // \u5206\u6BCD\u304C 0 \u3067\u3042\u308B\u304C, 0-2 \u3092\u901A\
    \u308A\u629C\u3051\u3066\u3044\u308B\u306E\u3067, \u5206\u5B50\u304C 0 \u306B\u306F\
    \u306A\u308A\u5F97\u306A\u3044.\n            inf_flag = is_positive() ? 1 : -1;\n\
    \            val = R();\n            return *this;\n        }\n\n        // 2.\
    \ \u3069\u3061\u3089\u3082\u6709\u9650 (\u5206\u6BCD != 0)\n        if (is_finite()\
    \ && rhs.is_finite()) { \n            // \u30BC\u30ED\u9664\u7B97\u306F\u4E0A\u8A18\
    \ 1 \u3067\u51E6\u7406\u6E08\u307F\n            val /= rhs.val; \n           \
    \ return *this;\n        }\n\n        // 3. \u7121\u9650\u5927\u3092\u542B\u3080\
    \u78BA\u5B9A\u7684\u306A\u8A08\u7B97\n        // inf / finite (non-zero) \u307E\
    \u305F\u306F finite (zero) / inf\n        val = R(); // \u7D50\u679C\u306F inf\
    \ / 0\n\n        if (this->is_infinite() && rhs.is_finite()) {\n            //\
    \ inf / finite -> \u7B26\u53F7\u306F\u4E57\u7B97\u3068\u540C\u3058\n         \
    \   inf_flag = (is_positive() == rhs.is_positive()) ? 1 : -1;\n        } else\
    \ { // finite / inf -> 0 (\u65E2\u306B is_zero()\u3067\u51E6\u7406\u3055\u308C\
    \u3066\u3044\u308B\u3079\u304D\u3060\u304C\u5B89\u5168\u306E\u305F\u3081)\n  \
    \          inf_flag = 0;\n        }\n\n        return *this;\n    }\n\n    //\
    \ \u975E\u8907\u5408\u6F14\u7B97\u5B50\n    friend constexpr Extended_Algebra\
    \ operator/(const Extended_Algebra &lhs, const Extended_Algebra &rhs) {  return\
    \ Extended_Algebra(lhs) /= rhs; }\n\n    // \u6BD4\u8F03\n    friend constexpr\
    \ bool operator==(const Extended_Algebra &lhs, const Extended_Algebra &rhs) {\n\
    \        if (lhs.inf_flag != rhs.inf_flag) { return false; }\n\n        if (lhs.is_finite())\
    \ { return lhs.val == rhs.val; }\n\n        return true;\n    }\n\n    friend\
    \ constexpr bool operator<(const Extended_Algebra &lhs, const Extended_Algebra\
    \ &rhs) {\n        if (lhs.inf_flag != rhs.inf_flag) { return lhs.inf_flag < rhs.inf_flag;\
    \ }\n\n        if (lhs.is_finite()) { return lhs.val < rhs.val; }\n\n        return\
    \ false;\n    }\n\n    friend constexpr bool operator!=(const Extended_Algebra\
    \ &lhs, const Extended_Algebra &rhs) {return !(lhs == rhs);}\n    friend constexpr\
    \ bool operator> (const Extended_Algebra &lhs, const Extended_Algebra &rhs) {return\
    \ rhs < lhs;}\n    friend constexpr bool operator<=(const Extended_Algebra &lhs,\
    \ const Extended_Algebra &rhs) {return (lhs < rhs) || (lhs == rhs);}\n    friend\
    \ constexpr bool operator>=(const Extended_Algebra &lhs, const Extended_Algebra\
    \ &rhs) {return (lhs > rhs) || (lhs == rhs);}\n\n    // \u51FA\u529B\n    friend\
    \ ostream &operator<<(ostream &os, const Extended_Algebra &x) {\n        if (x.is_positive_infinite())\
    \ { return os << \"inf\"; }\n        if (x.is_negative_infinite()) { return os\
    \ << \"-inf\"; }\n        return os << x.val;\n    }\n};\n#line 2 \"Max_Flow/Max_Flow.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Max_Flow.hpp\n\
    \n#line 6 \"Max_Flow/Max_Flow.hpp\"\n\nnamespace max_flow {\n    template<typename\
    \ Cap>\n    struct Arc {\n        /// @brief \u5F27\u306E id (\u9806\u8FBA\u3068\
    \u9006\u8FBA\u3067\u5171\u901A)\n        int id;\n\n        /// @brief \u5F27\u306E\
    \u59CB\u70B9\u3068\u7D42\u70B9\n        int source, target;\n\n        /// @brief\
    \ \u5BB9\u91CF\u3068\u73FE\u5728\u306E\u6D41\u91CF (\u9006\u8FBA\u3067\u306F cap\
    \ = 0, flow = -(\u9806\u8FBA\u306E\u6D41\u91CF))\n        Cap cap, flow;\n\n \
    \       /// @brief true \u2192 add_arc \u3067\u8FFD\u52A0\u3057\u305F\u5F27 (\u9806\
    \u8FBA), false \u2192 \u6B8B\u4F59\u30B0\u30E9\u30D5\u7528\u306E\u9006\u8FBA\n\
    \        bool direction;\n\n        /// @brief \u5BFE\u306B\u306A\u308B\u5F27\
    \ (source \u3068 target \u3092\u5165\u308C\u66FF\u3048\u305F\u5F27) \u3078\u306E\
    \u30DD\u30A4\u30F3\u30BF.\n        /// \u9806\u8FBA\u306A\u3089\u9006\u8FBA\u3092\
    , \u9006\u8FBA\u306A\u3089\u9806\u8FBA\u3092\u6307\u3059.\n        Arc* rev;\n\
    \n        Arc(int id, int source, int target, Cap cap, Cap flow, bool direction):\n\
    \            id(id), source(source), target(target), cap(cap), flow(flow), direction(direction),\
    \ rev(nullptr) {}\n\n        /// @brief \u6B8B\u4F59\u5BB9\u91CF\u304C\u6B63 (\u307E\
    \u3060\u6D41\u305B\u308B) \u304B\u3069\u3046\u304B\u3092\u5224\u5B9A\u3059\u308B\
    \n        /// @return \u6B8B\u4F59\u5BB9\u91CF\u304C\u6B63\u306A\u3089\u3070 true\n\
    \        inline bool is_flowable() const { return flow < cap; }\n\n        ///\
    \ @brief \u6B8B\u4F59\u5BB9\u91CF\u3092\u6C42\u3081\u308B\n        /// @return\
    \ \u6B8B\u4F59\u5BB9\u91CF cap - flow\n        inline Cap remain() const { return\
    \ cap - flow; }\n\n        /// @brief \u3053\u306E\u5F27\u306B\u6D41\u91CF d \u3092\
    \u6D41\u3059. \u5BFE\u306B\u306A\u308B\u5F27\u306E\u6D41\u91CF\u3082 -d \u3060\
    \u3051\u66F4\u65B0\u3059\u308B.\n        /// @param d \u6D41\u3059\u91CF\n   \
    \     void push(Cap d) {\n            flow += d;\n            rev->flow -= d;\n\
    \        }\n    };\n\n    template<typename Cap>\n    struct Max_Flow {\n    \
    \    private:\n        using V = int;\n        vector<vector<Arc<Cap>*>> adj_out;\n\
    \        vector<Arc<Cap>*> arcs;\n        vector<int> level, iter;\n\n       \
    \ /// @brief \u6B8B\u4F59\u30B0\u30E9\u30D5\u4E0A\u3067 s \u304B\u3089\u306E BFS\
    \ \u3092\u884C\u3044, level (s \u304B\u3089\u306E\u8DDD\u96E2) \u3092\u8A08\u7B97\
    \u3059\u308B.\n        /// t \u306B\u5230\u9054\u3057\u305F\u6642\u70B9\u3067\u6253\
    \u3061\u5207\u308B.\n        /// @param s \u59CB\u70B9\n        /// @param t \u7D42\
    \u70B9\n        /// @return \u6B8B\u4F59\u30B0\u30E9\u30D5\u3067 s \u304B\u3089\
    \ t \u306B\u5230\u9054\u53EF\u80FD\u306A\u3089\u3070 true\n        bool bfs(const\
    \ V s, const V t) {\n            level.assign(order(), -1);\n            queue<V>\
    \ Q;\n\n            Q.push(s);\n            level[s] = 0;\n\n            while\
    \ (!Q.empty()) {\n                V v = Q.front(); Q.pop();\n\n              \
    \  for (Arc<Cap>* arc: adj_out[v]) {\n                    unless(arc->is_flowable()\
    \ && level[arc->target] == -1) { continue; }\n\n                    level[arc->target]\
    \ = level[v] + 1;\n                    if (arc->target == t) { return true; }\n\
    \n                    Q.push(arc->target);\n                }\n            }\n\
    \n            return false;\n        }\n\n        /// @brief \u30EC\u30D9\u30EB\
    \u30B0\u30E9\u30D5\u4E0A\u3067 v \u304B\u3089 t \u3078\u306E\u5897\u52A0\u30D1\
    \u30B9\u3092 1 \u672C\u63A2\u3057, \u305D\u3053\u306B\u6D41\u3059.\n        ///\
    \ iter[v] \u3092\u9032\u3081\u308B\u3053\u3068\u3067, 1 \u56DE\u306E\u30D5\u30A7\
    \u30FC\u30BA\u5185\u3067\u540C\u3058\u5F27\u3092\u518D\u63A2\u7D22\u3057\u306A\
    \u3044.\n        /// @param v \u73FE\u5728\u306E\u9802\u70B9\n        /// @param\
    \ t \u7D42\u70B9\n        /// @param f \u6D41\u91CF\u306E\u4E0A\u9650 (unlimited\
    \ = true \u306E\u3068\u304D\u306F\u7121\u8996\u3055\u308C\u308B)\n        ///\
    \ @param unlimited true \u306E\u3068\u304D, \u6D41\u91CF\u306E\u4E0A\u9650\u306F\
    \u7121\u3044\u3082\u306E\u3068\u3057\u3066\u6271\u3046\n        /// @return \u6D41\
    \u3057\u305F\u91CF (\u5897\u52A0\u30D1\u30B9\u304C\u7121\u3051\u308C\u3070 0)\n\
    \        Cap dfs(const V v, const V t, const Cap f, const bool unlimited) {\n\
    \            if (v == t) { return f; }\n\n            for (int &i = iter[v]; i\
    \ < (int)adj_out[v].size(); ++i) {\n                Arc<Cap>* arc = adj_out[v][i];\n\
    \n                unless(arc->is_flowable() && level[v] < level[arc->target])\
    \ { continue; }\n\n                Cap next_f = unlimited ? arc->remain() : min(f,\
    \ arc->remain());\n                Cap d = dfs(arc->target, t, next_f, false);\n\
    \n                unless(d > 0) { continue; }\n\n                arc->push(d);\n\
    \                return d;\n            }\n\n            return 0;\n        }\n\
    \n        public:\n        /// @brief N \u9802\u70B9\u306E\u30D5\u30ED\u30FC\u5834\
    \u3092\u751F\u6210\u3059\u308B\n        /// @param N \u4F4D\u6570\n        Max_Flow(int\
    \ N = 0) {\n            adj_out.resize(N);\n            level.resize(N);\n   \
    \         iter.resize(N);\n        }\n\n        // \u5F27\u3092\u751F\u30DD\u30A4\
    \u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\u306E\u3067, \u30B3\u30D4\u30FC\u306F\
    \u7981\u6B62\u3057\u3066\u30E0\u30FC\u30D6\u306E\u307F\u8A31\u3059.\n        Max_Flow(const\
    \ Max_Flow&) = delete;\n        Max_Flow& operator=(const Max_Flow&) = delete;\n\
    \        Max_Flow(Max_Flow&&) noexcept = default;\n\n        Max_Flow& operator=(Max_Flow&&\
    \ other) noexcept {\n            // \u5143\u3005\u6301\u3063\u3066\u3044\u305F\
    \u5F27\u306F, other \u306E\u30C7\u30B9\u30C8\u30E9\u30AF\u30BF\u304C\u89E3\u653E\
    \u3059\u308B.\n            adj_out.swap(other.adj_out);\n            arcs.swap(other.arcs);\n\
    \            level.swap(other.level);\n            iter.swap(other.iter);\n  \
    \          return *this;\n        }\n\n        /// @brief \u78BA\u4FDD\u3057\u305F\
    \u5F27 (\u9806\u8FBA\u3068\u9006\u8FBA) \u3092\u89E3\u653E\u3059\u308B\n     \
    \   ~Max_Flow() {\n            for (Arc<Cap>* arc : arcs) {\n                if\
    \ (arc->rev) { delete arc->rev; }\n                delete arc;\n            }\n\
    \        }\n\n        /// @brief \u30D5\u30ED\u30FC\u5834\u306E\u4F4D\u6570\u3092\
    \u8FD4\u3059\n        /// @return \u4F4D\u6570\n        inline int order() const\
    \ { return adj_out.size(); }\n\n        /// @brief \u30D5\u30ED\u30FC\u5834\u306E\
    \u30B5\u30A4\u30BA\u3092\u6C42\u3081\u308B\n        /// @return \u30B5\u30A4\u30BA\
    \n        inline int size() const { return arcs.size(); }\n\n        /// @brief\
    \ \u9802\u70B9 u \u304B\u3089\u9802\u70B9 v \u3078\u306E\u5BB9\u91CF cap \u306E\
    \u5F27\u3092\u8FFD\u52A0\u3059\u308B\n        /// @param u \u59CB\u70B9\n    \
    \    /// @param v \u7D42\u70B9\n        /// @param cap \u5BB9\u91CF\n        ///\
    \ @return \u8FFD\u52A0\u3057\u305F\u5F27\u306E id\n        int add_arc(const V\
    \ u, const V v, const Cap cap) {\n            int m = size();\n\n            Arc<Cap>*\
    \ arc = new Arc<Cap>(m, u, v, cap, 0, true);\n            Arc<Cap>* rev_arc =\
    \ new Arc<Cap>(m, v, u, 0, 0, false);\n\n            arc->rev = rev_arc;\n   \
    \         rev_arc->rev = arc;\n\n            adj_out[u].emplace_back(arc);\n \
    \           adj_out[v].emplace_back(rev_arc);\n            arcs.emplace_back(arc);\n\
    \n            return m;\n        }\n\n        /// @brief 1 \u9802\u70B9\u3092\u8FFD\
    \u52A0\u3059\u308B.\n        /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\
    \u756A\u53F7\n        int add_vertex() {\n            adj_out.emplace_back();\n\
    \            level.emplace_back(-1);\n            iter.emplace_back(0);\n\n  \
    \          return order() - 1;\n        }\n\n        /// @brief source \u304B\u3089\
    \ target \u3078\u306E\u6700\u5927\u6D41\u306E\u5927\u304D\u3055\u3092\u6C42\u3081\
    \u308B\n        /// @param source \u59CB\u70B9\n        /// @param target \u7D42\
    \u70B9\n        /// @return \u6700\u5927\u6D41\u306E\u5927\u304D\u3055\n     \
    \   Cap max_flow(const V source, const V target) {\n            Cap flow = 0;\n\
    \            while (bfs(source, target)) {\n                iter.assign(order(),\
    \ 0);\n                Cap f;\n                while ((f = dfs(source, target,\
    \ Cap(0), true)) > 0) {\n                    flow += f;\n                }\n \
    \           }\n\n            return flow;\n        }\n\n        /// @brief source\
    \ \u304B\u3089 target \u3078\u306E\u9AD8\u3005 flow_limit \u307E\u3067\u306E\u6700\
    \u5927\u6D41\u306E\u5927\u304D\u3055\u3092\u6C42\u3081\u308B\n        /// @param\
    \ source \u59CB\u70B9\n        /// @param target \u7D42\u70B9\n        /// @param\
    \ flow_limit \u6D41\u3059\u5BB9\u91CF\u306E\u4E0A\u9650\n        /// @return \u6700\
    \u5927\u6D41\u306E\u5927\u304D\u3055\n        Cap max_flow(const V source, const\
    \ V target, Cap flow_limit) {\n            Cap flow = 0;\n            while (flow\
    \ < flow_limit && bfs(source, target)) {\n                iter.assign(order(),\
    \ 0);\n                Cap f;\n                while (flow < flow_limit && (f\
    \ = dfs(source, target, flow_limit - flow, false)) > 0) {\n                  \
    \  flow += f;\n                }\n            }\n\n            return flow;\n\
    \        }\n\n        /// @brief max_flow \u3067\u6C42\u3081\u305F\u6D41\u308C\
    \u3092\u53D6\u5F97\u3059\u308B.\n        /// @return \u7B2C u \u8981\u7D20\u306F\
    , u \u3092\u59CB\u70B9\u3068\u3059\u308B\u5404\u5F27\u306B\u3064\u3044\u3066 (\u5F27\
    \u306E id, \u7D42\u70B9, \u6D41\u91CF) \u3092\u4E26\u3079\u305F\u3082\u306E\n\
    \        vector<vector<tuple<int, V, Cap>>> get_flow() const {\n            vector<vector<tuple<int,\
    \ V, Cap>>> flow(order());\n\n            for (Arc<Cap>* arc: arcs) {\n      \
    \          flow[arc->source].emplace_back(\n                    arc->id,\n   \
    \                 arc->target,\n                    arc->flow\n              \
    \  );\n            }\n\n            return flow;\n        }\n\n        /// @brief\
    \ \u6700\u5C0F\u30AB\u30C3\u30C8\u3092\u6C42\u3081\u308B. max_flow(s, t) \u3092\
    \u547C\u3093\u3060\u5F8C\u306B\u4F7F\u3046\u3053\u3068.\n        /// @param s\
    \ \u59CB\u70B9\n        /// @return \u9577\u3055 N \u306E\u914D\u5217 group. \u6B8B\
    \u4F59\u30B0\u30E9\u30D5\u3067 s \u304B\u3089\u5230\u9054\u53EF\u80FD\u306A\u9802\
    \u70B9 (s \u5074) \u304C false, \u305D\u308C\u4EE5\u5916 (t \u5074) \u304C true\n\
    \        vector<bool> min_cut(const int s) {\n            vector<bool> group(order(),\
    \ true); group[s] = false;\n\n            deque<V> Q{s};\n\n            while\
    \ (!Q.empty()) {\n                V x = Q.front(); Q.pop_front();\n\n        \
    \        for (Arc<Cap>* arc: adj_out[x]) {\n                    V y = arc->target;\n\
    \                    unless(arc->is_flowable() && group[y]) { continue; }\n\n\
    \                    group[y] = false;\n                    Q.emplace_back(y);\n\
    \                }\n            }\n\n            return group;\n        }\n  \
    \  };\n}\n#line 7 \"Max_Flow/Project_Selection_Problem.hpp\"\n\nnamespace projection_selection_problem\
    \ {\n    template<typename T>\n    class Project_Selection_Problem {\n       \
    \ using ET = Extended_Algebra<T>;\n        using V = int;\n\n        private:\n\
    \        int N, ver_num;\n        V source, target;\n        ET base;\n      \
    \  vector<vector<ET>> indivi;\n        vector<pair<pair<V, V>, ET>> mutual;\n\
    \        vector<vector<bool>> guard;\n\n        V add_vertex_inner() {\n     \
    \       V n = ver_num++;\n            indivi.emplace_back(vector<ET>{ET(0), ET(0)});\n\
    \            guard.emplace_back(vector<bool>{true, true});\n            return\
    \ n;\n        }\n\n        /// @brief \u9802\u70B9 x \u304C set_all_zero, set_all_one\
    \ \u304C\u5185\u90E8\u3067\u4F5C\u3063\u305F\u88DC\u52A9\u9802\u70B9\u304B\u3069\
    \u3046\u304B\u3092\u5224\u5B9A\u3059\u308B\n        inline bool is_auxiliary(const\
    \ V x) const { return guard[x][0] || guard[x][1]; }\n\n        public:\n     \
    \   ET ans;\n        vector<bool> choice;\n        Project_Selection_Problem(const\
    \ int N):\n            N(N), ver_num(N + 2), source(N), target(N + 1),\n     \
    \       base(0), indivi(N + 2, { ET(0), ET(0) }), guard(N + 2, {false, false})\n\
    \            {}\n\n        V add_vertex() {\n            V n = ver_num++;\n  \
    \          indivi.emplace_back(vector<ET>{ET(0), ET(0)});\n            guard.emplace_back(vector<bool>{false,\
    \ false});\n            return n;\n        }\n\n        vector<V> add_vertices(const\
    \ int k) {\n            vector<V> ids;\n            for (int i = 1; i <= k; i++)\
    \ {\n                ids.emplace_back(add_vertex());\n            }\n\n      \
    \      return ids;\n        }\n\n        void set_zero_one(const V x, const V\
    \ y, ET a) {\n            assert(a.is_negative(true));\n\n            pair<V,\
    \ V> arc(x, y);\n            mutual.emplace_back(arc, -a);\n        }\n\n    \
    \    inline void set_zero(const V x, const ET a) { indivi[x][0] += a; }\n    \
    \    inline void set_one(const V x, const ET a) { indivi[x][1] += a; }\n\n   \
    \     void set_all_zero(const vector<V>& Xs, const ET a) {\n            assert(a.is_positive(true));\n\
    \n            V k = add_vertex_inner();\n            base += a;\n\n          \
    \  indivi[k][0] -= a;\n            guard[k][0] = false;\n\n            for(V x:\
    \ Xs) {\n                pair<V, V> arc(k, x);\n                mutual.emplace_back(arc,\
    \ ET::inf);\n            }\n        }\n\n        void set_all_one(const vector<V>&\
    \ Xs, const ET a) {\n            assert(a.is_positive(true));\n\n            V\
    \ k = add_vertex_inner();\n            base += a;\n\n            indivi[k][1]\
    \ -= a;\n            guard[k][1] = false;\n\n            for(V x: Xs) {\n    \
    \            pair<V, V> arc(x, k);\n                mutual.emplace_back(arc, ET::inf);\n\
    \            }\n        }\n\n        void set_not_equal(const V x, const V y,\
    \ const ET a) {\n            assert(a.is_negative(true));\n\n            set_zero_one(x,\
    \ y, a);\n            set_zero_one(y, x, a);\n        }\n\n        void set_equal(const\
    \ V x, const V y, const ET a) {\n            set_all_zero({x, y}, a);\n      \
    \      set_all_one({x, y}, a);\n        }\n\n        void ban_zero(const V x)\
    \ { set_zero(x, -ET::inf); }\n        void ban_one(const V x) { set_one(x, -ET::inf);\
    \ }\n\n        void force_zero(const V x) { ban_one(x); }\n        void force_one(const\
    \ V x) { ban_zero(x); }\n\n        void solve() {\n            max_flow::Max_Flow<ET>\
    \ F(ver_num);\n\n            // solve \u3092\u8907\u6570\u56DE\u547C\u3093\u3067\
    \u3082\u7D50\u679C\u304C\u5909\u308F\u3089\u306A\u3044\u3088\u3046\u306B, base\
    \ \u81EA\u4F53\u306F\u5909\u66F4\u3057\u306A\u3044.\n            ET total = base;\n\
    \n            // \u901A\u5E38\u306E\u9802\u70B9 (\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF\u3067\u4F5C\u3063\u305F\u9802\u70B9\u3068 add_vertex \u3067\u8FFD\
    \u52A0\u3057\u305F\u9802\u70B9)\n            for (int i = 0; i < ver_num; i++)\
    \ {\n                if (i == source || i == target || is_auxiliary(i)) { continue;\
    \ }\n\n                F.add_arc(source, i, 0);\n                F.add_arc(i,\
    \ target, 0);\n\n                if (indivi[i][0].is_positive(true)) {\n     \
    \               total += indivi[i][0];\n                    F.add_arc(source,\
    \ i, indivi[i][0]);\n                } else {\n                    F.add_arc(i,\
    \ target, -indivi[i][0]);\n                }\n\n                if (indivi[i][1].is_positive(true))\
    \ {\n                    total += indivi[i][1];\n                    F.add_arc(i,\
    \ target, indivi[i][1]);\n                } else {\n                    F.add_arc(source,\
    \ i, -indivi[i][1]);\n                }\n            }\n\n            // \u88DC\
    \u52A9\u9802\u70B9\n            for (int i = target + 1; i < ver_num; i++) {\n\
    \                unless (is_auxiliary(i)) { continue; }\n\n                unless\
    \ (guard[i][0]) { F.add_arc(source, i, -indivi[i][0]); }\n                unless\
    \ (guard[i][1]) { F.add_arc(i, target, -indivi[i][1]); }\n            }\n\n  \
    \          for(auto &[arc, a]: mutual) {\n                V x, y;\n          \
    \      tie(x, y) = arc;\n                F.add_arc(x, y, a);\n            }\n\n\
    \            ET alpha = F.max_flow(source, target);\n            ans = total -\
    \ alpha;\n            choice = F.min_cut(source);\n        }\n    };\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Project_Selection_Problem.hpp\n\
    \n#include\"../Algebra/Extended_Algebra.hpp\"\n#include\"Max_Flow.hpp\"\n\nnamespace\
    \ projection_selection_problem {\n    template<typename T>\n    class Project_Selection_Problem\
    \ {\n        using ET = Extended_Algebra<T>;\n        using V = int;\n\n     \
    \   private:\n        int N, ver_num;\n        V source, target;\n        ET base;\n\
    \        vector<vector<ET>> indivi;\n        vector<pair<pair<V, V>, ET>> mutual;\n\
    \        vector<vector<bool>> guard;\n\n        V add_vertex_inner() {\n     \
    \       V n = ver_num++;\n            indivi.emplace_back(vector<ET>{ET(0), ET(0)});\n\
    \            guard.emplace_back(vector<bool>{true, true});\n            return\
    \ n;\n        }\n\n        /// @brief \u9802\u70B9 x \u304C set_all_zero, set_all_one\
    \ \u304C\u5185\u90E8\u3067\u4F5C\u3063\u305F\u88DC\u52A9\u9802\u70B9\u304B\u3069\
    \u3046\u304B\u3092\u5224\u5B9A\u3059\u308B\n        inline bool is_auxiliary(const\
    \ V x) const { return guard[x][0] || guard[x][1]; }\n\n        public:\n     \
    \   ET ans;\n        vector<bool> choice;\n        Project_Selection_Problem(const\
    \ int N):\n            N(N), ver_num(N + 2), source(N), target(N + 1),\n     \
    \       base(0), indivi(N + 2, { ET(0), ET(0) }), guard(N + 2, {false, false})\n\
    \            {}\n\n        V add_vertex() {\n            V n = ver_num++;\n  \
    \          indivi.emplace_back(vector<ET>{ET(0), ET(0)});\n            guard.emplace_back(vector<bool>{false,\
    \ false});\n            return n;\n        }\n\n        vector<V> add_vertices(const\
    \ int k) {\n            vector<V> ids;\n            for (int i = 1; i <= k; i++)\
    \ {\n                ids.emplace_back(add_vertex());\n            }\n\n      \
    \      return ids;\n        }\n\n        void set_zero_one(const V x, const V\
    \ y, ET a) {\n            assert(a.is_negative(true));\n\n            pair<V,\
    \ V> arc(x, y);\n            mutual.emplace_back(arc, -a);\n        }\n\n    \
    \    inline void set_zero(const V x, const ET a) { indivi[x][0] += a; }\n    \
    \    inline void set_one(const V x, const ET a) { indivi[x][1] += a; }\n\n   \
    \     void set_all_zero(const vector<V>& Xs, const ET a) {\n            assert(a.is_positive(true));\n\
    \n            V k = add_vertex_inner();\n            base += a;\n\n          \
    \  indivi[k][0] -= a;\n            guard[k][0] = false;\n\n            for(V x:\
    \ Xs) {\n                pair<V, V> arc(k, x);\n                mutual.emplace_back(arc,\
    \ ET::inf);\n            }\n        }\n\n        void set_all_one(const vector<V>&\
    \ Xs, const ET a) {\n            assert(a.is_positive(true));\n\n            V\
    \ k = add_vertex_inner();\n            base += a;\n\n            indivi[k][1]\
    \ -= a;\n            guard[k][1] = false;\n\n            for(V x: Xs) {\n    \
    \            pair<V, V> arc(x, k);\n                mutual.emplace_back(arc, ET::inf);\n\
    \            }\n        }\n\n        void set_not_equal(const V x, const V y,\
    \ const ET a) {\n            assert(a.is_negative(true));\n\n            set_zero_one(x,\
    \ y, a);\n            set_zero_one(y, x, a);\n        }\n\n        void set_equal(const\
    \ V x, const V y, const ET a) {\n            set_all_zero({x, y}, a);\n      \
    \      set_all_one({x, y}, a);\n        }\n\n        void ban_zero(const V x)\
    \ { set_zero(x, -ET::inf); }\n        void ban_one(const V x) { set_one(x, -ET::inf);\
    \ }\n\n        void force_zero(const V x) { ban_one(x); }\n        void force_one(const\
    \ V x) { ban_zero(x); }\n\n        void solve() {\n            max_flow::Max_Flow<ET>\
    \ F(ver_num);\n\n            // solve \u3092\u8907\u6570\u56DE\u547C\u3093\u3067\
    \u3082\u7D50\u679C\u304C\u5909\u308F\u3089\u306A\u3044\u3088\u3046\u306B, base\
    \ \u81EA\u4F53\u306F\u5909\u66F4\u3057\u306A\u3044.\n            ET total = base;\n\
    \n            // \u901A\u5E38\u306E\u9802\u70B9 (\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF\u3067\u4F5C\u3063\u305F\u9802\u70B9\u3068 add_vertex \u3067\u8FFD\
    \u52A0\u3057\u305F\u9802\u70B9)\n            for (int i = 0; i < ver_num; i++)\
    \ {\n                if (i == source || i == target || is_auxiliary(i)) { continue;\
    \ }\n\n                F.add_arc(source, i, 0);\n                F.add_arc(i,\
    \ target, 0);\n\n                if (indivi[i][0].is_positive(true)) {\n     \
    \               total += indivi[i][0];\n                    F.add_arc(source,\
    \ i, indivi[i][0]);\n                } else {\n                    F.add_arc(i,\
    \ target, -indivi[i][0]);\n                }\n\n                if (indivi[i][1].is_positive(true))\
    \ {\n                    total += indivi[i][1];\n                    F.add_arc(i,\
    \ target, indivi[i][1]);\n                } else {\n                    F.add_arc(source,\
    \ i, -indivi[i][1]);\n                }\n            }\n\n            // \u88DC\
    \u52A9\u9802\u70B9\n            for (int i = target + 1; i < ver_num; i++) {\n\
    \                unless (is_auxiliary(i)) { continue; }\n\n                unless\
    \ (guard[i][0]) { F.add_arc(source, i, -indivi[i][0]); }\n                unless\
    \ (guard[i][1]) { F.add_arc(i, target, -indivi[i][1]); }\n            }\n\n  \
    \          for(auto &[arc, a]: mutual) {\n                V x, y;\n          \
    \      tie(x, y) = arc;\n                F.add_arc(x, y, a);\n            }\n\n\
    \            ET alpha = F.max_flow(source, target);\n            ans = total -\
    \ alpha;\n            choice = F.min_cut(source);\n        }\n    };\n}\n"
  dependsOn:
  - Algebra/Extended_Algebra.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Max_Flow/Max_Flow.hpp
  isVerificationFile: false
  path: Max_Flow/Project_Selection_Problem.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/original/Project_Selection_Problem.test.cpp
  - verify/yukicoder/1984.test.cpp
documentation_of: Max_Flow/Project_Selection_Problem.hpp
layout: document
title: Project Selection Problem
---

## Outline

$N$ 個の変数それぞれに $0$ か $1$ を割り当てるとき, 割り当てに応じて決まる利得の総和を最大化する問題 (Project Selection Problem や燃やす埋める問題と呼ばれている) を, 最小カットに帰着して解く.

扱える利得は, そのコスト (利得の符号を反転したもの) が劣モジュラ関数になるものに限られる. 計算は, 最大流を $1$ 回求めることで行う.

## Theory

<div class="definition" markdown="1">

定義 1 (アイバーソンの記法)
---

条件 $Q$ に対して,

$$ [Q] := \begin{cases} 1 & (Q \text{ が真}) \\ 0 & (Q \text{ が偽}) \end{cases} $$

と定める. また, $a \in \mathbb{R} \cup \lbrace -\infty \rbrace$ と条件 $Q$ に対して, $a [Q]$ は $Q$ が真ならば $a$, 偽ならば $0$ を表す. すなわち, $(-\infty) \cdot 0 = 0$ と約束する.

</div>

<div class="problem" markdown="1">

Project Selection Problem
---

有限集合 $I$ の各元 $i$ に変数 $x_i \in \lbrace 0, 1 \rbrace$ が対応しているとする. 以下が与えられる.

* 各 $i \in I$ に対して, $x_i = 0$ のときの利得 $\alpha_i$ と, $x_i = 1$ のときの利得 $\beta_i$. ただし, $\alpha_i, \beta_i \in \mathbb{R} \cup \lbrace -\infty \rbrace$.
* 組の集合 $P \subset I \times I$ と, 各 $(i, j) \in P$ に対して, $x_i = 0$ かつ $x_j = 1$ のときの利得 $\gamma_{ij} \in \mathbb{R} \cup \lbrace -\infty \rbrace$. ただし, $\gamma_{ij} \leq 0$.

$\theta_i(0) := \alpha_i, \theta_i(1) := \beta_i$ とする. このとき, 以下の $x \in \lbrace 0, 1 \rbrace^I$ に関する最大化問題を Project Selection Problem という.

* Maximize $\displaystyle g(x) := \sum_{i \in I} \theta_i(x_i) + \sum_{(i, j) \in P} \gamma_{ij} [x_i = 0 \land x_j = 1]$.

</div>

利得 $-\infty$ は, その割り当てを禁止することを表す.

実装のメソッドとの対応は次の通りである.

* `set_zero(i, a)`, `set_one(i, a)` : $\alpha_i, \beta_i$ に $a$ を足す. `ban_zero(i)`, `ban_one(i)` は $\alpha_i, \beta_i$ を $-\infty$ にする.
* `set_zero_one(i, j, a)` : $(i, j)$ を $P$ に加え, $\gamma_{ij} = a$ とする.

### 理論付け

$g$ の符号を反転した $E(x) := -g(x)$ を **コスト** という. $E$ は $\mathbb{R} \cup \lbrace +\infty \rbrace$ に値をとり, Project Selection Problem は $E$ の最小化問題と同じである.

<div class="definition" markdown="1">

定義 2
---

$U$ を有限集合とする. $x, y \in \lbrace 0, 1 \rbrace^U$ に対して, 成分ごとに最小値・最大値をとったものを $x \wedge y, x \vee y$ と書く.

関数 $E: \lbrace 0, 1 \rbrace^U \to \mathbb{R} \cup \lbrace +\infty \rbrace$ が, 任意の $x, y \in \lbrace 0, 1 \rbrace^U$ に対して

$$ E(x \wedge y) + E(x \vee y) \leq E(x) + E(y) $$

を満たすとき, $E$ は **劣モジュラ** であるという.

</div>

$x, y \in \lbrace 0, 1 \rbrace^U$ について, 全ての $u \in U$ で $x_u \leq y_u$ が成り立つことを $x \leq y$ と書く. $x \leq y$ または $y \leq x$ が成り立つならば, $\lbrace x \wedge y, x \vee y \rbrace = \lbrace x, y \rbrace$ なので, 不等式は自明に成り立つ. したがって, 不等式を確かめる必要があるのは, $x \leq y$ と $y \leq x$ のどちらも成り立たない組だけである. 特に $U$ が $2$ 元集合のとき, そのような組は $x = (0, 1), y = (1, 0)$ (とその入れ替え) だけであり, 劣モジュラであることは

$$ E(0, 0) + E(1, 1) \leq E(0, 1) + E(1, 0) $$

と同値である.

また, 劣モジュラ関数の和は劣モジュラである. 定義域を $\lbrace x \in \lbrace 0, 1 \rbrace^U \mid x_u = 0 \rbrace$ のように一部の成分を固定した集合に制限したものも, この集合が $\wedge, \vee$ について閉じているので, 残りの成分の関数として劣モジュラである.

以下, 有向グラフ $D = (V, A)$ の弧 $a$ の始点を $s(a)$, 終点を $t(a)$ と書き, 各弧の容量を $c(a) \in \mathbb{R} \cup \lbrace +\infty \rbrace, c(a) \geq 0$ とする. $x \in \lbrace 0, 1 \rbrace^V$ に対して,

$$ \kappa(x) := \sum_{a \in A} c(a) [x_{s(a)} = 0 \land x_{t(a)} = 1] $$

とおく. 相異なる $2$ 頂点 $s, t \in V$ について $x_s = 0, x_t = 1$ であるとき, $S := \lbrace v \in V \mid x_v = 0 \rbrace$, $T := \lbrace v \in V \mid x_v = 1 \rbrace$ とすると $(S, T)$ は $s$-$t$ カットであり, $\kappa(x)$ はその容量 $\mathrm{cap}(S, T)$ に等しい. 逆に, 全ての $s$-$t$ カットはこのようにして得られる.

<div class="proposition" markdown="1">

命題 3 (カットの容量の劣モジュラ性)
---

$\kappa$ は劣モジュラである. 特に, $x_s = 0, x_t = 1$ と固定して, カットの容量を残りの頂点への $0, 1$ の割り当ての関数とみなしたものも劣モジュラである.

</div>

<div class="proof" markdown="1">

証明
---

劣モジュラ関数の和は劣モジュラなので, 各弧 $a$ について $h(x) := c(a) [x_u = 0 \land x_v = 1]$ ($u = s(a), v = t(a)$) が劣モジュラであることを示せばよい. $u = v$ のときは $h = 0$ なので明らかである. 以下 $u \neq v$ とし, $x, y \in \lbrace 0, 1 \rbrace^V$ を任意にとる. $h \geq 0$ に注意する.

* $h(x \wedge y) > 0$ のとき, $\min(x_u, y_u) = 0$ かつ $\min(x_v, y_v) = 1$ である. よって $x_v = y_v = 1$ であり, $x_u, y_u$ の少なくとも一方は $0$ なので, $h(x), h(y)$ の少なくとも一方は $c(a)$ である.
* $h(x \vee y) > 0$ のとき, $\max(x_u, y_u) = 0$ かつ $\max(x_v, y_v) = 1$ である. よって $x_u = y_u = 0$ であり, $x_v, y_v$ の少なくとも一方は $1$ なので, $h(x), h(y)$ の少なくとも一方は $c(a)$ である.
* 両方が正のとき, 上の $2$ つより $x_u = y_u = 0$ かつ $x_v = y_v = 1$ なので, $h(x) = h(y) = c(a)$ である.

いずれの場合も $h(x \wedge y) + h(x \vee y) \leq h(x) + h(y)$ が成り立つ.

後半は, 定義 2 の後の注意より従う.

</div>

<div class="proposition" markdown="1">

命題 4 (最小カットへの帰着)
---

Project Selection Problem に対して, 有向グラフ $D = (V, A)$ ($V = I \cup \lbrace s, t \rbrace$), 容量 $c(a) \geq 0$ ($+\infty$ を許す), 実数 $C$ を適切に選ぶと, 任意の $x \in \lbrace 0, 1 \rbrace^I$ に対して

$$ g(x) = C - \kappa(x) $$

が成り立つ. ただし, 右辺の $\kappa(x)$ は, $I$ の頂点に $x$ を, $s$ に $0$ を, $t$ に $1$ を割り当てたときの $\kappa$ の値である.

特に, Project Selection Problem の最適値は $C - (\text{最小カットの容量})$ に等しく, 最小カット $(S, T)$ に対して $x_i := [i \in T]$ とおいたものは最適解である.

</div>

<div class="proof" markdown="1">

証明
---

$g$ の各項 $w$ ごとに, 弧の集合 $A_w$ と実数 $C_w$ を

$$ w(x) = C_w - \kappa_w(x) $$

となるように作る. ここで, $\kappa_w$ は弧を $A_w$ に限った $\kappa$ である. $A$, $C$ をそれぞれの和集合・和とすると, $\kappa$ は弧ごとの和なので, 主張の等式を得る.

**$\alpha_i [x_i = 0]$ の項**: $\alpha_i \geq 0$ のとき, $C_w = \alpha_i$ とし, $s$ から $i$ への容量 $\alpha_i$ の弧を張る. この弧は $x_i = 1$ のときにカットされるので, $C_w - \kappa_w = \alpha_i - \alpha_i [x_i = 1] = \alpha_i [x_i = 0]$ である. $\alpha_i < 0$ のとき ($-\infty$ を含む), $C_w = 0$ とし, $i$ から $t$ への容量 $-\alpha_i$ の弧を張る. この弧は $x_i = 0$ のときにカットされるので, $C_w - \kappa_w = \alpha_i [x_i = 0]$ である.

**$\beta_i [x_i = 1]$ の項**: $\beta_i \geq 0$ のとき, $C_w = \beta_i$ とし, $i$ から $t$ への容量 $\beta_i$ の弧を張る. $\beta_i < 0$ のとき, $C_w = 0$ とし, $s$ から $i$ への容量 $-\beta_i$ の弧を張る. 同様に $C_w - \kappa_w = \beta_i [x_i = 1]$ である.

**$\gamma_{ij} [x_i = 0 \land x_j = 1]$ の項**: $C_w = 0$ とし, $i$ から $j$ への容量 $-\gamma_{ij} \geq 0$ の弧を張る. この弧は $x_i = 0$ かつ $x_j = 1$ のときにカットされるので, $C_w - \kappa_w = \gamma_{ij} [x_i = 0 \land x_j = 1]$ である.

後半について. 等式より

$$ \max_{x} g(x) = C - \min_{x} \kappa(x) $$

であり, 右辺の $\min$ は $s$-$t$ カットの容量の最小値である. 最小カット $(S, T)$ に対応する $x$ はこの $\min$ を達成するので, その $x$, すなわち $x_i = [i \in T]$ は $g$ を最大にする.

</div>

容量 $+\infty$ の弧があっても, 容量が有限のカットが存在する (つまり $g(x) > -\infty$ となる $x$ が存在する) ならば, $+\infty$ を有限の容量の総和より大きい実数に置き換えても最小カットは変わらない. よって, 容量が実数の場合の最大流最小カット定理がそのまま使え, 最大流を $1$ 回求めることで最適値と最適解が求まる.

実装の `solve()` は, 命題 4 の証明の通りにグラフを作る. `solve()` 内の変数 `total` が $C$ であり, `ans` $=$ `total` $-$ (最大流量) が最適値, `choice` $=$ `min_cut(source)` が最小カットである. `choice[i]` が `true` であることは $i \in T$, すなわち $x_i = 1$ を意味する.

<div class="proposition" markdown="1">

命題 5 (コストの劣モジュラ性)
---

Project Selection Problem のコスト $E = -g$ は, $\lbrace 0, 1 \rbrace^I$ 上の劣モジュラ関数である.

</div>

<div class="proof" markdown="1">

証明
---

命題 4 の $D$ と $C$ をとると, $E(x) = \kappa(x) - C$ である. 命題 3 より, $x_s = 0, x_t = 1$ と固定した $\kappa$ は $\lbrace 0, 1 \rbrace^I$ 上の劣モジュラ関数であり, 定数を引いても劣モジュラ性は変わらない. よって $E$ は劣モジュラである.

</div>

命題 5 より, コストが劣モジュラでない目的関数は, Project Selection Problem の形では表せない. 一方, $2$ 変数の項については, 逆に劣モジュラならば必ず表せる.

<div class="proposition" markdown="1">

命題 6 ($2$ 変数の項)
---

$\phi: \lbrace 0, 1 \rbrace^2 \to \mathbb{R}$ を $2$ 変数 $x_i, x_j$ のコストとし, $\phi_{00} := \phi(0, 0)$ などと書く. 以下は同値である.

* (a) $\phi$ は劣モジュラである. すなわち, $\phi_{00} + \phi_{11} \leq \phi_{01} + \phi_{10}$ である.
* (b) 実数 $\alpha_i, \beta_i, \alpha_j, \beta_j$ と実数 $\gamma_{ij} \leq 0$ が存在して, 任意の $x_i, x_j \in \lbrace 0, 1 \rbrace$ に対して

  $$ -\phi(x_i, x_j) = \theta_i(x_i) + \theta_j(x_j) + \gamma_{ij} [x_i = 0 \land x_j = 1] $$

  が成り立つ. すなわち, 利得 $-\phi$ は Project Selection Problem の $1$ 変数の項と $\gamma$ の項の和で表せる.

</div>

<div class="proof" markdown="1">

証明
---

**(a) $\Rightarrow$ (b)**: $4$ 通りの $(x_i, x_j)$ を代入すると確かめられるように,

$$ \phi(x_i, x_j) = \phi_{00} + (\phi_{10} - \phi_{00}) x_i + (\phi_{11} - \phi_{10}) x_j + (\phi_{01} + \phi_{10} - \phi_{00} - \phi_{11}) (1 - x_i) x_j $$

が成り立つ. そこで,

* $\alpha_i := -\phi_{00}$, $\beta_i := -\phi_{10}$,
* $\alpha_j := 0$, $\beta_j := -(\phi_{11} - \phi_{10})$,
* $\gamma_{ij} := -(\phi_{01} + \phi_{10} - \phi_{00} - \phi_{11})$

とおけばよい. (a) より $\gamma_{ij} \leq 0$ である.

**(b) $\Rightarrow$ (a)**: (b) の右辺は $I = \lbrace i, j \rbrace$ の Project Selection Problem の目的関数なので, 命題 5 より $\phi$ は劣モジュラである.

</div>

例えば, 次のような項はコストが劣モジュラなので表せる.

* $x_i \neq x_j$ のときに利得 $a \leq 0$ (`set_not_equal`) : コストは $\phi_{00} = \phi_{11} = 0$, $\phi_{01} = \phi_{10} = -a \geq 0$ である. 実装では $\gamma_{ij} = \gamma_{ji} = a$ として表す.
* $x_i = x_j$ のときに利得 $a \geq 0$ (`set_equal`) : コストは $\phi_{00} = \phi_{11} = -a$, $\phi_{01} = \phi_{10} = 0$ である. 命題 6 の証明の構成より, $\alpha_i = \beta_j = a$, $\beta_i = \alpha_j = 0$, $\gamma_{ij} = -2a$ とすれば表せる.

一方, $x_i = x_j$ のときに利得 $a < 0$ (等しいと罰金) となる項は, コストが $\phi_{00} = \phi_{11} = -a > 0$, $\phi_{01} = \phi_{10} = 0$ となり劣モジュラでないので, そのままでは表せない.
