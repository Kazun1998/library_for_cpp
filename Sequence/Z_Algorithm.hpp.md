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
    path: verify/yosupo_library_checker/string/Z_Algorithm.test.cpp
    title: verify/yosupo_library_checker/string/Z_Algorithm.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Sequence/Z_Algorithm.hpp
  bundledCode: "#line 2 \"Sequence/Z_Algorithm.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Sequence/Z_Algorithm.hpp\n\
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
    \    }\n};\n#line 6 \"Sequence/Z_Algorithm.hpp\"\n\ntemplate<typename T>\nvector<int>\
    \ Z_Algorithm(const vector<T> &data) {\n    int n = data.size();\n    vector<int>\
    \ Z(n, 0);\n    Z[0] = n;\n\n    for (int i = 1, j = 0, k = 0; i < n; ) {\n  \
    \      while (i + j < n && data[j] == data[i + j]) {\n            j++;\n     \
    \   }\n\n        if (j == 0) {\n            i++;\n            continue;\n    \
    \    }\n\n        Z[i] = j;\n        k = 1;\n        while ((k < n - i) && (k\
    \ < j - Z[k])) {\n            Z[i + k] = Z[k];\n            k++;\n        }\n\n\
    \        i += k;\n        j -= k;\n    }\n\n    return Z;\n};\n\nvector<int> Z_Algorithm(const\
    \ string &str) {\n    return Z_Algorithm(vector<char>(str.begin(), str.end()));\n\
    }\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Sequence/Z_Algorithm.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename T>\nvector<int> Z_Algorithm(const\
    \ vector<T> &data) {\n    int n = data.size();\n    vector<int> Z(n, 0);\n   \
    \ Z[0] = n;\n\n    for (int i = 1, j = 0, k = 0; i < n; ) {\n        while (i\
    \ + j < n && data[j] == data[i + j]) {\n            j++;\n        }\n\n      \
    \  if (j == 0) {\n            i++;\n            continue;\n        }\n\n     \
    \   Z[i] = j;\n        k = 1;\n        while ((k < n - i) && (k < j - Z[k])) {\n\
    \            Z[i + k] = Z[k];\n            k++;\n        }\n\n        i += k;\n\
    \        j -= k;\n    }\n\n    return Z;\n};\n\nvector<int> Z_Algorithm(const\
    \ string &str) {\n    return Z_Algorithm(vector<char>(str.begin(), str.end()));\n\
    }\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Sequence/Z_Algorithm.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/string/Z_Algorithm.test.cpp
documentation_of: Sequence/Z_Algorithm.hpp
layout: document
title: "\u6700\u9577\u5171\u901A\u63A5\u982D\u8F9E (Z-Algorithm)"
---

## Outline

Z Algorithm を用いて, 長さ $n$ の列 $S$ の各 $i = 0, 1, \dots, n-1$ に対する以下の値を合計で $O\left(n \right)$ 時間で求める.

* $S$ と $S[i:)$ ($S$ の第 $i$ 要素目以降からなる列) の最長共通接頭辞の長さ

## Define

<div class="definition" markdown="1">

定義 1
---

* $T$ が $S$ の接頭辞であるとは, 以下を満たすことである.
  * $\lvert T \rvert \leq \lvert S \rvert$.
  * $S_i = T_i \quad (i = 0, 1, \dots, \lvert T \rvert - 1)$.
* 列 $U$ が列 $S, T$ の接頭辞であるとき, $U$ は $S, T$ の共通接頭辞であるという.

</div>

<div class="definition" markdown="1">

定義 2
---

