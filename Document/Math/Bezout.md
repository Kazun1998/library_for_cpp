---
title: Bezout の等式
documentation_of: //Math/Bezout.hpp
---

## Outline

整数 $a, b, c \in \mathbb{Z}$ に対して, $x, y \in \mathbb{Z}$ に関する $1$ 次不定方程式 $ax+by=c$ を扱う.

* 解の存在判定と, 解の一例の構成.
* $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす解全体の, $1$ 変数 $k$ によるパラメータ表示と, その個数.
* 非負整数解の一例の構成.

いずれの関数も, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を `hint` として渡すことで, 拡張 Euclid の互除法による計算を省略できる (同じ $a, b$ に対して多数の計算を行うときに有効).

## Theory

以下, $a, b$ は少なくとも一方が $0$ でないとし, $g = \gcd(a, b)$ とおく.

<div class="proposition" markdown="1">

命題 1 (Bezout の等式)
---

$ap + bq = g$ を満たす整数の組 $(p, q)$ が存在する.

</div>

<div class="proof" markdown="1">

証明
---

$S = \lbrace ax + by \mid x, y \in \mathbb{Z} \rbrace$ とおく. $S$ は $a, b$ を含むので, 正の元を持つ. その最小のものを $d = ap + bq$ とする.

$S$ の任意の元 $s$ を $d$ で割った余りを $r ~ (0 \leq r < d)$ とすると, $r = s - d \cdot \lfloor s/d \rfloor$ も $S$ の元である. $d$ の最小性より $r = 0$ なので, $S$ の元は全て $d$ の倍数である. 特に $a, b$ は $d$ の倍数なので $d \mid g$ である. 一方, $g \mid a, b$ より $g \mid d$ である. よって $d = g$ である.

</div>

<div class="proposition" markdown="1">

命題 2
---

整数 $c$ に対して, 以下は同値である.

* (a) $x, y \in \mathbb{Z}$ に関する不定方程式 $ax+by=c$ は解を持つ.
* (b) $c$ は $g$ の倍数である.

さらに, (b) のとき, $ap+bq=g$ を満たす整数の組 $(p, q)$ に対して, $\left(\frac{c}{g}p, \frac{c}{g}q\right)$ は解である.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

$g \mid a, b$ なので, $g \mid ax+by = c$ である.

**(b) ならば (a)**

