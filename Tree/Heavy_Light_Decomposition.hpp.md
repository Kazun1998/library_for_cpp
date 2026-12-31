---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Tree/Tree.hpp
    title: Tree/Tree.hpp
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
    path: verify/yosupo_library_checker/tree/Jump_on_tree_HLD.test.cpp
    title: verify/yosupo_library_checker/tree/Jump_on_tree_HLD.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "\u6728\u306E\u91CD\u8EFD\u5206\u89E3 (Heavy-Light Decomposition)."
    links: []
  bundledCode: "#line 2 \"Tree/Heavy_Light_Decomposition.hpp\"\n\n#line 2 \"template/template.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    }\n};\n#line 2 \"Tree/Tree.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Tree.hpp\n\
    \n#line 6 \"Tree/Tree.hpp\"\n\nclass Tree {\n    private:\n    int N, _offset,\
    \ root;\n    vector<int> parent;\n    vector<vector<int>> children;\n\n    bool\
    \ locked;\n\n    public:\n    Tree(int N, int _offset = 0): N(N), _offset(_offset)\
    \ {\n        parent.assign(N + _offset, -1);\n        locked = false;\n    }\n\
    \n    bool is_locked() const { return locked; }\n\n    public:\n    inline void\
    \ set_root(const int &x) {\n        assert (!is_locked());\n        root = x;\n\
    \    }\n\n    inline int vector_size() const { return order() + offset(); }\n\n\
    \    inline int get_root() const { return root; }\n    inline int get_parent(const\
    \ int &x) const { return parent[x]; }\n    inline vector<int> get_children(const\
    \ int &x) const { return children[x]; }\n\n    public:\n    // \u9802\u70B9 x\
    \ \u306E\u89AA\u3092\u9802\u70B9 y \u306B\u8A2D\u5B9A\u3059\u308B.\n    inline\
    \ void set_parent(const int &x, const int &y) {\n        assert (!is_locked());\n\
    \        parent[x] = y;\n    }\n\n    // \u9802\u70B9 x \u306E\u5B50\u306E\u4E00\
    \u3064\u306B\u9802\u70B9 y \u3092\u8A2D\u5B9A\u3059\u308B.\n    inline void set_child(const\
    \ int &x, const int &y) { set_parent(y, x); }\n\n    // \u6728\u3092\u78BA\u5B9A\
    \u3055\u305B\u308B\n    void seal() {\n        assert(!is_locked());\n\n     \
    \   parent[root] = -1;\n        children.assign(N + offset(), vector<int>());\n\
    \        for (int v = offset(); v < N + offset(); v++) {\n            unless(is_root(v))\
    \ { children[parent[v]].emplace_back(v); }\n        }\n\n        locked = true;\n\
    \        bfs();\n    }\n\n    private:\n    vector<int> depth;\n    vector<vector<int>>\
    \ tower;\n    vector<int> _top_down, _bottom_up;\n    void bfs() {\n        assert(is_locked());\n\
    \n        tower.assign(N, {});\n        depth.assign(N + offset(), -1);\n\n  \
    \      deque<int> Q{ root };\n        tower[0] = { root };\n        depth[root]\
    \ = 0;\n\n        while (!Q.empty()){\n            int x = Q.front(); Q.pop_front();\n\
    \n            for (int y: children[x]) {\n                depth[y] = depth[x]\
    \ + 1;\n                tower[depth[y]].emplace_back(y);\n                Q.push_back(y);\n\
    \            }\n        }\n\n        _top_down.clear();\n        _top_down.reserve(N);\n\
    \        for (const auto &layer : tower) {\n            for (int v: layer) _top_down.emplace_back(v);\n\
    \        }\n\n        _bottom_up.clear();\n        _bottom_up.reserve(N);\n  \
    \      for (auto it = tower.rbegin(); it != tower.rend(); ++it) {\n          \
    \  for (int v: *it) _bottom_up.emplace_back(v);\n        }\n    }\n\n    public:\n\
    \    const vector<int>& top_down() const { return _top_down; }\n\n    public:\n\
    \    const vector<int>& bottom_up() const { return _bottom_up; }\n\n    // 1 \u9802\
    \u70B9\u306B\u95A2\u3059\u308B\u60C5\u5831\n    public:\n\n    // x \u306F\u6839\
    ?\n    bool is_root(const int &x) const { return x == root; }\n\n    // x \u306F\
    \u8449?\n    bool is_leaf(const int &x) const {\n        assert(is_locked());\n\
    \        return children[x].empty();\n    }\n\n    // x \u306E\u6B21\u6570\n \
    \   int degree(const int &x) const {\n        assert(is_locked());\n        int\
    \ d = children[x].size();\n        if (is_root(x)) { d--; }\n        return d;\n\
    \    }\n\n    // \u9802\u70B9 x \u306E\u6DF1\u3055\u3092\u6C42\u3081\u308B.\n\
    \    inline int vertex_depth(const int &x) const { return depth[x]; }\n\n    //\
    \ 2 \u9802\u70B9\u306B\u95A2\u3059\u308B\u6761\u4EF6\n\n    // x \u306F y \u306E\
    \u89AA\u304B?\n    bool is_parent(const int &x, const int &y) const {\n      \
    \  assert(is_locked());\n        return !is_root(y) && x == parent[y];\n    }\n\
    \n    // x \u306F y \u306E\u500B\u304B?\n    inline bool is_children(const int\
    \ &x, const int &y) const { return is_parent(y, x); }\n\n    // x \u3068 y \u306F\
    \u5144\u5F1F (\u89AA\u304C\u540C\u3058) \u304B?\n    bool is_brother(const int\
    \ &x, const int &y) const {\n        assert(is_locked());\n        return !is_root(x)\
    \ && !is_root(y) && parent[x] == parent[y];\n    }\n\n    int lowest_common_ancestor_greedy(int\
    \ x, int y) const {\n        assert(is_locked());\n\n        if (vertex_depth(x)\
    \ > vertex_depth(y)) { swap(x, y); }\n\n        while (vertex_depth(x) < vertex_depth(y))\
    \ {\n            y = parent[y];\n        }\n\n        while (x != y) {\n     \
    \       x = get_parent(x);\n            y = get_parent(y);\n        }\n\n    \
    \    return x;\n    }\n\n    vector<int> path(int u, int v) const {\n        int\
    \ w = lowest_common_ancestor_greedy(u, v);\n\n        vector<int> path_first{u},\
    \ path_second{v};\n\n        while (u != w) {\n            u = get_parent(u);\n\
    \            path_first.emplace_back(u);\n        }\n\n        while (v != w)\
    \ {\n            v = get_parent(v);\n            path_second.emplace_back(v);\n\
    \        }\n\n        path_second.pop_back();\n        reverse(path_second.begin(),\
    \ path_second.end());\n\n        path_first.insert(path_first.end(), make_move_iterator(path_second.begin()),\
    \ make_move_iterator(path_second.end()));\n\n        return path_first;\n    }\n\
    \n    inline int order() const { return N; }\n    inline int offset() const {\
    \ return _offset; }\n};\n\nTree Construct_Tree(int N, vector<pair<int, int>> edges,\
    \ int root, int offset = 0) {\n    vector<vector<int>> adj(N + offset, vector<int>());\n\
    \    for (auto &[u, v]: edges) {\n        adj[u].emplace_back(v);\n        adj[v].emplace_back(u);\n\
    \    }\n\n    Tree T(N, offset);\n    T.set_root(root);\n\n    vector<bool> seen(N\
    \ + 1, false);\n    seen[root] = true;\n    vector<int> stack({root});\n\n   \
    \ until(stack.empty()) {\n        int v = stack.back();\n        stack.pop_back();\n\
    \n        for (int w: adj[v]) {\n            if (seen[w]) { continue; }\n\n  \
    \          seen[w] = true;\n            T.set_parent(w, v);\n            stack.emplace_back(w);\n\
    \        }\n    }\n\n    T.seal();\n    return T;\n}\n#line 5 \"Tree/Heavy_Light_Decomposition.hpp\"\
    \n\n/**\n * @brief \u6728\u306E\u91CD\u8EFD\u5206\u89E3 (Heavy-Light Decomposition).\n\
    \ * \u5404\u9802\u70B9\u306B\u884C\u304D\u304C\u3051\u9806 (index) \u3092\u632F\
    \u308A, \u90E8\u5206\u6728\u30FB\u30D1\u30B9\u3092 O(log N) \u500B\u306E\u9023\
    \u7D9A\u533A\u9593\u306B\u5206\u89E3\u3059\u308B.\n * \u69CB\u7BC9\u306B O(N)\
    \ \u6642\u9593\u304B\u304B\u308B.\n */\nclass Heavy_Light_Decomposition {\n  \
    \  private:\n    const Tree &T;\n\n    // \u5404\u9802\u70B9\u3092\u6839\u3068\
    \u3059\u308B\u90E8\u5206\u6728\u306E\u9802\u70B9\u6570\u3092\u6C42\u3081\u308B\
    .\n    vector<int> calculate_subtree_size() const {\n        vector<int> size(T.vector_size(),\
    \ 1);\n        for (int x: T.bottom_up()) {\n            if (T.is_root(x)) { continue;\
    \ }\n\n            int parent = T.get_parent(x);\n            size[parent] +=\
    \ size[x];\n        }\n\n        return size;\n    }\n\n    // \u5404\u9802\u70B9\
    \u306E heavy child (\u90E8\u5206\u6728\u306E\u9802\u70B9\u6570\u304C\u6700\u5927\
    \u306E\u5B50) \u3092\u6C7A\u3081\u308B.\n    void decide_heavy_child(const vector<int>\
    \ &size) {\n        int offset = T.offset();\n\n        heavy_child.assign(T.vector_size(),\
    \ -1);\n        for (int x = offset; x < T.order() + offset; x++) {\n        \
    \    for (int y: T.get_children(x)) {\n                if (heavy_child[x] == -1\
    \ || size[heavy_child[x]] < size[y]) { heavy_child[x] = y; }\n            }\n\
    \        }\n    }\n\n    // heavy child \u3092\u512A\u5148\u3057\u3066 DFS \u3092\
    \u884C\u3044, head, in_time, out_time, order \u3092\u6C42\u3081\u308B.\n    void\
    \ decompose(const vector<int> &size) {\n        int M = T.vector_size();\n\n \
    \       head.assign(M, -1);\n        in_time.assign(M, -1);\n        out_time.assign(M,\
    \ -1);\n        order.clear();\n        order.reserve(T.order());\n\n        const\
    \ int root = T.get_root();\n\n        // heavy child \u3092\u6700\u5F8C\u306B\u7A4D\
    \u3080\u3053\u3068\u3067, heavy child \u304C\u76F4\u5F8C\u306B\u8A2A\u554F\u3055\
    \u308C, \u30D1\u30B9\u3068\u90E8\u5206\u6728\u304C\u305D\u308C\u305E\u308C\u9023\
    \u7D9A\u533A\u9593\u306B\u306A\u308B.\n        vector<int> stack{ root };\n  \
    \      head[root] = root;\n        while (!stack.empty()) {\n            int x\
    \ = stack.back(); stack.pop_back();\n\n            in_time[x] = (int)order.size();\n\
    \            order.emplace_back(x);\n\n            for (int y: T.get_children(x))\
    \ {\n                if (y == heavy_child[x]) { continue; }\n\n              \
    \  head[y] = y;\n                stack.emplace_back(y);\n            }\n\n   \
    \         if (heavy_child[x] == -1) { continue; }\n\n            head[heavy_child[x]]\
    \ = head[x];\n            stack.emplace_back(heavy_child[x]);\n        }\n\n \
    \       for (int x: T.bottom_up()) {\n            out_time[x] = in_time[x] + size[x];\n\
    \        }\n    }\n\n    public:\n    vector<int> heavy_child; // heavy_child[x]:\
    \ x \u306E heavy child (\u8449\u306A\u3089\u3070 -1)\n    vector<int> head;  \
    \      // head[x]: x \u304C\u5C5E\u3059\u308B heavy path (chain) \u306E\u6700\u4E0A\
    \u4F4D\u306E\u9802\u70B9\n    vector<int> in_time;     // in_time[x]: \u9802\u70B9\
    \ x \u304C, \u884C\u304D\u304C\u3051\u9806\u3067\u4F55\u756A\u76EE\u304B (0-indexed)\n\
    \    vector<int> out_time;    // out_time[x]: \u9802\u70B9 x \u306E\u90E8\u5206\
    \u6728\u306B\u542B\u307E\u308C\u308B\u9802\u70B9\u306E\u884C\u304D\u304C\u3051\
    \u9806\u306E\u6700\u5927\u5024 + 1\n    vector<int> order;       // order[i]:\
    \ \u884C\u304D\u304C\u3051\u9806\u3067 i \u756A\u76EE\u306E\u9802\u70B9 (in_time\
    \ \u306E\u9006\u5199\u50CF. order[in_time[x]] == x)\n\n    /**\n     * @param\
    \ tree \u5BFE\u8C61\u3068\u306A\u308B Tree \u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\
    . \u4E8B\u524D\u306B seal() \u3055\u308C\u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\
    \u308B.\n     */\n    Heavy_Light_Decomposition(const Tree &tree): T(tree) {\n\
    \        assert(T.is_locked());\n\n        vector<int> size = calculate_subtree_size();\n\
    \        decide_heavy_child(size);\n        decompose(size);\n    }\n\n    ///\
    \ @brief \u884C\u304D\u304C\u3051\u9806\u306B\u304A\u3044\u3066\u9802\u70B9 x\
    \ \u304C\u4F55\u756A\u76EE\u304B (0-indexed) \u3092\u6C42\u3081\u308B.\n    ///\
    \ @param x \u9802\u70B9\n    /// @return \u9802\u70B9 x \u306E\u884C\u304D\u304C\
    \u3051\u9806\n    inline int index(const int &x) const { return in_time[x]; }\n\
    \n    // \u9802\u70B9 x \u3092\u6839\u3068\u3059\u308B\u90E8\u5206\u6728\u306B\
    \u5BFE\u5FDC\u3059\u308B\u534A\u958B\u533A\u9593 [l, r) \u3092\u8FD4\u3059. edge\
    \ = true \u306E\u5834\u5408, x \u306E\u89AA\u3078\u306E\u8FBA\u306F\u542B\u307E\
    \u306A\u3044 (\u8FBA\u3092\u5B50\u5074\u306E\u9802\u70B9\u306B\u5272\u308A\u5F53\
    \u3066\u305F\u5834\u5408).\n    pair<int, int> subtree_range(const int &x, bool\
    \ edge = false) const {\n        return make_pair(in_time[x] + (edge ? 1 : 0),\
    \ out_time[x]);\n    }\n\n    /// @brief \u9802\u70B9 x, y \u306E\u6700\u5C0F\u5171\
    \u901A\u7956\u5148\u3092\u6C42\u3081\u308B.\n    /// @param x, y \u9802\u70B9\n\
    \    /// @return \u9802\u70B9 x, y \u306E\u6700\u5C0F\u5171\u901A\u7956\u5148\n\
    \    int lowest_common_ancestor(int x, int y) const {\n        while (head[x]\
    \ != head[y]) {\n            if (T.vertex_depth(head[x]) > T.vertex_depth(head[y]))\
    \ {\n                x = T.get_parent(head[x]);\n            } else {\n      \
    \          y = T.get_parent(head[y]);\n            }\n        }\n\n        return\
    \ T.vertex_depth(x) < T.vertex_depth(y) ? x : y;\n    }\n\n    /// @brief \u9802\
    \u70B9 x, y \u9593\u306E\u8DDD\u96E2\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ x, y \u9802\u70B9\n    /// @return \u9802\u70B9 x, y \u9593\u306E\u8DDD\u96E2\
    \n    int distance(int x, int y) const {\n        int z = lowest_common_ancestor(x,\
    \ y);\n        return T.vertex_depth(x) + T.vertex_depth(y) - 2 * T.vertex_depth(z);\n\
    \    }\n\n    /// @brief \u9802\u70B9 x \u304B\u3089 k \u500B\u4E0A\u306E\u5148\
    \u7956\u3092\u6C42\u3081\u308B. \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F\
    \ -1.\n    /// @param x \u9802\u70B9\n    /// @param k \u4E0A\u304C\u308B\u6DF1\
    \u3055\n    /// @return \u9802\u70B9 x \u304B\u3089 k \u500B\u4E0A\u306E\u5148\
    \u7956. \u305F\u3060\u3057, \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F -1\
    \ \u3068\u3059\u308B.\n    int level_ancestor(int x, int k) const {\n        if\
    \ (k < 0 || T.vertex_depth(x) < k) { return -1; }\n\n        while (true) {\n\
    \            int h = head[x];\n            int d = T.vertex_depth(x) - T.vertex_depth(h);\n\
    \            if (k <= d) { return order[in_time[x] - k]; }\n\n            k -=\
    \ d + 1;\n            x = T.get_parent(h);\n        }\n    }\n\n    /// @brief\
    \ \u9802\u70B9 u \u304B\u3089\u9802\u70B9 v \u3078\u306E\u30D1\u30B9\u3092, \u884C\
    \u304D\u304C\u3051\u9806\u4E0A\u306E\u534A\u958B\u533A\u9593\u306E\u5217\u306B\
    \u5206\u89E3\u3059\u308B.\n    /// @param u, v \u9802\u70B9\n    /// @param edge\
    \ false \u306A\u3089\u3070\u9802\u70B9\u306B, true \u306A\u3089\u3070\u8FBA (\u5B50\
    \u5074\u306E\u9802\u70B9\u306B\u5272\u308A\u5F53\u3066\u308B) \u306B\u5BFE\u3059\
    \u308B\u30D1\u30B9\u3068\u307F\u306A\u3059.\n    /// @return (l, r, rev) \u306E\
    \u5217. \u30D1\u30B9\u3092 u \u304B\u3089 v \u3078\u8FBF\u308B\u9806\u306B\u4E26\
    \u3093\u3067\u3044\u308B.\n    ///         rev = false \u306A\u3089\u3070\u884C\
    \u304D\u304C\u3051\u9806\u304C l, l+1, ..., r-1 \u306E\u9802\u70B9\u3092, rev\
    \ = true \u306A\u3089\u3070 r-1, r-2, ..., l \u306E\u9802\u70B9\u3092\u3053\u306E\
    \u9806\u306B\u8FBF\u308B.\n    vector<tuple<int, int, bool>> path_ranges(int u,\
    \ int v, bool edge = false) const {\n        vector<tuple<int, int, bool>> front,\
    \ back;\n\n        while (head[u] != head[v]) {\n            if (T.vertex_depth(head[u])\
    \ >= T.vertex_depth(head[v])) {\n                front.emplace_back(in_time[head[u]],\
    \ in_time[u] + 1, true);\n                u = T.get_parent(head[u]);\n       \
    \     } else {\n                back.emplace_back(in_time[head[v]], in_time[v]\
    \ + 1, false);\n                v = T.get_parent(head[v]);\n            }\n  \
    \      }\n\n        if (T.vertex_depth(u) >= T.vertex_depth(v)) {\n          \
    \  int l = in_time[v] + (edge ? 1 : 0), r = in_time[u] + 1;\n            if (l\
    \ < r) { front.emplace_back(l, r, true); }\n        } else {\n            int\
    \ l = in_time[u] + (edge ? 1 : 0), r = in_time[v] + 1;\n            if (l < r)\
    \ { back.emplace_back(l, r, false); }\n        }\n\n        front.insert(front.end(),\
    \ back.rbegin(), back.rend());\n        return front;\n    }\n};\n"
  code: "#pragma once\n\n#include \"../template/template.hpp\"\n#include \"Tree.hpp\"\
    \n\n/**\n * @brief \u6728\u306E\u91CD\u8EFD\u5206\u89E3 (Heavy-Light Decomposition).\n\
    \ * \u5404\u9802\u70B9\u306B\u884C\u304D\u304C\u3051\u9806 (index) \u3092\u632F\
    \u308A, \u90E8\u5206\u6728\u30FB\u30D1\u30B9\u3092 O(log N) \u500B\u306E\u9023\
    \u7D9A\u533A\u9593\u306B\u5206\u89E3\u3059\u308B.\n * \u69CB\u7BC9\u306B O(N)\
    \ \u6642\u9593\u304B\u304B\u308B.\n */\nclass Heavy_Light_Decomposition {\n  \
    \  private:\n    const Tree &T;\n\n    // \u5404\u9802\u70B9\u3092\u6839\u3068\
    \u3059\u308B\u90E8\u5206\u6728\u306E\u9802\u70B9\u6570\u3092\u6C42\u3081\u308B\
    .\n    vector<int> calculate_subtree_size() const {\n        vector<int> size(T.vector_size(),\
    \ 1);\n        for (int x: T.bottom_up()) {\n            if (T.is_root(x)) { continue;\
    \ }\n\n            int parent = T.get_parent(x);\n            size[parent] +=\
    \ size[x];\n        }\n\n        return size;\n    }\n\n    // \u5404\u9802\u70B9\
    \u306E heavy child (\u90E8\u5206\u6728\u306E\u9802\u70B9\u6570\u304C\u6700\u5927\
    \u306E\u5B50) \u3092\u6C7A\u3081\u308B.\n    void decide_heavy_child(const vector<int>\
    \ &size) {\n        int offset = T.offset();\n\n        heavy_child.assign(T.vector_size(),\
    \ -1);\n        for (int x = offset; x < T.order() + offset; x++) {\n        \
    \    for (int y: T.get_children(x)) {\n                if (heavy_child[x] == -1\
    \ || size[heavy_child[x]] < size[y]) { heavy_child[x] = y; }\n            }\n\
    \        }\n    }\n\n    // heavy child \u3092\u512A\u5148\u3057\u3066 DFS \u3092\
    \u884C\u3044, head, in_time, out_time, order \u3092\u6C42\u3081\u308B.\n    void\
    \ decompose(const vector<int> &size) {\n        int M = T.vector_size();\n\n \
    \       head.assign(M, -1);\n        in_time.assign(M, -1);\n        out_time.assign(M,\
    \ -1);\n        order.clear();\n        order.reserve(T.order());\n\n        const\
    \ int root = T.get_root();\n\n        // heavy child \u3092\u6700\u5F8C\u306B\u7A4D\
    \u3080\u3053\u3068\u3067, heavy child \u304C\u76F4\u5F8C\u306B\u8A2A\u554F\u3055\
    \u308C, \u30D1\u30B9\u3068\u90E8\u5206\u6728\u304C\u305D\u308C\u305E\u308C\u9023\
    \u7D9A\u533A\u9593\u306B\u306A\u308B.\n        vector<int> stack{ root };\n  \
    \      head[root] = root;\n        while (!stack.empty()) {\n            int x\
    \ = stack.back(); stack.pop_back();\n\n            in_time[x] = (int)order.size();\n\
    \            order.emplace_back(x);\n\n            for (int y: T.get_children(x))\
    \ {\n                if (y == heavy_child[x]) { continue; }\n\n              \
    \  head[y] = y;\n                stack.emplace_back(y);\n            }\n\n   \
    \         if (heavy_child[x] == -1) { continue; }\n\n            head[heavy_child[x]]\
    \ = head[x];\n            stack.emplace_back(heavy_child[x]);\n        }\n\n \
    \       for (int x: T.bottom_up()) {\n            out_time[x] = in_time[x] + size[x];\n\
    \        }\n    }\n\n    public:\n    vector<int> heavy_child; // heavy_child[x]:\
    \ x \u306E heavy child (\u8449\u306A\u3089\u3070 -1)\n    vector<int> head;  \
    \      // head[x]: x \u304C\u5C5E\u3059\u308B heavy path (chain) \u306E\u6700\u4E0A\
    \u4F4D\u306E\u9802\u70B9\n    vector<int> in_time;     // in_time[x]: \u9802\u70B9\
    \ x \u304C, \u884C\u304D\u304C\u3051\u9806\u3067\u4F55\u756A\u76EE\u304B (0-indexed)\n\
    \    vector<int> out_time;    // out_time[x]: \u9802\u70B9 x \u306E\u90E8\u5206\
    \u6728\u306B\u542B\u307E\u308C\u308B\u9802\u70B9\u306E\u884C\u304D\u304C\u3051\
    \u9806\u306E\u6700\u5927\u5024 + 1\n    vector<int> order;       // order[i]:\
    \ \u884C\u304D\u304C\u3051\u9806\u3067 i \u756A\u76EE\u306E\u9802\u70B9 (in_time\
    \ \u306E\u9006\u5199\u50CF. order[in_time[x]] == x)\n\n    /**\n     * @param\
    \ tree \u5BFE\u8C61\u3068\u306A\u308B Tree \u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\
    . \u4E8B\u524D\u306B seal() \u3055\u308C\u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\
    \u308B.\n     */\n    Heavy_Light_Decomposition(const Tree &tree): T(tree) {\n\
    \        assert(T.is_locked());\n\n        vector<int> size = calculate_subtree_size();\n\
    \        decide_heavy_child(size);\n        decompose(size);\n    }\n\n    ///\
    \ @brief \u884C\u304D\u304C\u3051\u9806\u306B\u304A\u3044\u3066\u9802\u70B9 x\
    \ \u304C\u4F55\u756A\u76EE\u304B (0-indexed) \u3092\u6C42\u3081\u308B.\n    ///\
    \ @param x \u9802\u70B9\n    /// @return \u9802\u70B9 x \u306E\u884C\u304D\u304C\
    \u3051\u9806\n    inline int index(const int &x) const { return in_time[x]; }\n\
    \n    // \u9802\u70B9 x \u3092\u6839\u3068\u3059\u308B\u90E8\u5206\u6728\u306B\
    \u5BFE\u5FDC\u3059\u308B\u534A\u958B\u533A\u9593 [l, r) \u3092\u8FD4\u3059. edge\
    \ = true \u306E\u5834\u5408, x \u306E\u89AA\u3078\u306E\u8FBA\u306F\u542B\u307E\
    \u306A\u3044 (\u8FBA\u3092\u5B50\u5074\u306E\u9802\u70B9\u306B\u5272\u308A\u5F53\
    \u3066\u305F\u5834\u5408).\n    pair<int, int> subtree_range(const int &x, bool\
    \ edge = false) const {\n        return make_pair(in_time[x] + (edge ? 1 : 0),\
    \ out_time[x]);\n    }\n\n    /// @brief \u9802\u70B9 x, y \u306E\u6700\u5C0F\u5171\
    \u901A\u7956\u5148\u3092\u6C42\u3081\u308B.\n    /// @param x, y \u9802\u70B9\n\
    \    /// @return \u9802\u70B9 x, y \u306E\u6700\u5C0F\u5171\u901A\u7956\u5148\n\
    \    int lowest_common_ancestor(int x, int y) const {\n        while (head[x]\
    \ != head[y]) {\n            if (T.vertex_depth(head[x]) > T.vertex_depth(head[y]))\
    \ {\n                x = T.get_parent(head[x]);\n            } else {\n      \
    \          y = T.get_parent(head[y]);\n            }\n        }\n\n        return\
    \ T.vertex_depth(x) < T.vertex_depth(y) ? x : y;\n    }\n\n    /// @brief \u9802\
    \u70B9 x, y \u9593\u306E\u8DDD\u96E2\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ x, y \u9802\u70B9\n    /// @return \u9802\u70B9 x, y \u9593\u306E\u8DDD\u96E2\
    \n    int distance(int x, int y) const {\n        int z = lowest_common_ancestor(x,\
    \ y);\n        return T.vertex_depth(x) + T.vertex_depth(y) - 2 * T.vertex_depth(z);\n\
    \    }\n\n    /// @brief \u9802\u70B9 x \u304B\u3089 k \u500B\u4E0A\u306E\u5148\
    \u7956\u3092\u6C42\u3081\u308B. \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F\
    \ -1.\n    /// @param x \u9802\u70B9\n    /// @param k \u4E0A\u304C\u308B\u6DF1\
    \u3055\n    /// @return \u9802\u70B9 x \u304B\u3089 k \u500B\u4E0A\u306E\u5148\
    \u7956. \u305F\u3060\u3057, \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F -1\
    \ \u3068\u3059\u308B.\n    int level_ancestor(int x, int k) const {\n        if\
    \ (k < 0 || T.vertex_depth(x) < k) { return -1; }\n\n        while (true) {\n\
    \            int h = head[x];\n            int d = T.vertex_depth(x) - T.vertex_depth(h);\n\
    \            if (k <= d) { return order[in_time[x] - k]; }\n\n            k -=\
    \ d + 1;\n            x = T.get_parent(h);\n        }\n    }\n\n    /// @brief\
    \ \u9802\u70B9 u \u304B\u3089\u9802\u70B9 v \u3078\u306E\u30D1\u30B9\u3092, \u884C\
    \u304D\u304C\u3051\u9806\u4E0A\u306E\u534A\u958B\u533A\u9593\u306E\u5217\u306B\
    \u5206\u89E3\u3059\u308B.\n    /// @param u, v \u9802\u70B9\n    /// @param edge\
    \ false \u306A\u3089\u3070\u9802\u70B9\u306B, true \u306A\u3089\u3070\u8FBA (\u5B50\
    \u5074\u306E\u9802\u70B9\u306B\u5272\u308A\u5F53\u3066\u308B) \u306B\u5BFE\u3059\
    \u308B\u30D1\u30B9\u3068\u307F\u306A\u3059.\n    /// @return (l, r, rev) \u306E\
    \u5217. \u30D1\u30B9\u3092 u \u304B\u3089 v \u3078\u8FBF\u308B\u9806\u306B\u4E26\
    \u3093\u3067\u3044\u308B.\n    ///         rev = false \u306A\u3089\u3070\u884C\
    \u304D\u304C\u3051\u9806\u304C l, l+1, ..., r-1 \u306E\u9802\u70B9\u3092, rev\
    \ = true \u306A\u3089\u3070 r-1, r-2, ..., l \u306E\u9802\u70B9\u3092\u3053\u306E\
    \u9806\u306B\u8FBF\u308B.\n    vector<tuple<int, int, bool>> path_ranges(int u,\
    \ int v, bool edge = false) const {\n        vector<tuple<int, int, bool>> front,\
    \ back;\n\n        while (head[u] != head[v]) {\n            if (T.vertex_depth(head[u])\
    \ >= T.vertex_depth(head[v])) {\n                front.emplace_back(in_time[head[u]],\
    \ in_time[u] + 1, true);\n                u = T.get_parent(head[u]);\n       \
    \     } else {\n                back.emplace_back(in_time[head[v]], in_time[v]\
    \ + 1, false);\n                v = T.get_parent(head[v]);\n            }\n  \
    \      }\n\n        if (T.vertex_depth(u) >= T.vertex_depth(v)) {\n          \
    \  int l = in_time[v] + (edge ? 1 : 0), r = in_time[u] + 1;\n            if (l\
    \ < r) { front.emplace_back(l, r, true); }\n        } else {\n            int\
    \ l = in_time[u] + (edge ? 1 : 0), r = in_time[v] + 1;\n            if (l < r)\
    \ { back.emplace_back(l, r, false); }\n        }\n\n        front.insert(front.end(),\
    \ back.rbegin(), back.rend());\n        return front;\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Tree/Tree.hpp
  isVerificationFile: false
  path: Tree/Heavy_Light_Decomposition.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/tree/Jump_on_tree_HLD.test.cpp