* 列 $S$ と $0 \leq l \leq r \leq n$ に対し, $S[l:r)$ を $S_l, S_{l+1}, \dots, S_{r-1}$ からなる列とする (第 $r$ 要素は含まない). また $S[l:) := S[l:n)$ とする.
* 列 $S, T$ の共通接頭辞のうち, 長さが最大のものの長さを $\mathrm{lcp}(S, T)$ で表す.
* 長さ $n$ の列 $S$ に対し, $Z_i := \mathrm{lcp}(S, S[i:)) \quad (i = 0, 1, \dots, n-1)$ とおく.
  * 空列は共通接頭辞なので $Z_i \geq 0$ であり, 共通接頭辞は $S[i:)$ の接頭辞なので $Z_i \leq n - i$ である. 特に $Z_0 = n$ である.
  * 定義 1 より, $0 \leq m \leq n - i$ に対し, $S[0:m)$ が $S$ と $S[i:)$ の共通接頭辞であることと, $S_t = S_{i+t} \ (t = 0, 1, \dots, m-1)$ であることは同値である. よって $Z_i$ は, この条件を満たす最大の $m$ である.
* $0 \leq l < r \leq n$ が $S[l:r) = S[0:r-l)$ を満たすとき, 区間 $[l, r)$ を $S$ の **Z-box** という.

</div>

## Theory

<div class="proposition" markdown="1">

命題 1
---

$[l, r)$ を $S$ の Z-box とする. このとき, $l < i < r$ を満たす任意の $i$ に対し, $k = i - l$ とおくと,

$$ S[i:r) = S[k:r-l) $$

が成り立つ. 特に, $S[i:r)$ と $S[k:r-l)$ の長さはともに $r - i$ である.

</div>

<div class="proof" markdown="1">

証明
---

$S[i:r)$ の長さは $r - i$ であり, $S[k:r-l)$ の長さは $(r - l) - (i - l) = r - i$ であるから, 長さは等しい.

$t = 0, 1, \dots, r-i-1$ を任意にとる. $s = k + t$ とおくと,

$$ s = (i - l) + t < (i - l) + (r - i) = r - l $$

である. Z-box の定義 $S[l:r) = S[0:r-l)$ より, $0 \leq s < r - l$ に対して $S_{l+s} = S_s$ が成り立つ. ここで $l + s = l + k + t = i + t$ であるから,

$$ S_{i+t} = S_{l+s} = S_s = S_{k+t} $$

を得る. これが $t = 0, 1, \dots, r-i-1$ で成り立つので, $S[i:r) = S[k:r-l)$ である.

</div>

この命題により, Z-box $[l, r)$ の内部の位置 $i$ では, $[i, r)$ の範囲における $S[i:)$ と $S$ の比較を, $S[k:)$ と $S$ の比較 (すなわち既に求めた $Z_k$) に置き換えられる.

<div class="proposition" markdown="1">

命題 2
---

$[l, r)$ を $S$ の Z-box とする. $l < i < r$ を満たす $i$ に対し $k = i - l$ とおく. このとき, 以下が成り立つ.

1. $Z_k < r - i$ ならば, $Z_i = Z_k$.
2. $Z_k \geq r - i$ ならば, $Z_i \geq r - i$.

</div>

<div class="proof" markdown="1">

証明
---

$d = r - i$ とおく. $i > l$ より $k \geq 1$ であり, $r \leq n$ より $d \leq n - i$ である. 命題 1 より,

$$ S_{i+t} = S_{k+t} \quad (t = 0, 1, \dots, d-1) \tag{$*$} $$

が成り立つ. また, 定義 2 より, 整数 $m$ ($0 \leq m \leq n-i$) について「$S_t = S_{i+t} \ (0 \leq t < m)$」は, $m$ を小さくしても成り立ち続ける. よって $Z_i \geq m$ であることは, この条件が $m$ で成り立つことと同値である ($Z_k$ についても同様).

**1.** $m = Z_k < d$ とする.

* $Z_i \geq m$ の確認: $t = 0, 1, \dots, m-1$ で, $Z_k = m$ より $S_t = S_{k+t}$ であり, $m < d$ と $(*)$ より $S_{k+t} = S_{i+t}$ である. よって $S_t = S_{i+t}$ である. なお $m < d \leq n - i$ なので $m \leq n - i$ である.
* $Z_i \leq m$ の確認: $Z_i \geq m+1$ と仮定すると, $S_m = S_{i+m}$ である. 一方, $m < d$ と $(*)$ より $S_{i+m} = S_{k+m}$ であるから, $S_m = S_{k+m}$ となる. さらに $k + m < k + d = r - l \leq n$ なので $m + 1 \leq n - k$ であり, $t = 0, 1, \dots, m$ で $S_t = S_{k+t}$ が成り立つ. これは $Z_k \geq m + 1$ を意味し, $Z_k = m$ に矛盾する.

