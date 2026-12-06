---
title: Floor Linear Sum
documentation_of: //Math/Floor_Linear_Sum.hpp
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