documentation_of: Tree/Heavy_Light_Decomposition.hpp
layout: document
title: "\u91CD\u8EFD\u5206\u89E3 (Heavy-Light Decomposition)"
---

## Outline

根付き木 $T = (V, E)$ を, 頂点を連続区間に対応させる形で分解する. これにより, 部分木やパスに関するクエリを, 列上の $O(\log N)$ 個の区間クエリに帰着させることができる.

## Definition

頂点 $v$ を根とする部分木の頂点数を $S_v$ とする.

* 葉でない頂点 $v$ の子のうち $S_c$ が最大のもの $c$ (複数あれば任意の $1$ つ) を $v$ の **heavy child** という.
* $v$ から heavy child への辺を **heavy edge** といい, それ以外の辺を **light edge** という.

heavy edge のみを残すと $T$ は頂点素なパス (heavy path, chain) の集合に分解される. 各パスの最上位の頂点をそのパスの head と呼ぶ.

## Theory

任意の頂点から根に向かうパスに含まれる light edge は高々 $\log_2 N$ 本である (light edge を $1$ 本登るごとに部分木の大きさが $2$ 倍以上になるため). したがって, 任意のパスは $O(\log N)$ 個のパスの一部に分けられる.

DFS で heavy child を最初に訪問して頂点に行きがけ順を振ると, 各パスおよび各部分木が行きがけ順の連続区間になる. パスクエリはパス上の区間を $O(\log N)$ 個, 部分木クエリは $1$ 個の区間クエリに帰着される.

