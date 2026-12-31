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
  - icon: ':x:'
    path: verify/yosupo_library_checker/string/Enumerate_Palindromes.test.cpp
    title: verify/yosupo_library_checker/string/Enumerate_Palindromes.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/String/Manacher.hpp
  bundledCode: "#line 2 \"String/Manacher.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Manacher.hpp\n\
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
    \    }\n};\n#line 6 \"String/Manacher.hpp\"\n\n// \u9577\u3055 n \u306E\u5217\
    \ data \u306B\u5BFE\u3057\u3066, \u9577\u3055 (2n - 1) \u306E\u5217 R \u3092\u8FD4\
    \u3059.\n// R[2i]     : \u7B2C i \u8981\u7D20\u3092\u4E2D\u5FC3\u3068\u3059\u308B\
    \u6700\u9577\u306E\u5947\u6570\u9577\u56DE\u6587\u306E\u9577\u3055\n// R[2i -\
    \ 1] : \u7B2C (i-1) \u8981\u7D20\u3068\u7B2C i \u8981\u7D20\u306E\u9593\u3092\u4E2D\
    \u5FC3\u3068\u3059\u308B\u6700\u9577\u306E\u5076\u6570\u9577\u56DE\u6587\u306E\
    \u9577\u3055\ntemplate<typename T>\nvector<int> Manacher(const vector<T> &data)\
    \ {\n    int n = data.size();\n    if (n == 0) {\n        return {};\n    }\n\n\
    \    // odd[i]: \u7B2C i \u8981\u7D20\u3092\u4E2D\u5FC3\u3068\u3059\u308B\u5947\
    \u6570\u9577\u56DE\u6587\u306E\u534A\u5F84 (\u4E2D\u5FC3\u3092\u542B\u3080)\n\
    \    vector<int> odd(n, 1);\n    for (int i = 0, l = 0, r = -1; i < n; i++) {\n\
    \        int k = (i > r) ? 1 : min(odd[l + r - i], r - i + 1);\n        while\
    \ (i - k >= 0 && i + k < n && data[i - k] == data[i + k]) {\n            k++;\n\
    \        }\n\n        odd[i] = k;\n        if (i + k - 1 > r) {\n            l\
    \ = i - k + 1;\n            r = i + k - 1;\n        }\n    }\n\n    // even[i]:\
    \ \u7B2C (i-1) \u8981\u7D20\u3068\u7B2C i \u8981\u7D20\u306E\u9593\u3092\u4E2D\
    \u5FC3\u3068\u3059\u308B\u5076\u6570\u9577\u56DE\u6587\u306E\u534A\u5F84\n   \
    \ vector<int> even(n, 0);\n    for (int i = 0, l = 0, r = -1; i < n; i++) {\n\
    \        int k = (i > r) ? 0 : min(even[l + r - i + 1], r - i + 1);\n        while\
    \ (i - k - 1 >= 0 && i + k < n && data[i - k - 1] == data[i + k]) {\n        \
    \    k++;\n        }\n\n        even[i] = k;\n        if (i + k - 1 > r) {\n \
    \           l = i - k;\n            r = i + k - 1;\n        }\n    }\n\n    vector<int>\
    \ R(2 * n - 1);\n    for (int i = 0; i < n; i++) {\n        R[2 * i] = 2 * odd[i]\
    \ - 1;\n        if (i > 0) {\n            R[2 * i - 1] = 2 * even[i];\n      \
    \  }\n    }\n\n    return R;\n}\n\nvector<int> Manacher(const string &str) {\n\
    \    return Manacher(vector<char>(str.begin(), str.end()));\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/String/Manacher.hpp\n\
    \n#include\"../template/template.hpp\"\n\n// \u9577\u3055 n \u306E\u5217 data\
    \ \u306B\u5BFE\u3057\u3066, \u9577\u3055 (2n - 1) \u306E\u5217 R \u3092\u8FD4\u3059\
    .\n// R[2i]     : \u7B2C i \u8981\u7D20\u3092\u4E2D\u5FC3\u3068\u3059\u308B\u6700\
    \u9577\u306E\u5947\u6570\u9577\u56DE\u6587\u306E\u9577\u3055\n// R[2i - 1] : \u7B2C\
    \ (i-1) \u8981\u7D20\u3068\u7B2C i \u8981\u7D20\u306E\u9593\u3092\u4E2D\u5FC3\u3068\
    \u3059\u308B\u6700\u9577\u306E\u5076\u6570\u9577\u56DE\u6587\u306E\u9577\u3055\
    \ntemplate<typename T>\nvector<int> Manacher(const vector<T> &data) {\n    int\
    \ n = data.size();\n    if (n == 0) {\n        return {};\n    }\n\n    // odd[i]:\
    \ \u7B2C i \u8981\u7D20\u3092\u4E2D\u5FC3\u3068\u3059\u308B\u5947\u6570\u9577\u56DE\
    \u6587\u306E\u534A\u5F84 (\u4E2D\u5FC3\u3092\u542B\u3080)\n    vector<int> odd(n,\
    \ 1);\n    for (int i = 0, l = 0, r = -1; i < n; i++) {\n        int k = (i >\
    \ r) ? 1 : min(odd[l + r - i], r - i + 1);\n        while (i - k >= 0 && i + k\
    \ < n && data[i - k] == data[i + k]) {\n            k++;\n        }\n\n      \
    \  odd[i] = k;\n        if (i + k - 1 > r) {\n            l = i - k + 1;\n   \
    \         r = i + k - 1;\n        }\n    }\n\n    // even[i]: \u7B2C (i-1) \u8981\
    \u7D20\u3068\u7B2C i \u8981\u7D20\u306E\u9593\u3092\u4E2D\u5FC3\u3068\u3059\u308B\
    \u5076\u6570\u9577\u56DE\u6587\u306E\u534A\u5F84\n    vector<int> even(n, 0);\n\
    \    for (int i = 0, l = 0, r = -1; i < n; i++) {\n        int k = (i > r) ? 0\
    \ : min(even[l + r - i + 1], r - i + 1);\n        while (i - k - 1 >= 0 && i +\
    \ k < n && data[i - k - 1] == data[i + k]) {\n            k++;\n        }\n\n\
    \        even[i] = k;\n        if (i + k - 1 > r) {\n            l = i - k;\n\
    \            r = i + k - 1;\n        }\n    }\n\n    vector<int> R(2 * n - 1);\n\
    \    for (int i = 0; i < n; i++) {\n        R[2 * i] = 2 * odd[i] - 1;\n     \
    \   if (i > 0) {\n            R[2 * i - 1] = 2 * even[i];\n        }\n    }\n\n\
    \    return R;\n}\n\nvector<int> Manacher(const string &str) {\n    return Manacher(vector<char>(str.begin(),\
    \ str.end()));\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: String/Manacher.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/string/Enumerate_Palindromes.test.cpp
documentation_of: String/Manacher.hpp
layout: document
title: Manacher
---

## Outline

長さ $n$ の列 $S$ に対して, $S$ の各位置 (要素の上, および隣り合う $2$ 要素の間) を中心とする最長の回文部分文字列の長さを, まとめて $O(n)$ 時間で求める (Manacher 法).

回文部分文字列の中に別の回文が入れ子になっていることを利用して, すでに求めた結果を鏡写しにして再利用するのが基本戦略である. 理論では, まず各要素を中心とする奇数長の回文だけを考え, 偶数長の回文は列に区切りの文字を挟むことで奇数長の場合に帰着する.

## Define

* 列/文字列に関する記法 (空列 $\emptyset$, 結合 $\oplus$, 長さ $\lvert \alpha \rvert$ など) と回文は, [列/文字列](/String.html) に従う.
* $X$ をアルファベット, $S = (S_1, S_2, \dots, S_n) \in X^\ast$ とする. $n = \lvert S \rvert$ である. 以下の理論の説明では, 添字は $1$ から始める (実装では $0$ から始めることに注意. 対応は命題 6 の後で述べる).
* $1 \leq l \leq r + 1 \leq n + 1$ を満たす整数 $l, r$ に対して, $S$ の部分文字列 $(S_l, S_{l+1}, \dots, S_r)$ を $S[l, r]$ と書く. $l = r + 1$ のときは空列である.
* $S[l, r]$ が回文であることは, 任意の $0 \leq j \leq r - l$ に対して $S_{l+j} = S_{r-j}$ であることと同値である.

## Theory

### 理論付け

はじめに, 各要素を中心とする奇数長の回文だけを考える.

<div class="definition" markdown="1">

定義 1
---

$1 \leq i \leq n$ とする. 正の整数 $k$ が次を満たすとき, $k$ は $i$ に対して許容であるという.

* $1 \leq i - k + 1$ かつ $i + k - 1 \leq n$.
* 任意の $0 \leq j < k$ に対して $S_{i-j} = S_{i+j}$.

つまり, $S[i-k+1, i+k-1]$ が (長さ $2k - 1$ の) 回文であることである. $i$ に対して許容な $k$ の最大値を $\rho(i)$ と書く.

</div>

$k = 1$ は常に許容なので, $\rho(i)$ は well-defined である. $\rho(i)$ は, 第 $i$ 要素を中心とする最長の奇数長の回文の半径 (中心を含む) であり, その長さは $2 \rho(i) - 1$ である. 目標は, $\rho(1), \rho(2), \dots, \rho(n)$ をすべて求めることである.

<div class="proposition" markdown="1">

命題 2
---

$k \geq 2$ が $i$ に対して許容ならば, $k - 1$ も許容である. したがって, $k$ が $i$ に対して許容であることと, $1 \leq k \leq \rho(i)$ であることは同値である.

</div>

<div class="proof" markdown="1">

証明
---

許容の条件を $k - 1$ について確かめればよい. 範囲の条件は $k$ のときより緩く, 等式の条件は $j$ の範囲が狭くなるだけである. 後半は, 前半を繰り返し用いればよい.
</div>

命題 2 より, ある $k_0 \leq \rho(i)$ が分かっているならば, $k_0$ から $1$ ずつ増やして許容でなくなる直前の値を取れば $\rho(i)$ が得られる. すなわち, 区間を両端 $1$ ずつ広げながら, 両端の要素が存在して等しいかを確かめればよい. 問題は, 出発点 $k_0$ を比較なしで十分大きく取れるかである. それを与えるのが次の命題である.

<div class="proposition" markdown="1">

命題 3
---

$1 \leq c \leq n$ とし, $r_0 = c + \rho(c) - 1$, $L = c - \rho(c) + 1$ とおく ($L + r_0 = 2c$ である). $c < i \leq r_0$ を満たす $i$ に対して, $i' = 2c - i$, $B = r_0 - i + 1$ とおく. このとき, 以下が成り立つ.

* (a) $\rho(i) \geq \min(\rho(i'), B)$.
* (b) $\rho(i') < B$ ならば, $\rho(i) = \rho(i')$.

</div>

<div class="proof" markdown="1">

証明
---

$L \leq i' < c < i \leq r_0$ であり, $L \geq 1$ かつ $r_0 \leq n$ である. また, 区間 $S[L, r_0]$ は回文なので, 任意の $x \in [L, r_0]$ に対して $S_x = S_{2c-x} ~ (\dagger)$ である.

次に, $0 \leq j < B$ とする. このとき $i + j \leq i + B - 1 = r_0$ であり, $i - j \geq i - B + 1 = 2i - r_0 > 2c - r_0 = L$ である. したがって, $i - j$ と $i + j$ は $[L, r_0]$ に含まれ, $(\dagger)$ より

$$ S_{i+j} = S_{2c - i - j} = S_{i' - j}, \quad S_{i-j} = S_{2c - i + j} = S_{i' + j} \quad (0 \leq j < B) \quad \cdots (\ddagger) $$

である. ここで, $i' \pm j = 2c - (i \mp j)$ も $[L, r_0]$ に含まれることに注意する.

**(a)**: $m = \min(\rho(i'), B)$ とする. $0 \leq j < m$ ならば, 上の議論から $i - j \geq 1$, $i + j \leq n$ であり, $j < \rho(i')$ より $S_{i'-j} = S_{i'+j}$ なので, $(\ddagger)$ より $S_{i+j} = S_{i-j}$ である. よって $m$ は $i$ に対して許容であり, $\rho(i) \geq m$ である.

**(b)**: $t = \rho(i') < B$ とする. このとき $m = t$ なので, (a) より $\rho(i) \geq t$ である. $\rho(i) > t$ と仮定すると, 命題 2 より $t + 1$ は $i$ に対して許容なので, $S_{i-t} = S_{i+t}$ である. $t < B$ なので $(\ddagger)$ より $S_{i'-t} = S_{i+t} = S_{i-t} = S_{i'+t}$ であり, $i' \pm t \in [L, r_0] \subset [1, n]$ である. すると $t + 1$ は $i'$ に対して許容となり, $\rho(i') = t$ に矛盾する. よって $\rho(i) = t = \rho(i')$ である.
</div>

### アルゴリズム

$i = 1, 2, \dots, n$ の順に $\rho(i)$ を決める. その際, 次の $2$ つの値を持つ.

* $c$: これまでに処理した $i$ のうち, $i + \rho(i) - 1$ が最大のもの.
* $r_0 = c + \rho(c) - 1$ (初期値は $r_0 = 0$ で, $c$ はまだない).

各 $i$ について, まず出発点 $k_0$ を次で決める.

* $i > r_0$ のとき: $k_0 = 1$.
* $i \leq r_0$ のとき: $i' = 2c - i$ として, $k_0 = \min(\rho(i'), r_0 - i + 1)$.

次に $k = k_0$ から始めて, $i - k \geq 1$, $i + k \leq n$, $S_{i-k} = S_{i+k}$ のすべてが成り立つ限り $k$ を $1$ ずつ増やし, 止まったときの $k$ を $\rho(i)$ とする. 最後に, $i + \rho(i) - 1 > r_0$ ならば, $c := i$, $r_0 := i + \rho(i) - 1$ と更新する.

<div class="proposition" markdown="1">

命題 4
---

上のアルゴリズムは $\rho(1), \dots, \rho(n)$ を正しく求め, その計算量は $O(n)$ である. ただし, 要素同士の比較は $O(1)$ 時間でできるとする.

</div>

<div class="proof" markdown="1">

証明
---

**正当性**: $k_0$ が $i$ に対して許容であることを示せば, 命題 2 より, 広げる操作は止まったときに $\rho(i)$ を与える.

* $i > r_0$ のとき, $k_0 = 1$ は常に許容である.
* $i \leq r_0$ のとき, $c$ は $i$ より前に処理した値なので $c < i$ であり, $i' < c$ より $\rho(i')$ はすでに求まっている. $c$ は $r_0 = c + \rho(c) - 1$ を満たすので, 命題 3 の仮定を満たす. よって命題 3 (a) より, $k_0 = \min(\rho(i'), B)$ は許容である.

**計算量**: 広げる回数の総和を評価する. $i$ で広げる前の右端を $e_0 = i + k_0 - 1$, 広げた後の右端を $e = i + \rho(i) - 1$ とすると, 広げる回数は $e - e_0$ である. 処理前の $r_0$ に対して, 次が成り立つ.

* $i > r_0$ のとき, $e_0 = i > r_0$.
* $i \leq r_0$ かつ $\rho(i') \geq r_0 - i + 1$ のとき, $e_0 = r_0$.
* $i \leq r_0$ かつ $\rho(i') < r_0 - i + 1$ のとき, 命題 3 (b) より $\rho(i) = \rho(i') = k_0$ なので, 広げる回数は $0$.

したがって, $1$ 回以上広げるときは $e > e_0 \geq r_0$ であり, 広げる回数は $e - e_0 \leq e - r_0$ で, 処理後に $r_0$ は $e$ に更新される. $r_0$ は $0$ から単調に増加して $n$ 以下であるから, 広げる回数の総和は $n$ 以下である. 各 $i$ について, 広げる操作が止まる比較も高々 $1$ 回であり, それ以外の処理は $O(1)$ 時間であるから, 全体で $O(n)$ 時間である.
</div>

偶数長の回文は, 奇数長の回文の中心を要素の上に取れない. そこで, $X$ に含まれない文字 $\\#$ を, $S$ の各要素の間と両端に挟んだ列を考える.

<div class="definition" markdown="1">

定義 5
---

$\\# \notin X$ とする. 長さ $2n + 1$ の列 $T = (T_1, \dots, T_{2n+1})$ を, $1 \leq i \leq n$ に対して $T_{2i} = S_i$, $1 \leq i \leq n + 1$ に対して $T_{2i-1} = \\#$ で定める. すなわち

$$ T = (\#, S_1, \#, S_2, \#, \dots, \#, S_n, \#) $$

である. $T$ に対する定義 1 の $\rho$ を, $S$ のものと区別して $\rho_T$ と書く.

</div>

<div class="proposition" markdown="1">

命題 6
---

$2 \leq q \leq 2n$ とする. $l + r = q$, $1 \leq l$, $r \leq n$, $l \leq r + 1$ を満たす $S[l, r]$ のうち回文であるものの長さの最大値は, $\rho_T(q) - 1$ である.

</div>

<div class="proof" markdown="1">

証明
---

$l + r = q$, $1 \leq l$, $r \leq n$, $l \leq r + 1$ とする. $T[2l - 1, 2r + 1] = (\\#, S_l, \\#, S_{l+1}, \dots, S_r, \\#)$ は $T$ の区間であり, 中心は $(2l - 1 + 2r + 1) / 2 = q$ で, 対応する半径は $k = r - l + 2$ である. この区間の位置 $2(l + j)$ (要素 $S_{l+j}$) の鏡像は $2l - 1 + 2r + 1 - 2(l + j) = 2(r - j)$ であり, 奇数の位置は鏡像も奇数の位置なので $\\#$ 同士が対応する. したがって,

$$ S[l, r] \text{ が回文} \iff k = r - l + 2 \text{ は } q \text{ に対して許容} $$

である (許容は定義 1 を $T$ に適用したもの). この $k$ に対して $S[l, r]$ の長さは $k - 1$ である.

よって, $S[l, r]$ の長さの最大値 $\leq \rho_T(q) - 1$ は従う. 逆向きを示すため, $k = \rho_T(q)$ とおき, 区間 $T[q - k + 1, q + k - 1]$ の両端が奇数の位置 (つまり $\\#$) であることを示す. 両端が偶数の位置だとすると, $2 \leq q - k + 1$ かつ $q + k - 1 \leq 2n$ なので $q - k \geq 1$, $q + k \leq 2n + 1$ であり, この $2$ 点は奇数の位置なので $T_{q-k} = T_{q+k} = \\#$ である. すると $k + 1$ も許容となり $k$ の最大性に矛盾する. したがって, 両端は奇数の位置で, ある $l, r$ を用いて $[2l - 1, 2r + 1]$ と書ける. これは $1 \leq l$, $r \leq n$, $l + r = q$ を満たし, 上の同値より $S[l, r]$ は回文で長さ $k - 1$ である.
</div>

命題 6 より, $T$ に対して (奇数長だけを考える) アルゴリズムを実行すれば, $S$ の回文の中心 (要素の上と隣り合う $2$ 要素の間) すべてについて最長の回文の長さが得られる. $T$ の長さは $2n + 1$ なので, 計算量は $O(n)$ である. 実装の配列 `R` (添字は $0$ 始まり, 長さ $2n - 1$) とは, `R[q]` $= \rho_T(q + 2) - 1$ ($0 \leq q \leq 2n - 2$) という関係にある. 特に, `R[q]` の $q$ が偶数ならば $S$ の第 $q / 2$ 要素 ($0$ 始まり) を中心とする奇数長の回文, $q$ が奇数ならば第 $(q - 1) / 2$ 要素と第 $(q + 1) / 2$ 要素 ($0$ 始まり) の間を中心とする偶数長の回文である.

実装では $T$ を実際には作らず, 奇数長と偶数長を別々に同じ手順で計算し, 最後に併せる. 添字を $0$ 始まりにして, 第 $i$ 要素を中心とする奇数長の回文の半径 $\mathrm{odd}[i] = (\mathtt{R}[2i] + 1) / 2$ と, 第 $(i-1)$, $i$ 要素の間を中心とする偶数長の回文の半径 $\mathrm{even}[i] = \mathtt{R}[2i - 1] / 2$ を求め, $\mathtt{R}[2i] = 2 \mathrm{odd}[i] - 1$, $\mathtt{R}[2i - 1] = 2 \mathrm{even}[i]$ とする.

* $S$ の最長の回文部分文字列の長さは, `R` の最大値である.
* 同じ中心をもつ回文の両端を取り除いても回文なので, `R[q]` $> 0$ のとき, その中心をもつ空でない回文部分文字列は $\lceil$ `R[q]` $/ 2 \rceil$ 個ある. よって, 位置の違いを区別した回文部分文字列 (空でない) の個数は $\displaystyle \sum_{q=0}^{2n-2} \left\lceil \frac{\mathtt{R}[q]}{2} \right\rceil$ である.

### 具体例

$S = $ `abaa` ($n = 4$, $S_1 = $ `a`, $S_2 = $ `b`, $S_3 = $ `a`, $S_4 = $ `a`) のとき, $T = $ `#a#b#a#a#` である.

|$q$|$T_q$|$\rho_T(q)$|$S$ での中心|最長の回文|`R` の添字|`R` の値 ($\rho_T(q) - 1$)|
|:---:|:---:|:---:|:---:|:---:|:---:|:---:|
|1|`#`|1|(両端)|||
|2|`a`|2|第 1 要素|`a`|0|1|
|3|`#`|1|第 1, 2 要素の間|(空)|1|0|
|4|`b`|4|第 2 要素|`aba`|2|3|
|5|`#`|1|第 2, 3 要素の間|(空)|3|0|
|6|`a`|2|第 3 要素|`a`|4|1|
|7|`#`|3|第 3, 4 要素の間|`aa`|5|2|
|8|`a`|2|第 4 要素|`a`|6|1|
|9|`#`|1|(両端)|||

実装の配列は `R` $= (1, 0, 3, 0, 1, 2, 1)$ である. 回文部分文字列の個数は $1 + 0 + 2 + 0 + 1 + 1 + 1 = 6$ であり, `a` (第 1 要素), `b`, `aba`, `a` (第 3 要素), `aa`, `a` (第 4 要素) に一致する.

## Contents

以下, $n$ を列の長さとする.

### Manacher

```cpp
template<typename T>
vector<int> Manacher(const vector<T> &data)
```

* $T$ 上の列 `data` に対して, 長さ $2n - 1$ の列 `R` を求める ($n = $ `data.size()`). ただし, $n = 0$ のときは空列を返す. 実装では添字は $0$ 始まりであり, 理論での $\rho_T$ (定義 5) を用いて `R[q]` $= \rho_T(q + 2) - 1$ である.
  * `R[2i]`: `data[i]` (第 $i$ 要素, $0$ 始まり)を中心とする最長の (奇数長の) 回文の長さ.
  * `R[2i - 1]`: `data[i-1]` と `data[i]` の間を中心とする最長の (偶数長の) 回文の長さ. 回文がなければ $0$.
* **制約**
  * $T$ は `==` で比較できる.
* **計算量** : $O(n)$ 時間 (命題 4, 命題 6).

```cpp
vector<int> Manacher(const string &str)
```

* 文字列 `str` に対して, 上記と同様の列を求める ($n = $ `str.size()`).
* **計算量** : $O(n)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/10/31|Manacher 法の実装|