以上より $Z_i = m = Z_k$ である.

**2.** $Z_k \geq d$ とする. 上の注意より, $t = 0, 1, \dots, d-1$ で $S_t = S_{k+t}$ であり, $(*)$ より $S_{k+t} = S_{i+t}$ である. よって $S_t = S_{i+t} \ (0 \leq t < d)$ であり, $d \leq n - i$ なので $Z_i \geq d = r - i$ である.

</div>

実装では, $[i, i+j)$ を Z-box (つまり $l = i,\ r = i + j$) として, 位置 $i + k$ に対してこの命題を用いている.

* (1) の場合は $Z_{i+k} = Z_k$ が確定するので, 前までの計算結果から参照すればよい.
* (2) の場合は $Z_{i+k} \geq j - k$ が保証されるので, 位置 $(i + k)$ からスタートして序盤をスキップしながらでも 値を決定できる.

### アルゴリズムの正当性

長さ $n$ の列 $S$ に対する, 実装のアルゴリズムは以下の通りである. ここで, $A$ は長さ $n$ の配列であり, 最終的に $A_s = Z_s$ となることを示す.

<div class="box" markdown="1">

アルゴリズム
---

入力: 長さ $n$ の列 $S$. 出力: 配列 $A$.

$$
\begin{array}{rl}
1: & A_0 \leftarrow n,\ A_s \leftarrow 0 \quad (s = 1, 2, \dots, n-1) \\
2: & i \leftarrow 1,\ j \leftarrow 0 \\
3: & \mathbf{while}\ i < n\ \mathbf{do} \\
4: & \quad \mathbf{while}\ i + j < n\ \mathbf{and}\ S_j = S_{i+j}\ \mathbf{do} \\
5: & \quad \quad j \leftarrow j + 1 \\
6: & \quad \mathbf{if}\ j = 0\ \mathbf{then} \\
7: & \quad \quad i \leftarrow i + 1 \\
8: & \quad \quad \mathbf{continue} \\
9: & \quad A_i \leftarrow j \\
10: & \quad k \leftarrow 1 \\
11: & \quad \mathbf{while}\ k < n - i\ \mathbf{and}\ k < j - A_k\ \mathbf{do} \\
12: & \quad \quad A_{i+k} \leftarrow A_k \\
13: & \quad \quad k \leftarrow k + 1 \\
14: & \quad i \leftarrow i + k,\ j \leftarrow j - k \\
15: & \mathbf{return}\ A
\end{array}
$$

</div>

以下, 3 行目の $\mathbf{while}$ の本体 (4〜14 行目) の 1 回の実行を**反復**と呼ぶ.

<div class="proposition" markdown="1">

命題 3
---

各反復の開始時点 (3 行目の $i < n$ の判定の直前) で, 以下が成り立つ.

1. $1 \leq i \leq n$ かつ $0 \leq j \leq n - i$.
2. $S[0:j) = S[i:i+j)$.
3. $s = 0, 1, \dots, i-1$ に対し, $A_s = Z_s$.

さらに, 各反復で $i$ は真に増加するため, 3 行目の $\mathbf{while}$ は有限回で終了し, 終了時には全ての $s = 0, 1, \dots, n-1$ に対して $A_s = Z_s$ となる.

</div>

<div class="proof" markdown="1">

証明
---

反復の回数に関する帰納法で示す. 最初の反復の開始時点では $i = 1,\ j = 0$ であり, 1. と 2. は明らかに成り立ち (空列同士は一致する), 3. は $A_0 = n = Z_0$ から成り立つ.

ある反復の開始時点で 1.〜3. が成り立つと仮定し, その反復が終わった後の値を $i', j'$ とおく. このとき $i < n$ である.

**4〜5 行目の終了時に $j = Z_i$ である.**