## Constructor

```cpp
Heavy_Light_Decomposition(const Tree &T)
```

* `Tree` から重軽分解を構築する.
* **引数**
  * `T`: 対象となる `Tree`. 事前に `seal()` している必要がある.
* **計算量**: $O(N)$ 時間.

## Members

* `vector<int> heavy_child`: heavy child (葉なら $-1$).
* `vector<int> head`: 各頂点が属するパスの最上位の頂点.
* `vector<int> in_time`: 頂点 $x$ が行きがけ順で何番目か ($0$-indexed). 頂点自身の番号 $x$ とは別物で, セグメント木などの添字にはこちらを使う.
* `vector<int> out_time`: 頂点 $x$ の部分木に含まれる頂点の行きがけ順の最大値 $+ 1$.
* `vector<int> order`: 行きがけ順で $i$ 番目の頂点 (`in_time` の逆写像, `order[in_time[x]] == x`).

## Methods

### index

```cpp
int index(const int &x) const
```

* 頂点 $x$ が行きがけ順で何番目か ($0$-indexed) を返す. **計算量**: $O(1)$ 時間.

### subtree_range

```cpp
pair<int, int> subtree_range(const int &x, bool edge = false) const
```

* 頂点 $x$ を根とする部分木に対応する半開区間 $[l, r)$ を返す.
* `edge = true` の場合, 辺を子側の頂点に割り当てているとみなし, $x$ の親への辺 ($x$ 自身) を除いた区間を返す.
* **計算量**: $O(1)$ 時間.

