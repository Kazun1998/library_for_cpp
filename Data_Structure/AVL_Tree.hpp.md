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
    path: verify/original/AVL_Tree.test.cpp
    title: verify/original/AVL_Tree.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Ordered_Set.test.cpp
    title: verify/yosupo_library_checker/data_structure/Ordered_Set.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\u30AD\
      \u30FC\u306E\u6570\u3092\u6C42\u3081\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/AVL_Tree.hpp
  bundledCode: "#line 2 \"Data_Structure/AVL_Tree.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/AVL_Tree.hpp\n\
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
    \    }\n};\n#line 6 \"Data_Structure/AVL_Tree.hpp\"\n\ntemplate<typename K, typename\
    \ V>\nclass Adelson_Velsky_and_Landis_Tree {\n    class Node {\n        public:\n\
    \        K key;\n        V value;\n        Node *left, *right;\n        int height,\
    \ size;\n\n        Node(K key, V value): key(key), value(value), left(nullptr),\
    \ right(nullptr), height(1), size(1) {}\n\n        inline int set_height() { return\
    \ height = 1 + std::max(height_of(left), height_of(right)); }\n\n        inline\
    \ int set_size() { return size = 1 + size_of(left) + size_of(right); }\n\n   \
    \     inline int get_height() { return height; }\n\n        inline int get_bias()\
    \ { return height_of(left) - height_of(right); }\n\n        static inline int\
    \ height_of(Node *node)  { return (node == nullptr) ? 0 : node->height; }\n\n\
    \        static inline int size_of(Node *node) { return (node == nullptr) ? 0\
    \ : node->size; }\n\n        Node* left_rotation() {\n            Node *x = this;\n\
    \            Node *y = x->right;\n            Node *z = y->left;\n\n         \
    \   y->left = x;\n            x->right = z;\n\n            x->set_height();\n\
    \            y->set_height();\n\n            x->set_size();\n            y->set_size();\n\
    \n            return y;\n        }\n\n        Node* right_rotation() {\n     \
    \       Node *x = this;\n            Node *y = x->left;\n            Node *z =\
    \ y->right;\n\n            y->right = x;\n            x->left = z;\n\n       \
    \     x->set_height();\n            y->set_height();\n\n            x->set_size();\n\
    \            y->set_size();\n\n            return y;\n        }\n    };\n\n  \
    \  private:\n    Node* insert_inner(Node *node, const K &key, const V &value)\
    \ {\n        if (node == nullptr) { return new Node(key, value); }\n\n       \
    \ if (key == node->key) {\n            node->value = value;\n            return\
    \ node;\n        }\n\n        if (key < node->key) {\n            node->left =\
    \ insert_inner(node->left, key, value);\n        } else {\n            node->right\
    \ = insert_inner(node->right, key, value);\n        }\n\n        node->set_height();\n\
    \        node->set_size();\n\n        int bias = node->get_bias();\n\n       \
    \ // Case I: Left Left\n        if (bias > 1 && key < node->left->key) {\n   \
    \         return node->right_rotation();\n        }\n\n        // Case II: Right\
    \ Right\n        if (bias < -1 && key > node->right->key) {\n            return\
    \ node->left_rotation();\n        }\n\n        // Case III: Left Right\n     \
    \   if (bias > 1 && key > node->left->key) {\n            node->left = node->left->left_rotation();\n\
    \            return node->right_rotation();\n        }\n\n        // Case IV:\
    \ Right Left\n        if (bias < -1 && key < node->right->key) {\n           \
    \ node->right = node->right->right_rotation();\n            return node->left_rotation();\n\
    \        }\n\n        return node;\n    }\n\n    Node* delete_inner(Node *node,\
    \ const K &key) {\n        if (node == nullptr) { return node; }\n        else\
    \ if (key < node->key) {\n            node->left = delete_inner(node->left, key);\n\
    \        } else if (key > node->key) {\n            node->right = delete_inner(node->right,\
    \ key);\n        } else {\n            if (node->left == nullptr) {\n        \
    \        Node *tmp = node->right;\n                delete node;\n            \
    \    return tmp;\n            } else if (node->right == nullptr) {\n         \
    \       Node *tmp = node->left;\n                delete node;\n              \
    \  return tmp;\n            }\n\n            Node *tmp = node->right;\n      \
    \      while (tmp->left != nullptr) {\n                tmp = tmp->left;\n    \
    \        }\n\n            node->key = tmp->key;\n            node->value = tmp->value;\n\
    \            node->right = delete_inner(node->right, tmp->key);\n        }\n\n\
    \        if (node == nullptr) { return node; }\n\n        node->set_height();\n\
    \        node->set_size();\n\n        int bias = node->get_bias();\n\n       \
    \ // Case I: Left Left\n        if (bias > 1 && node->left->get_bias() >= 0) {\n\
    \            return node->right_rotation();\n        }\n\n        // Case II:\
    \ Right Right\n        if (bias < -1 && node->right->get_bias() <= 0) {\n    \
    \        return node->left_rotation();\n        }\n\n        // Case III: Left\
    \ Right\n        if (bias > 1 && node->left->get_bias() < 0) {\n            node->left\
    \ = node->left->left_rotation();\n            return node->right_rotation();\n\
    \        }\n\n        // Case IV: Right Left\n        if (bias < -1 && node->right->get_bias()\
    \ > 0) {\n            node->right = node->right->right_rotation();\n         \
    \   return node->left_rotation();\n        }\n\n        return node;\n    }\n\n\
    \    const Node* next_inner(const K &key, bool equal) const {\n        const Node\
    \ *successor = nullptr;\n        const Node *node = root;\n\n        while (node\
    \ != nullptr) {\n            bool condition = equal ? (key <= node->key) : (key\
    \ < node->key);\n\n            if (condition) {\n                successor = node;\n\
    \                node = node->left;\n            } else {\n                node\
    \ = node->right;\n            }\n        }\n\n        return successor;\n    }\n\
    \n    const Node* previous_inner(const K &key, bool equal) const {\n        const\
    \ Node *predecessor = nullptr;\n        const Node *node = root;\n\n        while\
    \ (node != nullptr) {\n            bool condition = equal ? (key >= node->key)\
    \ : (key > node->key);\n\n            if (condition) {\n                predecessor\
    \ = node;\n                node = node->right;\n            } else {\n       \
    \         node = node->left;\n            }\n        }\n        return predecessor;\n\
    \    }\n\n    inline Node* find_inner(const K &key) {\n        return const_cast<Node*>(as_const(*this).find_inner(key));\n\
    \    }\n\n    const Node* find_inner(const K &key) const {\n        const Node\
    \ *node = root;\n\n        while (node != nullptr) {\n            if (key == node->key)\
    \ { return node; }\n            node = (key < node->key) ? node->left : node->right;\n\
    \        }\n\n        return nullptr;\n    }\n\n    void clear(Node* node) {\n\
    \        if (node == nullptr) return;\n        clear(node->left);\n        clear(node->right);\n\
    \        delete node;\n    }\n\n    int less_count_inner(Node *node, const K &key,\
    \ bool equal) const {\n        if (node == nullptr) { return 0; }\n\n        bool\
    \ condition = equal ? (node->key <= key) : (node->key < key);\n\n        if (condition)\
    \ {\n            int left_size = Node::size_of(node->left);\n            return\
    \ 1 + left_size + less_count_inner(node->right, key, equal);\n        } else {\n\
    \            return less_count_inner(node->left, key, equal);\n        }\n   \
    \ }\n\n    Node *root;\n\n    public:\n    Adelson_Velsky_and_Landis_Tree(): root(nullptr)\
    \ {}\n    ~Adelson_Velsky_and_Landis_Tree() { clear(root); }\n\n    // \u30CE\u30FC\
    \u30C9\u3092\u751F\u30DD\u30A4\u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\u306E\
    \u3067, \u30B3\u30D4\u30FC\u306F\u7981\u6B62\u3059\u308B.\n    Adelson_Velsky_and_Landis_Tree(const\
    \ Adelson_Velsky_and_Landis_Tree&) = delete;\n    Adelson_Velsky_and_Landis_Tree&\
    \ operator=(const Adelson_Velsky_and_Landis_Tree&) = delete;\n\n    /// @brief\
    \ AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\u30AD\u30FC\u306E\
    \u6570\u3092\u6C42\u3081\u308B.\n    inline int size() const { return Node::size_of(root);\
    \ }\n\n    /// @brief AVL \u6728\u306B `key` \u306B\u5BFE\u5FDC\u3059\u308B\u30CE\
    \u30FC\u30C9\u3092\u8FFD\u52A0\u3059\u308B.\n    /// @param key \u30AD\u30FC\n\
    \    inline void insert(const K &key) { insert(key, V()); }\n\n    /// @brief\
    \ AVL \u6728\u306B `key`, `value` \u306B\u5BFE\u5FDC\u3059\u308B\u30CE\u30FC\u30C9\
    \u3092\u8FFD\u52A0\u3059\u308B.\n    /// @param key \u30AD\u30FC\n    /// @param\
    \ value \u30D0\u30EA\u30E5\u30FC\n    inline void insert(const K &key, const V\
    \ &value) {\n        root = insert_inner(root, key, value);\n    }\n\n    inline\
    \ void discard(const K &key) { root = delete_inner(root, key); }\n\n    /// @brief\
    \ AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u3088\u308A\
    \u5927\u304D\u3044\u30AD\u30FC\u306E\u3046\u3061\u306E\u6700\u5C0F\u306E\u30AD\
    \u30FC\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\u304D\u3044\
    \u300D\u304C\u300C`key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    K next(const\
    \ K &key, bool equal = true) const {\n        const Node *successor = next_inner(key,\
    \ equal);\n\n        if (successor == nullptr) { throw std::out_of_range(\"Successor\
    \ key not found (out of range).\"); }\n\n        return successor->key;\n    }\n\
    \n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key`\
    \ \u3088\u308A\u5927\u304D\u3044\u30AD\u30FC\u306E\u3046\u3061\u306E\u6700\u5C0F\
    \u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n\
    \    /// @param default_value `key` \u3088\u308A\u5927\u304D\u3044\u30AD\u30FC\
    \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\n   \
    \ /// @param equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\
    \u304D\u3044\u300D\u304C\u300C`key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n  \
    \  K next(const K &key, const K &default_value, bool equal = true) const {\n \
    \       const Node *successor = next_inner(key, equal);\n\n        return (successor\
    \ != nullptr) ? successor->key : default_value;\n    }\n\n    /// @brief AVL \u6728\
    \u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30AD\
    \u30FC\u306E\u3046\u3061\u306E\u6700\u5927\u306E\u30AD\u30FC\u3092\u6C42\u3081\
    \u308B.\n    /// @param key \u95BE\u5024\n    /// @param equal `true` \u306B\u3059\
    \u308B\u3068, \u300C`key` \u672A\u6E80\u300D\u304C\u300C`key` \u4EE5\u4E0B\u300D\
    \u306B\u306A\u308B.\n    K previous(const K &key, bool equal = true) const {\n\
    \        const Node *predecessor = previous_inner(key, equal);\n\n        if (predecessor\
    \ == nullptr) { throw std::out_of_range(\"Predecessor key not found (out of range).\"\
    ); }\n\n        return predecessor->key;\n    }\n\n    /// @brief AVL \u6728\u306B\
    \u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30AD\u30FC\
    \u3046\u3061\u306E\u6700\u5927\u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param key \u95BE\u5024\n    /// @param default_value `key` \u3088\u308A\
    \u5927\u304D\u3044\u30AD\u30FC\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306E\u8FD4\u308A\u5024\n    /// @param equal `true` \u306B\u3059\u308B\u3068\
    , \u300C`key` \u672A\u6E80\u300D\u304C\u300C`key` \u4EE5\u4E0B\u300D\u306B\u306A\
    \u308B.\n    K previous(const K &key, const K &default_value, bool equal = true)\
    \ const {\n        const Node *predecessor = previous_inner(key, equal);\n\n \
    \       return (predecessor != nullptr) ? predecessor->key : default_value;\n\
    \    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\u308B `key` \u306B\u5BFE\
    \u5FDC\u3059\u308B\u30D0\u30EA\u30E5\u30FC\u3078\u306E\u53C2\u7167\u3092\u6C42\
    \u3081\u308B. `key` \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F, \u30D0\
    \u30EA\u30E5\u30FC\u3092 `V()` \u3068\u3057\u3066\u8FFD\u52A0\u3059\u308B.\n \
    \   /// @param key \u691C\u7D22\u30AD\u30FC\n    V& operator[](const K &key) {\n\
    \        Node *node = find_inner(key);\n        if (node == nullptr) {\n     \
    \       insert(key);\n            node = find_inner(key);\n        }\n\n     \
    \   return node->value;\n    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\u308B\
    \ `key` \u306B\u5BFE\u5FDC\u3059\u30D0\u30EA\u30E5\u30FC\u3092\u6C42\u3081\u308B\
    .\n    /// @param key \u691C\u7D22\u30AD\u30FC\n    inline V* find(const K &key)\
    \ {\n        Node *node = find_inner(key);\n        return (node == nullptr) ?\
    \ nullptr : &(node->value);\n    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\
    \u308B `key` \u306B\u5BFE\u5FDC\u3059\u30D0\u30EA\u30E5\u30FC\u3092\u6C42\u3081\
    \u308B.\n    /// @param key \u691C\u7D22\u30AD\u30FC\n    inline const V* find(const\
    \ K &key) const {\n        const Node *node = find_inner(key);\n        return\
    \ (node == nullptr) ? nullptr : &(node->value);\n    }\n\n    /// @brief AVL \u6728\
    \u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\u6607\u9806 `k` (0-indexed) \u756A\
    \u76EE\u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n    /// @param k \u756A\u53F7\
    \ (`k` < 0 \u306B\u3059\u308B\u3068, \u964D\u9806 |`k`| (1-indexed) \u756A\u76EE\
    \u306B\u306A\u308B).\n    const K& kth_key(int k) const {\n        if (k < 0)\
    \ { k += size(); }\n\n        if(!(0 <= k && k < size())) { throw std::out_of_range(\"\
    Index k is out of bounds.\"); }\n\n        const Node *node = root;\n        while\
    \ (true) {\n            int t = Node::size_of(node->left);\n\n            if (k\
    \ == t) { return node->key; }\n            else if (k < t) { node = node->left;\
    \ }\n            else {\n                k -= t + 1;\n                node = node->right;\n\
    \            }\n        }\n    }\n\n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\
    \u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30CE\u30FC\u30C9\u306E\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u672A\u6E80\u300D\u304C\u300C\
    `key` \u4EE5\u4E0B\u300D\u306B\u306A\u308B.\n    int less_count(const K &key,\
    \ bool equal = false) const {\n        return less_count_inner(root, key, equal);\n\
    \    }\n\n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\
    \ `key` \u3088\u308A\u5927\u304D\u3044\u30CE\u30FC\u30C9\u306E\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param equal `true` \u306B\
    \u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\u304D\u3044\u300D\u304C\u300C\
    `key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    inline int more_count(const K\
    \ &key, bool equal = false) const {\n        return size() - less_count(key, !equal);\n\
    \    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/AVL_Tree.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename K, typename V>\nclass\
    \ Adelson_Velsky_and_Landis_Tree {\n    class Node {\n        public:\n      \
    \  K key;\n        V value;\n        Node *left, *right;\n        int height,\
    \ size;\n\n        Node(K key, V value): key(key), value(value), left(nullptr),\
    \ right(nullptr), height(1), size(1) {}\n\n        inline int set_height() { return\
    \ height = 1 + std::max(height_of(left), height_of(right)); }\n\n        inline\
    \ int set_size() { return size = 1 + size_of(left) + size_of(right); }\n\n   \
    \     inline int get_height() { return height; }\n\n        inline int get_bias()\
    \ { return height_of(left) - height_of(right); }\n\n        static inline int\
    \ height_of(Node *node)  { return (node == nullptr) ? 0 : node->height; }\n\n\
    \        static inline int size_of(Node *node) { return (node == nullptr) ? 0\
    \ : node->size; }\n\n        Node* left_rotation() {\n            Node *x = this;\n\
    \            Node *y = x->right;\n            Node *z = y->left;\n\n         \
    \   y->left = x;\n            x->right = z;\n\n            x->set_height();\n\
    \            y->set_height();\n\n            x->set_size();\n            y->set_size();\n\
    \n            return y;\n        }\n\n        Node* right_rotation() {\n     \
    \       Node *x = this;\n            Node *y = x->left;\n            Node *z =\
    \ y->right;\n\n            y->right = x;\n            x->left = z;\n\n       \
    \     x->set_height();\n            y->set_height();\n\n            x->set_size();\n\
    \            y->set_size();\n\n            return y;\n        }\n    };\n\n  \
    \  private:\n    Node* insert_inner(Node *node, const K &key, const V &value)\
    \ {\n        if (node == nullptr) { return new Node(key, value); }\n\n       \
    \ if (key == node->key) {\n            node->value = value;\n            return\
    \ node;\n        }\n\n        if (key < node->key) {\n            node->left =\
    \ insert_inner(node->left, key, value);\n        } else {\n            node->right\
    \ = insert_inner(node->right, key, value);\n        }\n\n        node->set_height();\n\
    \        node->set_size();\n\n        int bias = node->get_bias();\n\n       \
    \ // Case I: Left Left\n        if (bias > 1 && key < node->left->key) {\n   \
    \         return node->right_rotation();\n        }\n\n        // Case II: Right\
    \ Right\n        if (bias < -1 && key > node->right->key) {\n            return\
    \ node->left_rotation();\n        }\n\n        // Case III: Left Right\n     \
    \   if (bias > 1 && key > node->left->key) {\n            node->left = node->left->left_rotation();\n\
    \            return node->right_rotation();\n        }\n\n        // Case IV:\
    \ Right Left\n        if (bias < -1 && key < node->right->key) {\n           \
    \ node->right = node->right->right_rotation();\n            return node->left_rotation();\n\
    \        }\n\n        return node;\n    }\n\n    Node* delete_inner(Node *node,\
    \ const K &key) {\n        if (node == nullptr) { return node; }\n        else\
    \ if (key < node->key) {\n            node->left = delete_inner(node->left, key);\n\
    \        } else if (key > node->key) {\n            node->right = delete_inner(node->right,\
    \ key);\n        } else {\n            if (node->left == nullptr) {\n        \
    \        Node *tmp = node->right;\n                delete node;\n            \
    \    return tmp;\n            } else if (node->right == nullptr) {\n         \
    \       Node *tmp = node->left;\n                delete node;\n              \
    \  return tmp;\n            }\n\n            Node *tmp = node->right;\n      \
    \      while (tmp->left != nullptr) {\n                tmp = tmp->left;\n    \
    \        }\n\n            node->key = tmp->key;\n            node->value = tmp->value;\n\
    \            node->right = delete_inner(node->right, tmp->key);\n        }\n\n\
    \        if (node == nullptr) { return node; }\n\n        node->set_height();\n\
    \        node->set_size();\n\n        int bias = node->get_bias();\n\n       \
    \ // Case I: Left Left\n        if (bias > 1 && node->left->get_bias() >= 0) {\n\
    \            return node->right_rotation();\n        }\n\n        // Case II:\
    \ Right Right\n        if (bias < -1 && node->right->get_bias() <= 0) {\n    \
    \        return node->left_rotation();\n        }\n\n        // Case III: Left\
    \ Right\n        if (bias > 1 && node->left->get_bias() < 0) {\n            node->left\
    \ = node->left->left_rotation();\n            return node->right_rotation();\n\
    \        }\n\n        // Case IV: Right Left\n        if (bias < -1 && node->right->get_bias()\
    \ > 0) {\n            node->right = node->right->right_rotation();\n         \
    \   return node->left_rotation();\n        }\n\n        return node;\n    }\n\n\
    \    const Node* next_inner(const K &key, bool equal) const {\n        const Node\
    \ *successor = nullptr;\n        const Node *node = root;\n\n        while (node\
    \ != nullptr) {\n            bool condition = equal ? (key <= node->key) : (key\
    \ < node->key);\n\n            if (condition) {\n                successor = node;\n\
    \                node = node->left;\n            } else {\n                node\
    \ = node->right;\n            }\n        }\n\n        return successor;\n    }\n\
    \n    const Node* previous_inner(const K &key, bool equal) const {\n        const\
    \ Node *predecessor = nullptr;\n        const Node *node = root;\n\n        while\
    \ (node != nullptr) {\n            bool condition = equal ? (key >= node->key)\
    \ : (key > node->key);\n\n            if (condition) {\n                predecessor\
    \ = node;\n                node = node->right;\n            } else {\n       \
    \         node = node->left;\n            }\n        }\n        return predecessor;\n\
    \    }\n\n    inline Node* find_inner(const K &key) {\n        return const_cast<Node*>(as_const(*this).find_inner(key));\n\
    \    }\n\n    const Node* find_inner(const K &key) const {\n        const Node\
    \ *node = root;\n\n        while (node != nullptr) {\n            if (key == node->key)\
    \ { return node; }\n            node = (key < node->key) ? node->left : node->right;\n\
    \        }\n\n        return nullptr;\n    }\n\n    void clear(Node* node) {\n\
    \        if (node == nullptr) return;\n        clear(node->left);\n        clear(node->right);\n\
    \        delete node;\n    }\n\n    int less_count_inner(Node *node, const K &key,\
    \ bool equal) const {\n        if (node == nullptr) { return 0; }\n\n        bool\
    \ condition = equal ? (node->key <= key) : (node->key < key);\n\n        if (condition)\
    \ {\n            int left_size = Node::size_of(node->left);\n            return\
    \ 1 + left_size + less_count_inner(node->right, key, equal);\n        } else {\n\
    \            return less_count_inner(node->left, key, equal);\n        }\n   \
    \ }\n\n    Node *root;\n\n    public:\n    Adelson_Velsky_and_Landis_Tree(): root(nullptr)\
    \ {}\n    ~Adelson_Velsky_and_Landis_Tree() { clear(root); }\n\n    // \u30CE\u30FC\
    \u30C9\u3092\u751F\u30DD\u30A4\u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\u306E\
    \u3067, \u30B3\u30D4\u30FC\u306F\u7981\u6B62\u3059\u308B.\n    Adelson_Velsky_and_Landis_Tree(const\
    \ Adelson_Velsky_and_Landis_Tree&) = delete;\n    Adelson_Velsky_and_Landis_Tree&\
    \ operator=(const Adelson_Velsky_and_Landis_Tree&) = delete;\n\n    /// @brief\
    \ AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\u30AD\u30FC\u306E\
    \u6570\u3092\u6C42\u3081\u308B.\n    inline int size() const { return Node::size_of(root);\
    \ }\n\n    /// @brief AVL \u6728\u306B `key` \u306B\u5BFE\u5FDC\u3059\u308B\u30CE\
    \u30FC\u30C9\u3092\u8FFD\u52A0\u3059\u308B.\n    /// @param key \u30AD\u30FC\n\
    \    inline void insert(const K &key) { insert(key, V()); }\n\n    /// @brief\
    \ AVL \u6728\u306B `key`, `value` \u306B\u5BFE\u5FDC\u3059\u308B\u30CE\u30FC\u30C9\
    \u3092\u8FFD\u52A0\u3059\u308B.\n    /// @param key \u30AD\u30FC\n    /// @param\
    \ value \u30D0\u30EA\u30E5\u30FC\n    inline void insert(const K &key, const V\
    \ &value) {\n        root = insert_inner(root, key, value);\n    }\n\n    inline\
    \ void discard(const K &key) { root = delete_inner(root, key); }\n\n    /// @brief\
    \ AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u3088\u308A\
    \u5927\u304D\u3044\u30AD\u30FC\u306E\u3046\u3061\u306E\u6700\u5C0F\u306E\u30AD\
    \u30FC\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\u304D\u3044\
    \u300D\u304C\u300C`key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    K next(const\
    \ K &key, bool equal = true) const {\n        const Node *successor = next_inner(key,\
    \ equal);\n\n        if (successor == nullptr) { throw std::out_of_range(\"Successor\
    \ key not found (out of range).\"); }\n\n        return successor->key;\n    }\n\
    \n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key`\
    \ \u3088\u308A\u5927\u304D\u3044\u30AD\u30FC\u306E\u3046\u3061\u306E\u6700\u5C0F\
    \u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n\
    \    /// @param default_value `key` \u3088\u308A\u5927\u304D\u3044\u30AD\u30FC\
    \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\n   \
    \ /// @param equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\
    \u304D\u3044\u300D\u304C\u300C`key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n  \
    \  K next(const K &key, const K &default_value, bool equal = true) const {\n \
    \       const Node *successor = next_inner(key, equal);\n\n        return (successor\
    \ != nullptr) ? successor->key : default_value;\n    }\n\n    /// @brief AVL \u6728\
    \u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30AD\
    \u30FC\u306E\u3046\u3061\u306E\u6700\u5927\u306E\u30AD\u30FC\u3092\u6C42\u3081\
    \u308B.\n    /// @param key \u95BE\u5024\n    /// @param equal `true` \u306B\u3059\
    \u308B\u3068, \u300C`key` \u672A\u6E80\u300D\u304C\u300C`key` \u4EE5\u4E0B\u300D\
    \u306B\u306A\u308B.\n    K previous(const K &key, bool equal = true) const {\n\
    \        const Node *predecessor = previous_inner(key, equal);\n\n        if (predecessor\
    \ == nullptr) { throw std::out_of_range(\"Predecessor key not found (out of range).\"\
    ); }\n\n        return predecessor->key;\n    }\n\n    /// @brief AVL \u6728\u306B\
    \u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30AD\u30FC\
    \u3046\u3061\u306E\u6700\u5927\u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param key \u95BE\u5024\n    /// @param default_value `key` \u3088\u308A\
    \u5927\u304D\u3044\u30AD\u30FC\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306E\u8FD4\u308A\u5024\n    /// @param equal `true` \u306B\u3059\u308B\u3068\
    , \u300C`key` \u672A\u6E80\u300D\u304C\u300C`key` \u4EE5\u4E0B\u300D\u306B\u306A\
    \u308B.\n    K previous(const K &key, const K &default_value, bool equal = true)\
    \ const {\n        const Node *predecessor = previous_inner(key, equal);\n\n \
    \       return (predecessor != nullptr) ? predecessor->key : default_value;\n\
    \    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\u308B `key` \u306B\u5BFE\
    \u5FDC\u3059\u308B\u30D0\u30EA\u30E5\u30FC\u3078\u306E\u53C2\u7167\u3092\u6C42\
    \u3081\u308B. `key` \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F, \u30D0\
    \u30EA\u30E5\u30FC\u3092 `V()` \u3068\u3057\u3066\u8FFD\u52A0\u3059\u308B.\n \
    \   /// @param key \u691C\u7D22\u30AD\u30FC\n    V& operator[](const K &key) {\n\
    \        Node *node = find_inner(key);\n        if (node == nullptr) {\n     \
    \       insert(key);\n            node = find_inner(key);\n        }\n\n     \
    \   return node->value;\n    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\u308B\
    \ `key` \u306B\u5BFE\u5FDC\u3059\u30D0\u30EA\u30E5\u30FC\u3092\u6C42\u3081\u308B\
    .\n    /// @param key \u691C\u7D22\u30AD\u30FC\n    inline V* find(const K &key)\
    \ {\n        Node *node = find_inner(key);\n        return (node == nullptr) ?\
    \ nullptr : &(node->value);\n    }\n\n    /// @brief AVL \u6728\u306B\u304A\u3051\
    \u308B `key` \u306B\u5BFE\u5FDC\u3059\u30D0\u30EA\u30E5\u30FC\u3092\u6C42\u3081\
    \u308B.\n    /// @param key \u691C\u7D22\u30AD\u30FC\n    inline const V* find(const\
    \ K &key) const {\n        const Node *node = find_inner(key);\n        return\
    \ (node == nullptr) ? nullptr : &(node->value);\n    }\n\n    /// @brief AVL \u6728\
    \u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\u6607\u9806 `k` (0-indexed) \u756A\
    \u76EE\u306E\u30AD\u30FC\u3092\u6C42\u3081\u308B.\n    /// @param k \u756A\u53F7\
    \ (`k` < 0 \u306B\u3059\u308B\u3068, \u964D\u9806 |`k`| (1-indexed) \u756A\u76EE\
    \u306B\u306A\u308B).\n    const K& kth_key(int k) const {\n        if (k < 0)\
    \ { k += size(); }\n\n        if(!(0 <= k && k < size())) { throw std::out_of_range(\"\
    Index k is out of bounds.\"); }\n\n        const Node *node = root;\n        while\
    \ (true) {\n            int t = Node::size_of(node->left);\n\n            if (k\
    \ == t) { return node->key; }\n            else if (k < t) { node = node->left;\
    \ }\n            else {\n                k -= t + 1;\n                node = node->right;\n\
    \            }\n        }\n    }\n\n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\
    \u3055\u308C\u3066\u3044\u308B `key` \u672A\u6E80\u306E\u30CE\u30FC\u30C9\u306E\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C`key` \u672A\u6E80\u300D\u304C\u300C\
    `key` \u4EE5\u4E0B\u300D\u306B\u306A\u308B.\n    int less_count(const K &key,\
    \ bool equal = false) const {\n        return less_count_inner(root, key, equal);\n\
    \    }\n\n    /// @brief AVL \u6728\u306B\u4FDD\u5B58\u3055\u308C\u3066\u3044\u308B\
    \ `key` \u3088\u308A\u5927\u304D\u3044\u30CE\u30FC\u30C9\u306E\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param key \u95BE\u5024\n    /// @param equal `true` \u306B\
    \u3059\u308B\u3068, \u300C`key` \u3088\u308A\u5927\u304D\u3044\u300D\u304C\u300C\
    `key` \u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    inline int more_count(const K\
    \ &key, bool equal = false) const {\n        return size() - less_count(key, !equal);\n\
    \    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Data_Structure/AVL_Tree.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Ordered_Set.test.cpp
  - verify/original/AVL_Tree.test.cpp
documentation_of: Data_Structure/AVL_Tree.hpp
layout: document
title: "Adelson-Velskii-Landis \u6728"
---

## Outline

平衡二分探索木の $1$ つである AVL 木 (Adelson-Velskii-Landis 木) を構築する.