仮定 2. と 1. より, 整数 $j$ ($0 \leq j \leq n - i$) は「$S_t = S_{i+t} \ (0 \leq t < j)$」を満たす. 4〜5 行目は $i + j < n$ かつ $S_j = S_{i+j}$ の間だけ $j$ を 1 増やすため, この性質と $j \leq n - i$ は実行中も保たれる. 終了時は次のいずれかである.

* $i + j = n$ のとき: $Z_i \leq n - i = j$ であり, $Z_i \geq j$ なので $Z_i = j$.
* $S_j \neq S_{i+j}$ のとき: $j + 1$ では条件が成り立たないので, $Z_i < j + 1$. よって $Z_i = j$.

(定義 2 の注意より, $Z_i \geq m$ であることは, 「$S_t = S_{i+t} \ (0 \leq t < m)$」が成り立つこと, と同値であった.) 以降, $j$ は 4〜5 行目の終了後の値とし, $j = Z_i$ である.

**$j = 0$ の場合 (6〜8 行目).** $A_i$ は初期値の $0$ のままであり, $Z_i = j = 0$ なので $A_i = Z_i$. $i' = i + 1,\ j' = 0$ である. 1.〜3. は容易に確認できる.

**$j \geq 1$ の場合.** 9 行目により $A_i = j = Z_i$ となる. また, $S[i:i+j) = S[0:j)$ かつ $i + j \leq n$ なので, $[i, i+j)$ は $S$ の Z-box である. 以降, 命題 2 を $l = i,\ r = i + j$ として用いる. 11〜13 行目の実行中に成り立つことを順に確認する.

* **$k \leq j$ かつ $k \leq n - i$.** $k$ は $1$ から始まり, 13 行目で増やすのは $k < n - i$ かつ $k < j - A_k \leq j$ のときだけ ($A_k \geq 0$ のため) である. よって $k \leq \min(j, n - i)$.
* **12 行目を実行するときは $k < i$.** $k = i$ のとき, $A_k = A_i = j$ なので $j - A_k = 0$ となり, 11 行目の条件 $k < j - A_k$ は偽である. $k$ は 1 ずつ増えるので, $k = i$ に到達する前に 12 行目が実行されるのは $k < i$ のときだけである.
* **12 行目で書き込む値は正しい.** 12 行目を実行するときの $k$ について, $1 \leq k < i$ なので, 仮定 3. より $A_k = Z_k$ であり, 11 行目の条件から $k < j - Z_k$ すなわち $Z_k < j - k$ である. $0 < k < j$ なので, 位置 $i + k$ に対して命題 2 (1) を用いると $Z_{i+k} = Z_k$ である. よって $A_{i+k} \leftarrow A_k$ は正しい値を書き込む.