### lowest_common_ancestor

```cpp
int lowest_common_ancestor(int x, int y) const
```

* $x, y$ の最小共通祖先を返す. **計算量**: $O(\log N)$ 時間.

### distance

```cpp
int distance(int x, int y) const
```

* $x, y$ 間の距離 (辺の本数) を返す. **計算量**: $O(\log N)$ 時間.

### level_ancestor

```cpp
int level_ancestor(int x, int k) const
```

* $x$ から $k$ 個上の先祖を返す. 存在しない場合 ($k < 0$ または $k$ が $x$ の深さより大きい) は $-1$.
* **計算量**: $O(\log N)$ 時間.

### path_ranges

```cpp
vector<tuple<int, int, bool>> path_ranges(int u, int v, bool edge = false) const
```

* $u$ から $v$ へのパスを, 行きがけ順上の半開区間 $[l, r)$ の列に分解する.
* **引数**
  * `edge`: `false` なら頂点に対するパス, `true` なら辺 (子側の頂点に割り当てる) に対するパスとみなす. `true` の場合, LCA は含まれない.
* **返り値**: `(l, r, rev)` の列で, $u$ から $v$ へ辿る順に並ぶ. `rev = false` なら行きがけ順が $l, l+1, \dots, r-1$ の頂点を, `rev = true` なら $r-1, r-2, \dots, l$ の頂点をこの順に辿る. 非可換なモノイドでは, `rev` に応じて逆順の積を持つデータ構造を使い分ける.
* **計算量**: $O(\log N)$ 時間 (区間の個数も $O(\log N)$).

## Examples

[[Library Checker] Jump on Tree](https://judge.yosupo.jp/problem/jump_on_tree)

`lowest_common_ancestor` と `level_ancestor` を用いて解く.

## History

|日付|内容|
|:---:|:---|
|2026/09/30| 実装 |