$c = gc'$ とすると, $a(c'p) + b(c'q) = c'g = c$ なので, $(c'p, c'q)$ は解である. これは後半の主張も示している.

</div>

<div class="proposition" markdown="1">

命題 3
---

$c$ は $g$ の倍数であるとし, $a' = \frac{a}{g}$, $b' = \frac{b}{g}$ とおく. また, $ax+by=c$ の整数解 $(x_0, y_0)$ を $1$ つ取る. このとき, $ax+by=c$ の整数解全体は

$$ x = x_0 + b'k, \quad y = y_0 - a'k \quad (k \in \mathbb{Z}) $$

で表され, 異なる $k$ には異なる解が対応する.

</div>

<div class="proof" markdown="1">

証明
---

$(x, y)$ を任意の解とすると, 辺々引いて

$$ a(x - x_0) + b(y - y_0) = 0 $$

となる. 両辺を $g$ で割って $a'(x - x_0) = -b'(y - y_0)$ を得る. $a', b'$ は互いに素なので, $x - x_0$ は $b'$ の倍数である. $x - x_0 = b'k$ とおくと, $a'b'k = -b'(y-y_0)$ である. $b' \neq 0$ の場合は, 両辺を $b'$ で割って $y - y_0 = -a'k$ を得る. $b' = 0$ の場合は, $a', b'$ が互いに素であることから $a' = \pm 1$ であり, $a'(x-x_0) = 0$ より $x = x_0 = x_0 + b'k$ である. このとき $k = -a'(y - y_0)$ とおくと $a'^2 = 1$ より $y - y_0 = -a'k$ となる. いずれの場合も, 解は上の形で表される.

逆に, 任意の整数 $k$ について $a(x_0 + b'k) + b(y_0 - a'k) = ax_0 + by_0 + (ab' - ba')k = c$ であり ($ab' = ba' = \frac{ab}{g}$), 上の形の組は解である. 最後に, $b' \neq 0$ なら $x$ から, $b' = 0$ なら $a' \neq 0$ なので $y$ から $k$ が定まるので, 異なる $k$ には異なる解が対応する.

</div>

<div class="proposition" markdown="1">

命題 4
---

命題 3 の記号のもとで, 整数 $l_x, r_x, l_y, r_y$ に対して, 解 $(x, y) = (x_0 + b'k, y_0 - a'k)$ が $l_x \leq x \leq r_x$ かつ $l_y \leq y \leq r_y$ を満たすことは, $k$ が以下の $(1)$, $(2)$ をともに満たすことと同値である. ただし, $a' \neq 0$ または $b' \neq 0$ であり, 以下の (1) は $b' \neq 0$ のとき, (2) は $a' \neq 0$ のときの条件とする. $b' = 0$ のときは $l_x \leq x_0 \leq r_x$ であることが (1) の代わりの条件であり, $a' = 0$ のときは $l_y \leq y_0 \leq r_y$ であることが (2) の代わりの条件である.

* (1) $l_x \leq x_0 + b'k \leq r_x$ を満たす.
  * $b' > 0$ のとき: $\left\lceil \frac{l_x - x_0}{b'} \right\rceil \leq k \leq \left\lfloor \frac{r_x - x_0}{b'} \right\rfloor$.
  * $b' < 0$ のとき: $\left\lceil \frac{-(r_x - x_0)}{\lvert b' \rvert} \right\rceil \leq k \leq \left\lfloor \frac{-(l_x - x_0)}{\lvert b' \rvert} \right\rfloor$.
* (2) $l_y \leq y_0 - a'k \leq r_y$ を満たす.
  * $a' > 0$ のとき: $\left\lceil \frac{-r_y + y_0}{a'} \right\rceil \leq k \leq \left\lfloor \frac{-l_y + y_0}{a'} \right\rfloor$.
  * $a' < 0$ のとき: $\left\lceil \frac{-(-l_y + y_0)}{\lvert a' \rvert} \right\rceil \leq k \leq \left\lfloor \frac{-(-r_y + y_0)}{\lvert a' \rvert} \right\rfloor$.

したがって, これらの区間の共通部分を $[k_l, k_r]$ とすると, 条件を満たす解の個数は $\max(0, k_r - k_l + 1)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$b' > 0$ のとき, $l_x \leq x_0 + b'k \leq r_x$ は $l_x - x_0 \leq b'k \leq r_x - x_0$ と同値であり, $k$ が整数であることから, $b'$ で割って切り上げ・切り下げた不等式と同値になる. $b' < 0$ のときは, 各辺に $-1$ を掛けて $-(r_x - x_0) \leq \lvert b' \rvert k \leq -(l_x - x_0)$ とすれば, 同様である. $y$ についても, $l_y \leq y_0 - a'k \leq r_y$ を $-r_y + y_0 \leq a'k \leq -l_y + y_0$ と変形すれば, 同様に示せる.

命題 3 より異なる $k$ は異なる解を与えるので, 個数は $[k_l, k_r]$ に含まれる整数の個数に等しい.

</div>

## Contents

### Find_Particular_Solution

```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c)
```

* 整数方程式 $ax+by=c$ を満たす整数解 $(x, y)$ の一例を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt` (命題 2).
  * 解が存在する場合は解 $(x, y) = (x_0, y_0)$.
    * $c'p$, $c'q$ が $T$ に収まるときは $(x_0, y_0) = (c'p, c'q)$ (命題 2).
    * 収まらないときは, $x_0$ を $c'p$ を $\lvert b' \rvert$ で割った余り (非負) とし, $y_0 = \frac{c' - a'x_0}{b'}$ とする. 中間計算は `__int128` で行うので, 解が $T$ に収まる限りオーバーフローしない.
    * $b' = 0$ のときは $(x_0, y_0) = (c'a', 0)$, $a' = 0$ のときは $(x_0, y_0) = (0, c'b')$ である.

### Solve

```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry)
```

* 整数方程式 $ax+by=c$, $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす整数解 $(x, y)$ 全体を, パラメータ $k$ で表す.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合, 6-tuple $(x_0, d_x, y_0, d_y, k_l, k_r)$ が返される. 解全体は, 以下で表される (命題 3, 命題 4).
    * $x = x_0 + k d_x$ (ただし $d_x = b'$).
    * $y = y_0 + k d_y$ (ただし $d_y = -a'$).
    * $k_l \leq k \leq k_r$.
  * $(x_0, y_0)$ は `Find_Particular_Solution` の返す解である.
* **制約**
  * $(a, b) = (0, 0)$ かつ $c = 0$ のとき, 解は $1$ パラメータで表せないので `std::invalid_argument` が送出される. ($c \neq 0$ のときは `nullopt`.)

### Count_Solutions

```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry)
```

* 整数方程式 $ax+by=c$, $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす整数解 $(x, y)$ の**個数**を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * `Solve` が `nullopt` のときは $0$.
  * そうでなければ $k_r - k_l + 1$ (命題 4).
  * $(a, b) = (0, 0)$ のとき, $c \neq 0$ ならば $0$, $c = 0$ ならば $(r_x - l_x + 1)(r_y - l_y + 1)$ ($l_x \leq r_x$ かつ $l_y \leq r_y$ のとき. そうでなければ $0$).

### Find_Non_Negative_Solution

```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c)
```

* 整数方程式 $ax+by=c$ を満たす**非負の**整数解 $(x, y)$ の一例を求める.
* $x \geq 0$, $y \geq 0$ から, 命題 4 と同様に $k$ の下限 $k_l$, 上限 $k_r$ を求める (上限を設けないので, どちらかは存在しないことがある). $k_l$ が存在すれば $k = k_l$, そうでなければ $k = k_r$ に対応する解を返す. $a = b = 0$ のときは $c = 0$ ならば $(0, 0)$, そうでなければ解なし.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合は非負整数解 $(x, y)$.

## History

|日付|内容|
|:---:|:---:|
|2026/12/19| ドキュメントの整理 (Theory の追加, 記号の統一) |
|2026/01/24| Bezout の等式に関する実装 |