11〜13 行目の終了時の $k$ を用いると, $i' = i + k,\ j' = j - k$ である. 上の 2 つ目までの確認から $1 \leq k \leq \min(j, n - i)$ なので, 1. は成り立つ ($i' \geq i + 1,\ i' \leq n,\ j' \geq 0,\ i' + j' = i + j \leq n$). 特に, $i$ は真に増加している.

3. が成り立つことを示す. $s < i$ では仮定による. $s = i$ では $A_i = Z_i$ を示した. $s = i + t \ (1 \leq t < k)$ では, 12 行目で書き込まれた $A_{i+t}$ が $Z_{i+t}$ に等しいことを示した. 以上で $s < i + k = i'$ に対して成り立つ.

2. が成り立つことを示す. 11〜13 行目の終了条件は $k = n - i$ または $k \geq j - A_k$ である.

* $k = j$ のとき: $j' = 0$ であり, 空列同士は一致する.
* $k < j$ のとき: 位置 $i + k$ は Z-box $[i, i+j)$ の内部にある. このとき, $Z_k \geq j - k$ が成り立つことを示す. $k = n - i$ ならば $j \leq n - i = k$ に反するので, 終了条件は $k \geq j - A_k$ である. $k < i$ ならば $A_k = Z_k$ であり, $k = i$ ならば $Z_k = Z_i = j \geq j - k$ である. ($k > i$ にはならない.) いずれの場合も $Z_k \geq j - k$ であるから, 命題 2 (2) より $Z_{i+k} \geq j - k$, すなわち $Z_{i'} \geq j'$ である. 定義 2 の注意より, $S[0:j') = S[i':i'+j')$ である.

以上で, 反復後も 1.〜3. が成り立つ.

最後に, 各反復で $i$ は真に増加し $i \leq n$ なので 3 行目の $\mathbf{while}$ は有限回で終了し, 終了時は $i = n$ である. このとき 3. より全ての $s = 0, 1, \dots, n-1$ に対して $A_s = Z_s$ である.

</div>

<div class="proposition" markdown="1">

命題 4
---

列の要素同士の比較 $S_j = S_{i+j}$ を $O(1)$ 時間で行えるとき, 上記のアルゴリズムの計算量は $O(n)$ 時間である.

</div>

<div class="proof" markdown="1">

証明
---

1 行目は $O(n)$ 時間である. 以降, 3 行目の $\mathbf{while}$ について, 反復の回数と, 4〜5 行目, 11〜13 行目の実行回数をそれぞれ評価する.

**反復の回数.** 命題 3 より, 各反復で $i$ は真に増加し, $1 \leq i \leq n$ である. $i$ の初期値は $1$ なので, 反復の回数は高々 $n - 1$ 回である. 各反復において, 4〜5 行目と 11〜13 行目を除く部分は $O(1)$ 時間なので, これらの合計は $O(n)$ 時間である.

**4〜5 行目.** $P = i + j$ とおく. $P$ の初期値は $1$ であり, 命題 3 より常に $P \leq n$ である. $P$ の変化を見ると,

* 5 行目では, $j$ が 1 増えるので $P$ が 1 増える.
* 7 行目では, $i$ が 1 増え $j$ は変わらないので $P$ が 1 増える.
* 14 行目では, $i$ が $k$ 増え $j$ が $k$ 減るので $P$ は変わらない.
* 他に $i, j$ を変更する行はない.

よって $P$ は単調非減少であり, 5 行目の実行回数は $P$ の増加量以下, すなわち高々 $n - 1$ 回である. 4 行目の判定は, 各反復で (5 行目の実行回数) $+ 1$ 回行われるので, 合計で高々 $(n - 1) + (n - 1) = 2(n - 1)$ 回である. したがって, 4〜5 行目の合計は $O(n)$ 時間である.

**11〜13 行目.** ある反復で 9 行目以降が実行されたとし, 14 行目直前の $k$ を $k$ とする. 12, 13 行目の実行回数は $k - 1$ 回, 11 行目の判定は $k$ 回であり, この反復での $i$ の増加量は $k$ に等しい. 各反復での $i$ の増加量の総和は $i$ の全体の増加量, すなわち高々 $n - 1$ なので, $k$ の総和は高々 $n - 1$ である. よって 11〜13 行目の実行回数の合計は高々 $3(n - 1)$ 回である. したがって, 11〜13 行目の合計は $O(n)$ 時間である.

以上より, 全体の計算量は $O(n)$ 時間である.

</div>

## Contents

```cpp
template<typename T>
vector<int> Z_Algorithm(const vector<T> &data)
```

* $T$ 上の列 `data` (長さ $n$) に関して, 各 $i = 0, 1, \dots, n-1$ に対し, `data` と `data` の第 $i$ 要素目以降からなる列の最長共通接頭辞の長さを求める.
* 要素同士の比較には `==` を用いるため, $T$ には `operator==` が必要である.
* **制約**: $n \geq 1$.
* **返り値**
  * 長さ $n$ の `vector<int>` 型の列 $Z$.
  * $Z_i$ は `data` と `data` の第 $i$ 要素目以降の最長共通接頭辞の長さ. 特に $Z_0 = n$.
* **計算量**: $O(n)$ 時間.

```cpp
vector<int> Z_Algorithm(const string &str)
```

* 文字列 `str` に対して, 上記と同様の列を求める.
* **制約**: $\lvert \mathrm{str} \rvert \geq 1$.
* **返り値**: 上記と同様の列 $Z$.
* **計算量**: $O(\lvert \mathrm{str} \rvert)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/10/06| ドキュメントの更新 (Theory の追加) |
