---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Segment_Tree/Segment_Tree.hpp
    title: Segment Tree
  - icon: ':question:'
    path: Tree/Euler_Tour.hpp
    title: "\u30AA\u30A4\u30E9\u30FC\u30C4\u30A2\u30FC (Euler Tour)"
  - icon: ':x:'
    path: Tree/Lowest_Common_Ancestor.hpp
    title: "\u6700\u8FD1\u5171\u901A\u7956\u5148 (Lowest Common Ancestor)"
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
    path: verify/yosupo_library_checker/tree/Vertex_Add_Path_Sum.test.cpp
    title: verify/yosupo_library_checker/tree/Vertex_Add_Path_Sum.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF. \u9802\u70B9\u96C6\
      \u5408\u306B\u7FA4 `G` \u306E\u5024\u3092\u5272\u308A\u5F53\u3066, \u30D1\u30B9\
      \u30AF\u30A8\u30EA\u306E\u6E96\u5099\u3092\u884C\u3046."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Path_Group_Vertex_Query.hpp
  bundledCode: "#line 2 \"Tree/Path_Group_Vertex_Query.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Path_Group_Vertex_Query.hpp\n\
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
    \        }\n    }\n\n    T.seal();\n    return T;\n}\n#line 2 \"Tree/Euler_Tour.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Euler_Tour.hpp\n\
    \n#line 7 \"Tree/Euler_Tour.hpp\"\n\n// \u8FBA (x, y) \u304C\u30AA\u30A4\u30E9\
    \u30FC\u30C4\u30A2\u30FC\u4E0A\u3067\u89AA\u2192\u5B50 (Forward) \u304B\u5B50\u2192\
    \u89AA (Backward) \u304B\u3092\u8868\u3059.\nenum class Euler_Tour_Edge_Direction\
    \ { Forward = 1, Backward = -1 };\n\nclass Euler_Tour {\n    private:\n    const\
    \ Tree &T;\n\n    bool has_euler_tour_vertex = false, has_euler_tour_edge = false;\n\
    \n    public:\n    vector<int> in_time, out_time;\n    vector<int> euler_tour_vertex;\n\
    \    vector<tuple<int, int, Euler_Tour_Edge_Direction>> euler_tour_edge;\n\n \
    \   Euler_Tour(const Tree &T): T(T) {\n        assert(T.is_locked());\n    }\n\
    \n    // Euler Tour (\u9802\u70B9) \u306B\u95A2\u3059\u308B\u8A08\u7B97\u3092\u884C\
    \u3046.\n    void calculate_euler_tour_vertex() {\n        if (has_euler_tour_vertex)\
    \ { return; }\n\n        euler_tour_vertex.clear();\n        in_time.assign(T.vector_size(),\
    \ -1);\n        out_time.assign(T.vector_size(), -1);\n\n        auto dfs = [&](auto\
    \ self, int x) -> void {\n            in_time[x] = (int)euler_tour_vertex.size();\n\
    \            euler_tour_vertex.emplace_back(x);\n\n            for (int y: T.get_children(x))\
    \ {\n                self(self, y);\n            }\n\n            out_time[x]\
    \ = (int)euler_tour_vertex.size() - 1;\n            unless(T.is_root(x)) { euler_tour_vertex.emplace_back(T.get_parent(x));\
    \ }\n        };\n\n        dfs(dfs, T.get_root());\n\n        has_euler_tour_vertex\
    \ = true;\n    }\n\n    // Euler Tour (\u8FBA) \u306B\u95A2\u3059\u308B\u8A08\u7B97\
    \u3092\u884C\u3046.\n    void calculate_euler_tour_edge() {\n        if (has_euler_tour_edge)\
    \ { return; }\n\n        calculate_euler_tour_vertex();\n        euler_tour_edge.clear();\n\
    \n        for (int t = 0; t < 2 * (T.order() - 1); t++) {\n            int x =\
    \ euler_tour_vertex[t], y = euler_tour_vertex[t + 1];\n            auto k = (x\
    \ == T.get_parent(y)) ? Euler_Tour_Edge_Direction::Forward : Euler_Tour_Edge_Direction::Backward;\n\
    \            euler_tour_edge.emplace_back(make_tuple(x, y, k));\n        }\n\n\
    \        has_euler_tour_edge = true;\n    }\n\n    // \u9802\u70B9 x \u306E\u90E8\
    \u5206\u6728\u304C, \u30AA\u30A4\u30E9\u30FC\u30C4\u30A2\u30FC\u5217\u4E0A\u3067\
    \u5BFE\u5FDC\u3059\u308B\u533A\u9593 [in_time[x], out_time[x]] \u3092\u8FD4\u3059\
    .\n    pair<int, int> subtree_range(const int &x) {\n        calculate_euler_tour_vertex();\n\
    \        return make_pair(in_time[x], out_time[x]);\n    }\n\n    // \u9802\u70B9\
    \ x \u306E\u90E8\u5206\u6728\u306B\u542B\u307E\u308C\u308B\u8FBA\u304C, euler_tour_edge\
    \ \u4E0A\u3067\u5BFE\u5FDC\u3059\u308B\u534A\u958B\u533A\u9593 [l, r) \u3092\u8FD4\
    \u3059.\n    pair<int, int> edge_range(const int &x) {\n        calculate_euler_tour_edge();\n\
    \        return make_pair(in_time[x], out_time[x]);\n    }\n\n    // x \u306F\
    \ y \u306E\u7956\u5148 (\u81EA\u5206\u81EA\u8EAB\u3082\u542B\u3080) \u304B?\n\
    \    bool is_ancestor(const int &x, const int &y) {\n        calculate_euler_tour_vertex();\n\
    \        return in_time[x] <= in_time[y] && out_time[y] <= out_time[x];\n    }\n\
    };\n#line 2 \"Tree/Lowest_Common_Ancestor.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Lowest_Common_Ancestor.hpp\n\
    \n#line 7 \"Tree/Lowest_Common_Ancestor.hpp\"\n\n/**\n * @brief \u30C0\u30D6\u30EA\
    \u30F3\u30B0\u3092\u7528\u3044\u305F\u6700\u5C0F\u5171\u901A\u5148\u7956 (LCA)\
    \ \u30AF\u30A8\u30EA\u3092\u51E6\u7406\u3059\u308B\u30AF\u30E9\u30B9.\n * \u69CB\
    \u7BC9\u306B O(N log N), \u5404\u30AF\u30A8\u30EA\u306B O(log N) \u304B\u304B\u308B\
    .\n */\nclass Lowest_Common_Ancestor {\n    private:\n    const Tree &T;\n   \
    \ int N_bit;\n    vector<vector<int>> upper_list;\n\n    public:\n    /**\n  \
    \   * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF. \u30C0\u30D6\u30EA\u30F3\
    \u30B0\u30C6\u30FC\u30D6\u30EB\u3092\u69CB\u7BC9\u3059\u308B.\n     * @param tree\
    \ \u5BFE\u8C61\u3068\u306A\u308B Tree \u30AA\u30D6\u30B8\u30A7\u30AF\u30C8. \u4E8B\
    \u524D\u306B seal() (is_locked() == true) \u3055\u308C\u3066\u3044\u308B\u5FC5\
    \u8981\u304C\u3042\u308B.\n     */\n    Lowest_Common_Ancestor(const Tree &tree)\
    \ : T(tree) {\n        assert(T.is_locked());\n        int N = T.order();\n  \
    \      int offset = T.offset();\n\n        N_bit = 0;\n        while ((1 << N_bit)\
    \ <= N) { N_bit++; }\n\n        upper_list.assign(N_bit, vector<int>(N + offset,\
    \ -1));\n\n        for (int i = offset; i < N + offset; i++) {\n            if\
    \ (T.is_root(i)) {\n                upper_list[0][i] = i;\n            } else\
    \ {\n                upper_list[0][i] = T.get_parent(i);\n            }\n    \
    \    }\n\n        for (int k = 1; k < N_bit; k++) {\n            for (int i =\
    \ offset; i < N + offset; i++) {\n                upper_list[k][i] = upper_list[k\
    \ - 1][upper_list[k - 1][i]];\n            }\n        }\n    }\n\n    /**\n  \
    \   * @brief \u9802\u70B9 x \u304B\u3089\u898B\u3066 k \u4EE3\u524D\u306E\u9802\
    \u70B9\uFF08\u5148\u7956\uFF09\u3092\u6C42\u3081\u308B.\n     * @param x \u9802\
    \u70B9\u756A\u53F7\n     * @param k \u9061\u308B\u4E16\u4EE3\u6570\n     * @param\
    \ over true \u306E\u5834\u5408, \u6839\u3088\u308A\u3082\u4E0A\u3092\u6307\u5B9A\
    \u3057\u305F\u969B\u306B\u6839\u3092\u8FD4\u3059.false \u306E\u5834\u5408\u306F\
    \ -1 \u3092\u8FD4\u3059.\n     * @return \u9061\u3063\u305F\u5148\u306E\u9802\u70B9\
    \u756A\u53F7\n     */\n    int upper(int x, int k, bool over = true) const {\n\
    \        if (T.vertex_depth(x) < k) { return over ? T.get_root() : -1; }\n\n \
    \       for (int b = 0; k; k >>= 1, b++) {\n            if (k & 1) { x = upper_list[b][x];\
    \ }\n        }\n\n        return x;\n    }\n\n    /**\n     * @brief \u9802\u70B9\
    \ x \u3068\u9802\u70B9 y \u306E\u6700\u5C0F\u5171\u901A\u5148\u7956 (LCA) \u3092\
    \u6C42\u3081\u308B.\n     * @param x \u9802\u70B9\u756A\u53F7 1\n     * @param\
    \ y \u9802\u70B9\u756A\u53F7 2\n     * @return \u6700\u5C0F\u5171\u901A\u5148\u7956\
    \u306E\u9802\u70B9\u756A\u53F7\n     */\n    int lowest_common_ancestor(int x,\
    \ int y) const {\n        if (T.vertex_depth(x) > T.vertex_depth(y)) { swap(x,\
    \ y); }\n        y = upper(y, T.vertex_depth(y) - T.vertex_depth(x));\n\n    \
    \    if (T.is_root(x) || x == y) { return x; }\n\n        for (int k = N_bit -\
    \ 1; k >= 0; k--) {\n            int px = upper_list[k][x], py = upper_list[k][y];\n\
    \            if (px != py) { x = px, y = py; }\n        }\n\n        return T.is_root(x)\
    \ ? T.get_root() : T.get_parent(x);\n    }\n\n    /**\n     * @brief 2 \u9802\u70B9\
    \ x, y \u9593\u306E\u8DDD\u96E2\uFF08\u30D1\u30B9\u4E0A\u306E\u30A8\u30C3\u30B8\
    \u6570\uFF09\u3092\u6C42\u3081\u308B.\n     * @param x \u9802\u70B9\u756A\u53F7\
    \ 1\n     * @param y \u9802\u70B9\u756A\u53F7 2\n     * @return 2 \u9802\u70B9\
    \u9593\u306E\u8DDD\u96E2\n     */\n    int distance(int x, int y) const {\n  \
    \      return T.vertex_depth(x) + T.vertex_depth(y) - 2 * T.vertex_depth(lowest_common_ancestor(x,\
    \ y));\n    }\n\n    /**\n     * @brief \u9802\u70B9 u \u304B\u3089\u9802\u70B9\
    \ v \u3078\u5411\u304B\u3046\u6700\u77ED\u30D1\u30B9\u306B\u304A\u3044\u3066 k\
    \ \u756A\u76EE (0-indexed) \u306B\u4F4D\u7F6E\u3059\u308B\u9802\u70B9\u3092\u6C42\
    \u3081\u308B.\n     * @param u \u59CB\u70B9\n     * @param v \u7D42\u70B9\n  \
    \   * @param k \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9 (u \u304C\
    \ 0 \u756A\u76EE)\n     * @param over \u30D1\u30B9\u306E\u9577\u3055\u3088\u308A\
    \u3082\u5927\u304D\u3044 k \u304C\u6307\u5B9A\u3055\u308C\u305F\u5834\u5408\u306B\
    \u8FD4\u3059\u5024\n     * @return \u6307\u5B9A\u3055\u308C\u305F\u4F4D\u7F6E\u306E\
    \u9802\u70B9\u756A\u53F7\n     */\n    int jump(int u, int v, int k, int over\
    \ = -1) const {\n        if (k == 0) { return u; }\n\n        int w = lowest_common_ancestor(u,\
    \ v);\n        int dist_uw = T.vertex_depth(u) - T.vertex_depth(w);\n        int\
    \ dist_wv = T.vertex_depth(v) - T.vertex_depth(w);\n        int dist_uv = dist_uw\
    \ + dist_wv;\n\n        if (dist_uv < k) { return over; }\n        return (k <=\
    \ dist_uw) ? upper(u, k) : upper(v, dist_uv - k);\n    }\n};\n#line 2 \"Segment_Tree/Segment_Tree.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Segment_Tree/Segment_Tree.hpp\n\
    \n#line 6 \"Segment_Tree/Segment_Tree.hpp\"\n\ntemplate<typename M, typename Op\
    \ = function<M(M, M)>>\nclass Segment_Tree{\n    private:\n    int n, _size;\n\
    \    vector<M> data;\n    const Op op;\n    const M unit;\n\n    public:\n   \
    \ Segment_Tree(int size, Op op, const M unit): n(), _size(size), op(op), unit(unit)\
    \ {\n        int m = 1;\n        while (m < size) { m *= 2; }\n\n        n = m;\n\
    \        data.assign(2 * n, unit);\n    }\n\n    Segment_Tree(const vector<M>\
    \ &vec, Op op, const M unit):\n        Segment_Tree(vec.size(), op, unit) {\n\
    \            for (int k = 0; k < vec.size(); k++) { data[k + n] = vec[k]; }\n\
    \            for (int k = n - 1; k > 0; k--) { recalc(k); }\n        }\n\n   \
    \ private:\n    void recalc(int k) { data[k] = op(data[k << 1], data[k << 1 |\
    \ 1]); }\n\n    public:\n    // \u7B2C k \u8981\u7D20\u3092 x \u306B\u66F4\u65B0\
    \u3059\u308B\n    void update(int k, M x) {\n        k += n;\n        data[k]\
    \ = x;\n\n        for (k >>= 1; k; k >>= 1) { recalc(k); }\n    }\n\n    // \u7B2C\
    \ k \u8981\u7D20\u3092\u53D6\u5F97\u3059\u308B\n    M get(int k) { return data[k\
    \ + n]; }\n\n    M operator[](int k) { return get(k); }\n\n    // \u7B2C l \u8981\
    \u7D20\u304B\u3089\u7B2C r \u8981\u7D20\u307E\u3067\u306E\u7DCF\u7A4D\u3092\u6C42\
    \u3081\u308B\n    M product(int l, int r){\n        l += n; r += n + 1;\n    \
    \    M vl = unit, vr = unit;\n        while (l < r){\n            if (l & 1){\n\
    \                vl = op(vl, data[l]);\n                l++;\n            }\n\n\
    \            if (r & 1){\n                r--;\n                vr = op(data[r],\
    \ vr);\n            }\n\n            l >>= 1; r >>= 1;\n        }\n\n        return\
    \ op(vl, vr);\n    }\n\n    template<typename Func>\n    int max_right(int l,\
    \ const Func &cond) {\n        assert(cond(unit));\n        if (l == _size) return\
    \ _size;\n\n        l += n;\n        M sm = unit;\n        do {\n            while\
    \ (l % 2 == 0) l >>= 1;\n\n            if (cond(op(sm, data[l]))) {\n        \
    \        sm = op(sm ,data[l]);\n                ++l;\n                continue;\n\
    \            }\n\n            while (l < n) {\n                l = l << 1;\n \
    \               if (cond(op(sm, data[l]))) {\n                    sm = op(sm,\
    \ data[l]);\n                    ++l;\n                }\n            }\n    \
    \        // \u5185\u90E8\u3067\u306F 2 \u51AA\u306B\u5207\u308A\u4E0A\u3052\u3066\
    \u3044\u308B\u306E\u3067, \u8981\u7D20\u6570\u3067\u6253\u3061\u5207\u308B.\n\
    \            return min(l - n, _size);\n        } while ((l & -l) != l);\n   \
    \     return _size;\n    }\n\n    template<typename Func>\n    int min_left(int\
    \ r, const Func &cond) {\n        assert(cond(unit));\n        if (r == 0) return\
    \ 0;\n\n        r += n;\n        M sm = unit;\n        do {\n            r--;\n\
    \            while (r > 1 && (r % 2)) r >>= 1;\n\n            if (cond(op(data[r],\
    \ sm))) {\n                sm = op(data[r], sm);\n                continue;\n\
    \            }\n\n            while (r < n) {\n                r = (r << 1) |\
    \ 1;\n                if (cond(op(data[r], sm))) {\n                    sm = op(data[r],\
    \ sm);\n                    r--;\n                }\n            }\n         \
    \   return r + 1 - n;\n\n        } while ((r & -r) != r);\n        return 0;\n\
    \    }\n};\n\ntemplate<typename M, typename Op>\nSegment_Tree(int, Op, M) -> Segment_Tree<M,\
    \ Op>;\n\ntemplate<typename M, typename Op>\nSegment_Tree(const vector<M> &, Op,\
    \ M) -> Segment_Tree<M, Op>;\n#line 10 \"Tree/Path_Group_Vertex_Query.hpp\"\n\n\
    template<typename G>\nclass Path_Group_Vertex_Query {\n    private:\n    Tree\
    \ T;\n    Euler_Tour ET;\n    Lowest_Common_Ancestor LCA;\n    function<G(G, G)>\
    \ op;\n    G unit;\n    function<G(G)> neg;\n\n    unique_ptr<Segment_Tree<G>>\
    \ Sf; // \u6839\u65B9\u5411 -> \u8449\u65B9\u5411\u306E\u9806\u306B\u6F14\u7B97\
    \u3059\u308B.\n    unique_ptr<Segment_Tree<G>> Sb; // \u8449\u65B9\u5411 -> \u6839\
    \u65B9\u5411\u306E\u9806\u306B\u6F14\u7B97\u3059\u308B.\n\n    // \u6839\u304B\
    \u3089\u9802\u70B9 `x` \u307E\u3067\u306E\u30D1\u30B9\u4E0A\u306E\u7DCF\u7A4D\u3092\
    , \u6839\u5074\u304B\u3089 `x` \u5074\u306E\u9806\u306B\u6C42\u3081\u308B.\n \
    \   G to_root(const int &x) const { return Sf->product(0, ET.in_time[x]); }\n\n\
    \    // \u9802\u70B9 `x` \u304B\u3089\u6839\u307E\u3067\u306E\u30D1\u30B9\u4E0A\
    \u306E\u7DCF\u7A4D\u3092, `x` \u5074\u304B\u3089\u6839\u5074\u306E\u9806\u306B\
    \u6C42\u3081\u308B.\n    G from_root(const int &x) const { return Sb->product(0,\
    \ ET.in_time[x]); }\n\n    public:\n    /// @brief \u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF. \u9802\u70B9\u96C6\u5408\u306B\u7FA4 `G` \u306E\u5024\u3092\u5272\
    \u308A\u5F53\u3066, \u30D1\u30B9\u30AF\u30A8\u30EA\u306E\u6E96\u5099\u3092\u884C\
    \u3046.\n    /// @param tree \u5BFE\u8C61\u3068\u306A\u308B Tree \u30AA\u30D6\u30B8\
    \u30A7\u30AF\u30C8. \u4E8B\u524D\u306B seal() (is_locked() == true) \u3055\u308C\
    \u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\u308B.\n    /// @param data \u5404\u9802\
    \u70B9 `v` \u306B\u304A\u3051\u308B\u521D\u671F\u5024 `data[v]`.\n    /// @param\
    \ op `G` \u4E0A\u306E\u6F14\u7B97.\n    /// @param unit `G` \u306E\u5358\u4F4D\
    \u5143.\n    /// @param neg `G` \u306B\u304A\u3051\u308B\u9006\u5143\u3092\u6C42\
    \u3081\u308B\u95A2\u6570.\n    Path_Group_Vertex_Query(Tree &tree, const vector<G>\
    \ &data, const function<G(G, G)> op, const G unit, const function<G(G)> neg):\n\
    \        T(tree), ET(T), LCA(T), op(op), unit(unit), neg(neg) {\n        ET.calculate_euler_tour_vertex();\n\
    \n        vector<G> tour(ET.euler_tour_vertex.size(), unit);\n        for (int\
    \ v = T.offset(); v < T.vector_size(); v++) {\n            tour[ET.in_time[v]]\
    \ = data[v];\n            unless(T.is_root(v)) { tour[ET.out_time[v] + 1] = neg(data[v]);\
    \ }\n        }\n\n        function<G(G, G)> rev_op = [op](const G &x, const G\
    \ &y) -> G { return op(y, x); };\n\n        Sf = make_unique<Segment_Tree<G>>(tour,\
    \ op, unit);\n        Sb = make_unique<Segment_Tree<G>>(tour, rev_op, unit);\n\
    \    }\n\n    /// @brief \u9802\u70B9 `v` \u306B\u304A\u3051\u308B\u5024\u3092\
    \ `x` \u306B\u5909\u66F4\u3059\u308B.\n    /// @param v \u9802\u70B9\n    ///\
    \ @param x \u5909\u66F4\u5F8C\u306E `G` \u306E\u9802\u70B9 `v` \u306B\u304A\u3051\
    \u308B\u5024\n    void update(const int &v, const G &x) {\n        Sf->update(ET.in_time[v],\
    \ x);\n        Sb->update(ET.in_time[v], x);\n\n        unless(T.is_root(v)) {\n\
    \            Sf->update(ET.out_time[v] + 1, neg(x));\n            Sb->update(ET.out_time[v]\
    \ + 1, neg(x));\n        }\n    }\n\n    /// @brief \u9802\u70B9 `u` \u304B\u3089\
    \u9802\u70B9 `v` \u3078\u306E\u30D1\u30B9\u4E0A\u306B\u95A2\u3059\u308B\u7DCF\u7A4D\
    \u3092\u6C42\u3081\u308B.\n    /// @param u \u30D1\u30B9\u306E\u59CB\u70B9\n \
    \   /// @param v \u30D1\u30B9\u306E\u7D42\u70B9\n    /// @return \u9802\u70B9\
    \ `u` \u304B\u3089\u9802\u70B9 `v` \u3078\u306E\u30D1\u30B9 (\u4E21\u7AEF\u542B\
    \u3080) \u4E0A\u306B\u3042\u308B\u5024\u9054\u3092, `u` \u5074\u304B\u3089 `v`\
    \ \u5074\u306E\u9806\u306B\u6F14\u7B97\u3057\u305F\u7DCF\u7A4D\n    G query(const\
    \ int &u, const int &v) const {\n        int w = LCA.lowest_common_ancestor(u,\
    \ v);\n\n        G U = from_root(u);\n        unless(T.is_root(w)) { U = op(U,\
    \ neg(from_root(T.get_parent(w)))); }\n\n        G D = op(neg(to_root(w)), to_root(v));\n\
    \n        return op(U, D);\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Path_Group_Vertex_Query.hpp\n\
    \n#include \"../template/template.hpp\"\n#include \"Tree.hpp\"\n#include \"Euler_Tour.hpp\"\
    \n#include \"Lowest_Common_Ancestor.hpp\"\n#include \"../Segment_Tree/Segment_Tree.hpp\"\
    \n\ntemplate<typename G>\nclass Path_Group_Vertex_Query {\n    private:\n    Tree\
    \ T;\n    Euler_Tour ET;\n    Lowest_Common_Ancestor LCA;\n    function<G(G, G)>\
    \ op;\n    G unit;\n    function<G(G)> neg;\n\n    unique_ptr<Segment_Tree<G>>\
    \ Sf; // \u6839\u65B9\u5411 -> \u8449\u65B9\u5411\u306E\u9806\u306B\u6F14\u7B97\
    \u3059\u308B.\n    unique_ptr<Segment_Tree<G>> Sb; // \u8449\u65B9\u5411 -> \u6839\
    \u65B9\u5411\u306E\u9806\u306B\u6F14\u7B97\u3059\u308B.\n\n    // \u6839\u304B\
    \u3089\u9802\u70B9 `x` \u307E\u3067\u306E\u30D1\u30B9\u4E0A\u306E\u7DCF\u7A4D\u3092\
    , \u6839\u5074\u304B\u3089 `x` \u5074\u306E\u9806\u306B\u6C42\u3081\u308B.\n \
    \   G to_root(const int &x) const { return Sf->product(0, ET.in_time[x]); }\n\n\
    \    // \u9802\u70B9 `x` \u304B\u3089\u6839\u307E\u3067\u306E\u30D1\u30B9\u4E0A\
    \u306E\u7DCF\u7A4D\u3092, `x` \u5074\u304B\u3089\u6839\u5074\u306E\u9806\u306B\
    \u6C42\u3081\u308B.\n    G from_root(const int &x) const { return Sb->product(0,\
    \ ET.in_time[x]); }\n\n    public:\n    /// @brief \u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF. \u9802\u70B9\u96C6\u5408\u306B\u7FA4 `G` \u306E\u5024\u3092\u5272\
    \u308A\u5F53\u3066, \u30D1\u30B9\u30AF\u30A8\u30EA\u306E\u6E96\u5099\u3092\u884C\
    \u3046.\n    /// @param tree \u5BFE\u8C61\u3068\u306A\u308B Tree \u30AA\u30D6\u30B8\
    \u30A7\u30AF\u30C8. \u4E8B\u524D\u306B seal() (is_locked() == true) \u3055\u308C\
    \u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\u308B.\n    /// @param data \u5404\u9802\
    \u70B9 `v` \u306B\u304A\u3051\u308B\u521D\u671F\u5024 `data[v]`.\n    /// @param\
    \ op `G` \u4E0A\u306E\u6F14\u7B97.\n    /// @param unit `G` \u306E\u5358\u4F4D\
    \u5143.\n    /// @param neg `G` \u306B\u304A\u3051\u308B\u9006\u5143\u3092\u6C42\
    \u3081\u308B\u95A2\u6570.\n    Path_Group_Vertex_Query(Tree &tree, const vector<G>\
    \ &data, const function<G(G, G)> op, const G unit, const function<G(G)> neg):\n\
    \        T(tree), ET(T), LCA(T), op(op), unit(unit), neg(neg) {\n        ET.calculate_euler_tour_vertex();\n\
    \n        vector<G> tour(ET.euler_tour_vertex.size(), unit);\n        for (int\
    \ v = T.offset(); v < T.vector_size(); v++) {\n            tour[ET.in_time[v]]\
    \ = data[v];\n            unless(T.is_root(v)) { tour[ET.out_time[v] + 1] = neg(data[v]);\
    \ }\n        }\n\n        function<G(G, G)> rev_op = [op](const G &x, const G\
    \ &y) -> G { return op(y, x); };\n\n        Sf = make_unique<Segment_Tree<G>>(tour,\
    \ op, unit);\n        Sb = make_unique<Segment_Tree<G>>(tour, rev_op, unit);\n\
    \    }\n\n    /// @brief \u9802\u70B9 `v` \u306B\u304A\u3051\u308B\u5024\u3092\
    \ `x` \u306B\u5909\u66F4\u3059\u308B.\n    /// @param v \u9802\u70B9\n    ///\
    \ @param x \u5909\u66F4\u5F8C\u306E `G` \u306E\u9802\u70B9 `v` \u306B\u304A\u3051\
    \u308B\u5024\n    void update(const int &v, const G &x) {\n        Sf->update(ET.in_time[v],\
    \ x);\n        Sb->update(ET.in_time[v], x);\n\n        unless(T.is_root(v)) {\n\
    \            Sf->update(ET.out_time[v] + 1, neg(x));\n            Sb->update(ET.out_time[v]\
    \ + 1, neg(x));\n        }\n    }\n\n    /// @brief \u9802\u70B9 `u` \u304B\u3089\
    \u9802\u70B9 `v` \u3078\u306E\u30D1\u30B9\u4E0A\u306B\u95A2\u3059\u308B\u7DCF\u7A4D\
    \u3092\u6C42\u3081\u308B.\n    /// @param u \u30D1\u30B9\u306E\u59CB\u70B9\n \
    \   /// @param v \u30D1\u30B9\u306E\u7D42\u70B9\n    /// @return \u9802\u70B9\
    \ `u` \u304B\u3089\u9802\u70B9 `v` \u3078\u306E\u30D1\u30B9 (\u4E21\u7AEF\u542B\
    \u3080) \u4E0A\u306B\u3042\u308B\u5024\u9054\u3092, `u` \u5074\u304B\u3089 `v`\
    \ \u5074\u306E\u9806\u306B\u6F14\u7B97\u3057\u305F\u7DCF\u7A4D\n    G query(const\
    \ int &u, const int &v) const {\n        int w = LCA.lowest_common_ancestor(u,\
    \ v);\n\n        G U = from_root(u);\n        unless(T.is_root(w)) { U = op(U,\
    \ neg(from_root(T.get_parent(w)))); }\n\n        G D = op(neg(to_root(w)), to_root(v));\n\
    \n        return op(U, D);\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Tree/Tree.hpp
  - Tree/Euler_Tour.hpp
  - Tree/Lowest_Common_Ancestor.hpp
  - Segment_Tree/Segment_Tree.hpp
  isVerificationFile: false
  path: Tree/Path_Group_Vertex_Query.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/tree/Vertex_Add_Path_Sum.test.cpp
documentation_of: Tree/Path_Group_Vertex_Query.hpp
layout: document
title: "\u9802\u70B9\u306B\u95A2\u3059\u308B\u30D1\u30B9\u30AF\u30A8\u30EA"
---

## Outline

頂点 $r$ を根とする根付き木 $T = (V, E)$ がある.
可換とは限らない群 $(G, \odot)$ と $a: V \to G$ に関する以下の処理を高速に行う.

* $v \in V, x \in G$ に対して, $a_v \gets x$.
* $u, v \in V$ に対して, 頂点 $u$ から頂点 $v$ へのパス (両端含む) 上にある $a$ の値達を, $u$ 側から $v$ 側の順に演算した総積 $a_{p_0} \odot a_{p_1} \odot \cdots \odot a_{p_k}$ (ただし $p_0, p_1, \ldots, p_k$ は $u = p_0, v = p_k$ なるパス上の頂点列) を求める.

$G$ が可換であることを要求しないため, パスの向き (どちらの端点から演算を始めるか) によって結果が異なりうることに注意する.

## Theory

木 $T$ の Euler tour, すなわち根から始めて, 頂点 $x$ に入るときに $x$ を記録し, $x$ の子を (どれか固定した順序で) 全て再帰的に処理し終えた後に (根でなければ) 親に戻って $x$ の親を記録する, という DFS によって得られる, 長さ $(2N-1)$ の頂点列を考える. 頂点 $x$ が最初に記録される時刻を $\mathrm{in}(x)$, $x$ の部分木の処理が終わって最後に $x$ 自身が記録される時刻を $\mathrm{out}(x)$ とする.

この時刻列上に, 各頂点 $x$ について次の $2$ つの値を配置する.

* 時刻 $\mathrm{in}(x)$: $a_x$
* 時刻 $\mathrm{out}(x) + 1$ ($x$ が根でない場合のみ存在): $a_x^{-1}$

このとき, 時刻 $0$ から時刻 $\mathrm{in}(x)$ までに配置された値を, 時刻の昇順に $\odot$ で演算した総積を考える. 兄弟の部分木への寄り道の部分は, その部分木の根とみなせる頂点 $y$ について $a_y \odot a_y^{-1} = e$ という形で打ち消し合うため (これは $\odot$ の可換性を用いていない), 結局この総積はちょうど根から $x$ までのパス上の値の総積

$$\mathrm{to\_root}(x) = a_r \odot a_{c_1} \odot \cdots \odot a_x$$

(根側が先, $r$ は根, $c_1, \ldots$ は根から $x$ に向かう経路上の頂点) に一致する. 同様に, 同じ時刻列上の値を, **逆順の演算** $\odot' (x, y) := y \odot x$ を用いて時刻 $0$ から時刻 $\mathrm{in}(x)$ まで演算すると,

$$\mathrm{from\_root}(x) = a_x \odot a_{c_{k-1}} \odot \cdots \odot a_r$$

($x$ から根までのパス上の値の総積, $x$ 側が先) が得られる. これらはいずれも, 時刻 $0$ から時刻 $t$ までの区間に関する総積として, $O(\log N)$ で計算できる.

$u, v \in V$ とその最近共通祖先 $w$ について, $u$ から $v$ へのパスの総積は, 以下のように求まる.

$$
\begin{align*}
U &:= \mathrm{from\_root}(u) \odot \mathrm{from\_root}(\mathrm{par}(w))^{-1} \\
D &:= \mathrm{to\_root}(w)^{-1} \odot \mathrm{to\_root}(v) \\
\mathrm{query}(u, v) &= U \odot D
\end{align*}
$$

ただし, $w$ が根の場合は $\mathrm{from\_root}(\mathrm{par}(w))$ を単位元とみなす. $U$ は $u$ から $w$ までのパスの総積 ($u$ 側が先), $D$ は $w$ から $v$ までのパスの総積 ($w$ 側が先, $w$ を含む) であり, $U \odot D$ は $w$ を $1$ 回だけ含む, $u$ から $v$ へのパス全体の総積になる.

$1$ 頂点の値の更新は, `tour` 上の高々 $2$ 箇所 (`in_time[v]` と, $v$ が根でなければ `out_time[v] + 1`) をそれぞれのセグメント木で更新すればよい.

## Contents

### Constructor

```cpp
template<typename G>
Path_Group_Vertex_Query(Tree &tree, const vector<G> &data, const function<G(G, G)> op, const G unit, const function<G(G)> neg)
```

* 根付き木 $T$ と群 $(G, \odot)$ からなるパスクエリの準備を行う.
* **引数**
  * `tree`: 根付き木. 事前に `seal()` 済みである必要がある.
  * `data`: 各頂点 $v$ における初期値 `data[v]`.
  * `op`: $G$ 上の演算 $\odot$.
  * `unit`: $G$ の単位元.
  * `neg`: $G$ における逆元を求める関数.
* **計算量**: $T$ の位数を $N$ として, $O(N \log N)$ 時間.

### update

```cpp
void update(const int &v, const G &x)
```

* 頂点 $v$ における値 $a_v$ を $x$ に変える.
* **引数**
  * $v$: 頂点.
  * $x \in G$.
* **計算量**: $O(\log N)$ 時間.

### query

```cpp
G query(const int &u, const int &v) const
```

* 頂点 $u$ から頂点 $v$ へのパス (両端含む) 上にある値達を, $u$ 側から $v$ 側の順に演算した総積を求める.
* **引数**
  * $u$: パスの始点.
  * $v$: パスの終点.
* **返り値**: $a_{p_0} \odot a_{p_1} \odot \cdots \odot a_{p_k}$ ($p_0, \ldots, p_k$ は $u$ から $v$ へのパス上の頂点列, $p_0 = u, p_k = v$).
* **計算量**: $O(\log N)$ 時間.
