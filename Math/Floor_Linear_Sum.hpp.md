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
    path: verify/yosupo_library_checker/number_theory/Floor_Linear_Sum.test.cpp
    title: verify/yosupo_library_checker/number_theory/Floor_Linear_Sum.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/number_theory/Min_of_Mod_of_Linear.test.cpp
    title: verify/yosupo_library_checker/number_theory/Min_of_Mod_of_Linear.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "sum_{k=0}^{n-1} floor((a k + b) / m) \u3092\u6C42\u3081\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Floor_Linear_Sum.hpp
  bundledCode: "#line 2 \"Math/Floor_Linear_Sum.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Floor_Linear_Sum.hpp\n\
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
    \    }\n};\n#line 6 \"Math/Floor_Linear_Sum.hpp\"\n\n/**\n * @brief sum_{k=0}^{n-1}\
    \ floor((a k + b) / m) \u3092\u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\
    \u304D\u6574\u6570\u578B\n * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\
    \u3082\u3088\u3044)\n * @param b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044\
    )\n * @param m \u6CD5 (m >= 1)\n * @param n \u9805\u6570 (n >= 0)\n * @return\
    \ sum_{k=0}^{n-1} floor((a k + b) / m)\n * @note \u8A08\u7B97\u91CF\u306F O(log\
    \ m)\n * @note \u9014\u4E2D\u306E\u5024\u3068\u7B54\u3048\u304C T \u306E\u7BC4\
    \u56F2\u306B\u53CE\u307E\u308B\u5FC5\u8981\u304C\u3042\u308B (\u76EE\u5B89: n^2,\
    \ m (n + 1) \u3082\u53CE\u307E\u308B\u3053\u3068)\n */\ntemplate<typename T>\n\
    T Floor_Linear_Sum(T a, T b, T m, T n) {\n    static_assert(T(-1) < T(0), \"Floor_Linear_Sum:\
    \ \u7B26\u53F7\u4ED8\u304D\u6574\u6570\u578B\u304C\u5FC5\u8981\");\n\n    T total\
    \ = 0;\n    T x, y;\n    while (true) {\n        total += (n - 1) * n / 2 *  div_floor(a,\
    \ m);\n        a = safe_mod(a, m);\n\n        total += n * div_floor(b, m);\n\
    \        b = safe_mod(b, m);\n\n        y = div_floor(a * n + b, m);\n       \
    \ x = b - y * m;\n\n        if (y == 0) { return total; }\n\n        total +=\
    \ (n + div_floor(x, a)) * y;\n        tie(a, b, m, n) = make_tuple(m, safe_mod(x,\
    \ a), a, y);\n    }\n}\n\n/**\n * @brief sum_{k=l}^{r} floor((a k + b) / m) \u3092\
    \u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\u6570\u578B\n\
    \ * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param\
    \ b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param m \u6CD5 (m\
    \ >= 1)\n * @param l \u7DCF\u548C\u306E\u4E0B\u9650\n * @param r \u7DCF\u548C\u306E\
    \u4E0A\u9650 (l <= r + 1)\n * @return sum_{k=l}^{r} floor((a k + b) / m)\n * @note\
    \ \u8A08\u7B97\u91CF\u306F O(log m)\n * @note a l + b \u304C T \u306E\u7BC4\u56F2\
    \u306B\u53CE\u307E\u308B\u5FC5\u8981\u304C\u3042\u308B\n */\ntemplate<typename\
    \ T>\nT Floor_Linear_Sum(T a, T b, T m, T l, T r) {\n    return Floor_Linear_Sum(a,\
    \ a * l + b, m, r - l + 1);\n}\n\n/**\n * @brief sum_{k=0}^{n-1} floor((a k +\
    \ b) / m) \u3092\u6C42\u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\
    \u3063\u3066\u3082\u3088\u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t)\
    \ \u306B\u5909\u63DB\u3057\u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\
    \u3092\u59D4\u306D\u308B\n * @see Floor_Linear_Sum(T, T, T, T)\n */\ntemplate<typename\
    \ A, typename B, typename M, typename N>\nauto Floor_Linear_Sum(A a, B b, M m,\
    \ N n) {\n    using T = common_type_t<A, B, M, N>;\n    return Floor_Linear_Sum<T>(T(a),\
    \ T(b), T(m), T(n));\n}\n\n/**\n * @brief sum_{k=l}^{r} floor((a k + b) / m) \u3092\
    \u6C42\u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\u3063\u3066\u3082\
    \u3088\u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t) \u306B\u5909\u63DB\
    \u3057\u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\u3092\u59D4\u306D\
    \u308B\n * @see Floor_Linear_Sum(T, T, T, T, T)\n */\ntemplate<typename A, typename\
    \ B, typename M, typename L, typename R>\nauto Floor_Linear_Sum(A a, B b, M m,\
    \ L l, R r) {\n    using T = common_type_t<A, B, M, L, R>;\n    return Floor_Linear_Sum<T>(T(a),\
    \ T(b), T(m), T(l), T(r));\n}\n\n/**\n * @brief min_{0 <= k < n} ((a k + b) mod\
    \ m) \u3092\u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\u6570\
    \u578B\n * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\u3082\u3088\u3044\
    )\n * @param b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param\
    \ m \u6CD5 (m >= 1)\n * @param n \u9805\u6570 (n >= 1)\n * @return 0 \u4EE5\u4E0A\
    \ m \u672A\u6E80\u306E\u6700\u5C0F\u5024\n * @note \u8A08\u7B97\u91CF\u306F O((log\
    \ m)^2)\n */\ntemplate<typename T>\nT Min_of_Mod_of_Linear(T a, T b, T m, T n)\
    \ {\n    static_assert(T(-1) < T(0), \"Min_of_Mod_of_Linear: \u7B26\u53F7\u4ED8\
    \u304D\u6574\u6570\u578B\u304C\u5FC5\u8981\");\n\n    T l = 0, r = m;\n    T target\
    \ = Floor_Linear_Sum(a, b, m, n);\n    while (r - l > 1) {\n        T x = l +\
    \ (r - l) / 2;\n        if (target == Floor_Linear_Sum(a, b - x, m, n)) {\n  \
    \          l = x;\n        } else {\n            r = x;\n        }\n    }\n\n\
    \    return l;\n}\n\n/**\n * @brief min_{0 <= k < n} ((a k + b) mod m) \u3092\u6C42\
    \u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\u3063\u3066\u3082\u3088\
    \u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t) \u306B\u5909\u63DB\u3057\
    \u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\u3092\u59D4\u306D\u308B\
    \n * @see Min_of_Mod_of_Linear(T, T, T, T)\n */\ntemplate<typename A, typename\
    \ B, typename M, typename N>\nauto Min_of_Mod_of_Linear(A a, B b, M m, N n) {\n\
    \    using T = common_type_t<A, B, M, N>;\n    return Min_of_Mod_of_Linear<T>(T(a),\
    \ T(b), T(m), T(n));\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Floor_Linear_Sum.hpp\n\
    \n#include\"../template/template.hpp\"\n\n/**\n * @brief sum_{k=0}^{n-1} floor((a\
    \ k + b) / m) \u3092\u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\
    \u6570\u578B\n * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\u3082\u3088\
    \u3044)\n * @param b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param\
    \ m \u6CD5 (m >= 1)\n * @param n \u9805\u6570 (n >= 0)\n * @return sum_{k=0}^{n-1}\
    \ floor((a k + b) / m)\n * @note \u8A08\u7B97\u91CF\u306F O(log m)\n * @note \u9014\
    \u4E2D\u306E\u5024\u3068\u7B54\u3048\u304C T \u306E\u7BC4\u56F2\u306B\u53CE\u307E\
    \u308B\u5FC5\u8981\u304C\u3042\u308B (\u76EE\u5B89: n^2, m (n + 1) \u3082\u53CE\
    \u307E\u308B\u3053\u3068)\n */\ntemplate<typename T>\nT Floor_Linear_Sum(T a,\
    \ T b, T m, T n) {\n    static_assert(T(-1) < T(0), \"Floor_Linear_Sum: \u7B26\
    \u53F7\u4ED8\u304D\u6574\u6570\u578B\u304C\u5FC5\u8981\");\n\n    T total = 0;\n\
    \    T x, y;\n    while (true) {\n        total += (n - 1) * n / 2 *  div_floor(a,\
    \ m);\n        a = safe_mod(a, m);\n\n        total += n * div_floor(b, m);\n\
    \        b = safe_mod(b, m);\n\n        y = div_floor(a * n + b, m);\n       \
    \ x = b - y * m;\n\n        if (y == 0) { return total; }\n\n        total +=\
    \ (n + div_floor(x, a)) * y;\n        tie(a, b, m, n) = make_tuple(m, safe_mod(x,\
    \ a), a, y);\n    }\n}\n\n/**\n * @brief sum_{k=l}^{r} floor((a k + b) / m) \u3092\
    \u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\u6570\u578B\n\
    \ * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param\
    \ b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param m \u6CD5 (m\
    \ >= 1)\n * @param l \u7DCF\u548C\u306E\u4E0B\u9650\n * @param r \u7DCF\u548C\u306E\
    \u4E0A\u9650 (l <= r + 1)\n * @return sum_{k=l}^{r} floor((a k + b) / m)\n * @note\
    \ \u8A08\u7B97\u91CF\u306F O(log m)\n * @note a l + b \u304C T \u306E\u7BC4\u56F2\
    \u306B\u53CE\u307E\u308B\u5FC5\u8981\u304C\u3042\u308B\n */\ntemplate<typename\
    \ T>\nT Floor_Linear_Sum(T a, T b, T m, T l, T r) {\n    return Floor_Linear_Sum(a,\
    \ a * l + b, m, r - l + 1);\n}\n\n/**\n * @brief sum_{k=0}^{n-1} floor((a k +\
    \ b) / m) \u3092\u6C42\u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\
    \u3063\u3066\u3082\u3088\u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t)\
    \ \u306B\u5909\u63DB\u3057\u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\
    \u3092\u59D4\u306D\u308B\n * @see Floor_Linear_Sum(T, T, T, T)\n */\ntemplate<typename\
    \ A, typename B, typename M, typename N>\nauto Floor_Linear_Sum(A a, B b, M m,\
    \ N n) {\n    using T = common_type_t<A, B, M, N>;\n    return Floor_Linear_Sum<T>(T(a),\
    \ T(b), T(m), T(n));\n}\n\n/**\n * @brief sum_{k=l}^{r} floor((a k + b) / m) \u3092\
    \u6C42\u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\u3063\u3066\u3082\
    \u3088\u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t) \u306B\u5909\u63DB\
    \u3057\u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\u3092\u59D4\u306D\
    \u308B\n * @see Floor_Linear_Sum(T, T, T, T, T)\n */\ntemplate<typename A, typename\
    \ B, typename M, typename L, typename R>\nauto Floor_Linear_Sum(A a, B b, M m,\
    \ L l, R r) {\n    using T = common_type_t<A, B, M, L, R>;\n    return Floor_Linear_Sum<T>(T(a),\
    \ T(b), T(m), T(l), T(r));\n}\n\n/**\n * @brief min_{0 <= k < n} ((a k + b) mod\
    \ m) \u3092\u6C42\u3081\u308B\n * @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\u6570\
    \u578B\n * @param a 1 \u6B21\u306E\u4FC2\u6570 (\u8CA0\u3067\u3082\u3088\u3044\
    )\n * @param b \u5B9A\u6570\u9805 (\u8CA0\u3067\u3082\u3088\u3044)\n * @param\
    \ m \u6CD5 (m >= 1)\n * @param n \u9805\u6570 (n >= 1)\n * @return 0 \u4EE5\u4E0A\
    \ m \u672A\u6E80\u306E\u6700\u5C0F\u5024\n * @note \u8A08\u7B97\u91CF\u306F O((log\
    \ m)^2)\n */\ntemplate<typename T>\nT Min_of_Mod_of_Linear(T a, T b, T m, T n)\
    \ {\n    static_assert(T(-1) < T(0), \"Min_of_Mod_of_Linear: \u7B26\u53F7\u4ED8\
    \u304D\u6574\u6570\u578B\u304C\u5FC5\u8981\");\n\n    T l = 0, r = m;\n    T target\
    \ = Floor_Linear_Sum(a, b, m, n);\n    while (r - l > 1) {\n        T x = l +\
    \ (r - l) / 2;\n        if (target == Floor_Linear_Sum(a, b - x, m, n)) {\n  \
    \          l = x;\n        } else {\n            r = x;\n        }\n    }\n\n\
    \    return l;\n}\n\n/**\n * @brief min_{0 <= k < n} ((a k + b) mod m) \u3092\u6C42\
    \u3081\u308B (\u5F15\u6570\u306E\u578B\u304C\u7570\u306A\u3063\u3066\u3082\u3088\
    \u3044)\n * @note \u5171\u901A\u306E\u578B (common_type_t) \u306B\u5909\u63DB\u3057\
    \u3066, \u540C\u3058\u578B\u306E\u7248\u306B\u51E6\u7406\u3092\u59D4\u306D\u308B\
    \n * @see Min_of_Mod_of_Linear(T, T, T, T)\n */\ntemplate<typename A, typename\
    \ B, typename M, typename N>\nauto Min_of_Mod_of_Linear(A a, B b, M m, N n) {\n\
    \    using T = common_type_t<A, B, M, N>;\n    return Min_of_Mod_of_Linear<T>(T(a),\
    \ T(b), T(m), T(n));\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Math/Floor_Linear_Sum.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/number_theory/Min_of_Mod_of_Linear.test.cpp
  - verify/yosupo_library_checker/number_theory/Floor_Linear_Sum.test.cpp
documentation_of: Math/Floor_Linear_Sum.hpp
layout: document
title: Floor Linear Sum
---

## Outline

$\displaystyle \sum_{k=0}^{n-1} \left \lfloor \dfrac{a k + b}{m} \right \rfloor$ を高速に求める. また, これを利用して, $a k + b$ を $m$ で割った余りの $0 \leq k \lt n$ における最小値を求める.

計算量は, 前者が $O(\log m)$, 後者が $O((\log m)^2)$ である.

## Theory

### 総和の計算

<div class="definition" markdown="1">

定義 1
---

整数 $a, b, m, n~(m \geq 1, n \geq 0)$ に対して, 次のように定める.

$$ T(a, b, m, n) := \sum_{k=0}^{n-1} \left \lfloor \dfrac{a k + b}{m} \right \rfloor $$

</div>

<div class="proposition" markdown="1">

命題 2
---

任意の整数 $p, q$ に対して, 以下が成り立つ.

$$ T(a + pm, b + qm, m, n) = T(a, b, m, n) + p \cdot \dfrac{n(n-1)}{2} + qn $$

</div>

<div class="proof" markdown="1">

証明
---

$$\begin{align*}
T(a + pm, b + qm, m, n)
&= \sum_{k=0}^{n-1} \left \lfloor \dfrac{(a + pm) k + (b + qm)}{m} \right \rfloor \\
&= \sum_{k=0}^{n-1} \left \lfloor \dfrac{a k + b}{m} + pk + q \right \rfloor \\
&= \sum_{k=0}^{n-1} \left(\left \lfloor \dfrac{a k + b}{m} \right \rfloor + pk + q \right) \\
&= T(a, b, m, n) + p \sum_{k=0}^{n-1} k + q \sum_{k=0}^{n-1} 1 \\
&= T(a, b, m, n) + p \cdot \dfrac{n(n-1)}{2} + qn
\end{align*}$$

</div>

命題 2 より, $0 \leq a \lt m, 0 \leq b \lt m$ の場合のみを考えれば良い. さらに, $a = 0$ の場合は, 各項が $\left \lfloor \dfrac{b}{m} \right \rfloor = 0$ なので, $T(0, b, m, n) = 0$ である.

<div class="proposition" markdown="1">

命題 3
---

$0 < a \lt m, 0 \leq b \lt m$ とし, $\displaystyle r := \left \lfloor \dfrac{an+b}{m} \right \rfloor$ とおく. このとき, 以下が成り立つ.

$$ T(a, b, m, n) = nr + T(m, b - rm, a, r) $$

</div>

<div class="proof" markdown="1">

証明
---

$\displaystyle f(k) := \left \lfloor \dfrac{ak+b}{m} \right \rfloor$ とおく. また, $y = 0, 1, \dots, r$ に対して, $f(k) = y$ となる $k~(0 \leq k \lt n)$ の個数を $c_y$ とおく.

$a \gt 0$ より $f$ は広義単調増加であり, $f(0) = 0$, $f(n) = r$ である. よって, $0 \leq k \lt n$ ならば $0 \leq f(k) \leq r$ なので,

$$ T(a, b, m, n) = \sum_{y=0}^{r} y c_y = \sum_{y=1}^{r} \sum_{z=y}^{r} c_z $$

である. $r = 0$ のときは, これは $0$ であり, 成立する.

以降, $r \geq 1$ とする.

$1 \leq y \leq r$ とする. $\displaystyle \sum_{z=y}^{r} c_z$ は $f(k) \geq y$ となる $k~(0 \leq k \lt n)$ の個数である. ここで,

$$ f(k) \geq y \iff \dfrac{ak+b}{m} \geq y \iff k \geq \dfrac{ym-b}{a} \iff k \geq \left \lceil \dfrac{ym-b}{a} \right \rceil $$

である. $b \lt m \leq ym$ より $ym - b \gt 0$ であり, $y \leq r$ より $ym - b \leq an$ である. よって, $\displaystyle 1 \leq \left \lceil \dfrac{ym-b}{a} \right \rceil \leq n$ なので,

$$ \sum_{z=y}^{r} c_z = n - \left \lceil \dfrac{ym-b}{a} \right \rceil = n + \left \lfloor \dfrac{b - ym}{a} \right \rfloor $$

となる. したがって, $i = r - y$ と置き換えることで,

$$\begin{align*}
T(a, b, m, n)
&= \sum_{y=1}^{r} \left( n + \left \lfloor \dfrac{b - ym}{a} \right \rfloor \right) \\
&= nr + \sum_{i=0}^{r-1} \left \lfloor \dfrac{mi + (b - rm)}{a} \right \rfloor \\
&= nr + T(m, b - rm, a, r)
\end{align*}$$

である.

</div>

<div class="lemma" markdown="1">

補題 4
---

$m, a$ は $0 \lt a \lt m$ を満たす整数とする. このとき, $m \bmod a \lt \dfrac{m}{2}$ である.

</div>

<div class="proof" markdown="1">

証明
---

$\displaystyle a \leq \dfrac{m}{2}$ ならば, $\displaystyle m \bmod a \lt a \leq \dfrac{m}{2}$ である. $\displaystyle a \gt \dfrac{m}{2}$ ならば, $\displaystyle m \bmod a = m - a \lt \dfrac{m}{2}$ である.

</div>

<div class="theorem" markdown="1">

定理 5
---

$m \geq 1, n \geq 0$ とする. 任意の整数 $a, b$ に対して, 整数の四則演算を $O(1)$ 時間とすると, $T(a, b, m, n)$ は $O(\log m)$ 時間で計算できる.

</div>

<div class="proof" markdown="1">

証明
---

次の手順を考える.

1. 命題 2 により, $0 \leq a \lt m, 0 \leq b \lt m$ の場合に帰着する.
2. $\displaystyle r := \left \lfloor \dfrac{an+b}{m} \right \rfloor$ とする. $a = 0$ または $r = 0$ ならば, 値は $0$ なので終了する.
3. 命題 3 により, $T(m, b - rm, a, r)$ の計算に帰着し, 手順 1 に戻る.

1 回の繰り返しは $O(1)$ 時間なので, 繰り返しの回数を評価すればよい.

手順 3 を実行すると法は $m$ から $a~(\lt m)$ になり, 次の手順 1 で $1$ 次の係数は $m \bmod a$ になる. つまり, 法と $1$ 次の係数の組は $(m, a) \to (a, m \bmod a)$ と変化する. 法は正の整数のまま真に減少するので, この手順は有限回で終了する.

また, 繰り返しを $2$ 回行うと法は $m$ から $m \bmod a$ になり, 補題 4 より, これは $\displaystyle \dfrac{m}{2}$ 未満である. よって, 繰り返しの回数は $O(\log m)$ である.

</div>

### 余りの最小値

<div class="proposition" markdown="1">

命題 6
---

$m \geq 1, n \geq 0$ とし, $0 \leq k \lt n$ に対して, $ak+b$ を $m$ で割った余りを $s_k$ とする. $0 \leq x \leq m$ を満たす整数 $x$ に対して, 以下が成り立つ.

$$ T(a, b - x, m, n) = T(a, b, m, n) - \lvert \lbrace k \mid 0 \leq k \lt n, s_k \lt x \rbrace \rvert $$

</div>

<div class="proof" markdown="1">

証明
---

$\displaystyle q_k := \left \lfloor \dfrac{ak+b}{m} \right \rfloor$ とおくと, $ak+b = q_k m + s_k$ なので,

$$ \left \lfloor \dfrac{ak+b-x}{m} \right \rfloor = q_k + \left \lfloor \dfrac{s_k - x}{m} \right \rfloor $$

である. $0 \leq s_k \lt m$, $0 \leq x \leq m$ より $-m \leq s_k - x \lt m$ なので, 右辺の第 2 項は $s_k \lt x$ ならば $-1$, そうでなければ $0$ である. $k = 0, 1, \dots, n-1$ について和を取ることで主張を得る.

</div>

<div class="corollary" markdown="1">

系 7
---

命題 6 の条件に加えて, $n \geq 1$ とする. このとき, 以下は同値である.

* (a) $T(a, b - x, m, n) = T(a, b, m, n)$ である.
* (b) $\displaystyle x \leq \min_{0 \leq k \lt n} s_k$ である.

</div>

<div class="proof" markdown="1">

証明
---

命題 6 より, (a) は $s_k \lt x$ となる $k~(0 \leq k \lt n)$ が存在しないことと同値であり, これは (b) と同値である.

</div>

系 7 より, $\displaystyle \min_{0 \leq k \lt n} s_k$ は (a) を満たす最大の $x$ である. $0 \leq s_k \lt m$ なので, $x = 0$ は (a) を満たし, $x = m$ は (a) を満たさない. よって, この範囲で二分探索をすることで最小値を求められる.

## Contents

### Floor_Linear_Sum

```cpp
template<typename T>
T Floor_Linear_Sum(T a, T b, T m, T n)
```

* $\displaystyle \sum_{k=0}^{n-1} \left \lfloor \dfrac{a k + b}{m} \right \rfloor$ を求める.
* **制約**
  * `T` は符号付き整数型 (そうでなければコンパイルエラー). 引数の型が異なる場合は, 共通の型 `common_type_t` を `T` として計算する.
  * $m \geq 1$, $n \geq 0$.
  * $a, b$ は負でもよい.
  * 計算の途中の値と答えが `T` の範囲に収まる (目安として, $n^2$, $m(n+1)$ も収まる必要がある).
* **計算量**
  * $O(\log m)$ (定理 5)

---

```cpp
template<typename T>
T Floor_Linear_Sum(T a, T b, T m, T l, T r)
```

* $\displaystyle \sum_{k=l}^{r} \left \lfloor \dfrac{a k + b}{m} \right \rfloor$ を求める.
* $k$ を $k + l$ に置き換えて, `Floor_Linear_Sum(a, a * l + b, m, r - l + 1)` を計算する.
* **制約**
  * $m \geq 1$, $l \leq r + 1$.
  * $al+b$ が `T` の範囲に収まる. その他は, $b$ を $al+b$, $n$ を $r-l+1$ とした 4 引数の場合と同じ.
* **計算量**
  * $O(\log m)$ (定理 5)

### Min_of_Mod_of_Linear

```cpp
template<typename T>
T Min_of_Mod_of_Linear(T a, T b, T m, T n)
```

* $k = 0, 1, \dots, n-1$ における, $ak+b$ を $m$ で割った余り ($0$ 以上 $m$ 未満) の最小値を求める.
* 系 7 に基づいて二分探索をする.
* **制約**
  * `T` は符号付き整数型 (そうでなければコンパイルエラー). 引数の型が異なる場合は, 共通の型 `common_type_t` を `T` として計算する.
  * $m \geq 1$, $n \geq 1$.
  * $b - m$ 以上 $b$ 以下の値を第 2 引数とした `Floor_Linear_Sum` の制約を満たす.
* **計算量**
  * $O((\log m)^2)$ (定理 5 の計算を $O(\log m)$ 回行う)

## History

|日付|内容|
|:---:|:---:|
|2026/12/06|引数の型が異なる場合に対応 (共通の型で計算) <br> 符号なし整数型を渡した場合はコンパイルエラーに <br> ドキュメントの Theory を整備|
|2025/08/17|`Floor_Linear_Sum`, `Min_of_Mod_of_Linear` の実装|
