---
title: 素数の個数計上 $\pi(x)$
documentation_of: //Integer/Prime_Pi.hpp
---

## Outline

正の整数 $N$ に対して, $N$ 以下の素数の数 $\pi(N)$ を $O\left( \dfrac{N^{3/4}}{\log N} \right)$ 時間で求める.

エラトステネスの篩で「素数 $x$ までの篩を終えたときに残っている $n$ 以下の数の個数」を, 個々の数を持たずに個数だけで更新していく. 必要になる $n$ は $\left \lfloor \dfrac{N}{i} \right \rfloor$ の形の $O(\sqrt{N})$ 個だけである.

## Theory

### 個数の漸化式

整数 $m \geq 2$ に対して, $m$ の最小の素因数を $\ell(m)$ と書く.

<div class="definition" markdown="1">

定義 1
---

正の整数 $x$ と非負整数 $n$ に対して,

$$ A_x(n) := \left \lbrace m \in \mathbb{Z} ~\middle|~ 2 \leq m \leq n, ~ m \text{ は素数, または } \ell(m) > x \right \rbrace, \quad S_x(n) := \# A_x(n) $$

と定める.

</div>

$A_x(n)$ は, $2$ 以上 $n$ 以下の整数から, $x$ 以下の各素数 $p$ について $p$ 自身を除く $p$ の倍数を取り除いた残りである. $\ell(m) > 1$ は常に成り立つので, $n \geq 1$ に対して $S_1(n) = n - 1$ である.

<div class="proposition" markdown="1">

命題 2
---

整数 $x \geq 2$ と正の整数 $n$ に対して,

$$
  S_x(n) = \begin{cases}
    S_{x-1}(n) - \left( S_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right) - S_{x-1}(x-1) \right) & (x \text{ は素数, かつ } n \geq x^2) \\
    S_{x-1}(n) & (\text{それ以外})
  \end{cases}
$$

が成り立つ.

</div>

<div class="proof" markdown="1">

証明
---

$A_x(n) \subset A_{x-1}(n)$ であり, 差集合 $B := A_{x-1}(n) \setminus A_x(n)$ は, $n$ 以下の合成数 $m$ で $\ell(m) = x$ を満たすもの全体である. $S_x(n) = S_{x-1}(n) - \\# B$ なので, $\\# B$ を求める.

$x$ が素数でないとき, $\ell(m) = x$ となる $m$ は存在しないので, $B = \emptyset$ である.

$x$ が素数であるとする. $m \in B$ は合成数なので, $m = xk$ となる整数 $k \geq 2$ が存在する. $k$ の素因数は $m$ の素因数でもあるので, $\ell(k) \geq x$ である. 逆に, $k \geq 2$ が $\ell(k) \geq x$ と $xk \leq n$ を満たすならば, $xk \in B$ である. よって, $\\# B$ は

$$ 2 \leq k \leq \left \lfloor \dfrac{n}{x} \right \rfloor, \quad \ell(k) \geq x $$

を満たす整数 $k$ の個数に等しい. このような $k$ は $k \geq \ell(k) \geq x$ を満たす.

$n < x^2$ のとき, $\left \lfloor \dfrac{n}{x} \right \rfloor < x$ なので, このような $k$ は存在せず, $B = \emptyset$ である.

$n \geq x^2$ のとき, $k \geq x$ の範囲では, $k$ が素数ならば $\ell(k) = k \geq x$ なので, $\ell(k) \geq x$ であることと, $k$ が素数または $\ell(k) > x - 1$ であることは同値である. よって, 条件を満たす $k$ の全体は, $A_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right)$ の要素のうち $x$ 以上のもの全体である. $\left \lfloor \dfrac{n}{x} \right \rfloor \geq x$ より, $x - 1$ 以下の要素の全体は $A_{x-1}(x-1)$ なので,

$$ \# B = S_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right) - S_{x-1}(x-1) $$

である.

</div>

<div class="proposition" markdown="1">

命題 3
---

正の整数 $x, n$ が $n < (x+1)^2$ を満たすとき, $S_x(n) = \pi(n)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$n$ 以下の素数は全て $A_x(n)$ に属する. 一方, $n$ 以下の合成数 $m$ は $\ell(m)^2 \leq m \leq n < (x+1)^2$ を満たすので, $\ell(m) \leq x$ となり, $A_x(n)$ に属さない. よって, $A_x(n)$ は $n$ 以下の素数全体である.

</div>

特に, $S_{\left \lfloor \sqrt{N} \right \rfloor}(N) = \pi(N)$ である. また, $x$ が素数かどうかは, 次の命題によって $S_{x-1}$ の値から判定できる.

<div class="proposition" markdown="1">

命題 4
---

整数 $x \geq 2$ に対して, 以下は同値である.

* (a) $x$ は素数である.
* (b) $S_{x-1}(x) > S_{x-1}(x-1)$ である.

</div>

<div class="proof" markdown="1">

証明
---

(b) は $x \in A_{x-1}(x)$ と同値である. これは, $x$ が素数であるか, $\ell(x) > x - 1$ であることを意味する. 後者のとき, $\ell(x) \leq x$ より $\ell(x) = x$ となり, $x$ は素数である. よって, (b) は (a) と同値である.

</div>

### 必要な値の範囲

$$ E_N := \left \lbrace \left \lfloor \dfrac{N}{i} \right \rfloor ~\middle|~ 1 \leq i \leq N \right \rbrace $$

とする. [商の列挙](/library_for_cpp/Integer/Quotients.hpp.html) の定理 1 の証明より, $\\# E_N \leq 2 \sqrt{N}$ である. 次の $2$ つの命題により, $n \in E_N$ に対する $S_x(n)$ の値だけを持っておけば, 命題 2 の漸化式と命題 4 の判定を $2 \leq x \leq \sqrt{N}$ の範囲で計算できる.

<div class="proposition" markdown="1">

命題 5
---

$n \in E_N$ と $1 \leq x \leq n$ を満たす整数 $x$ に対して, $\left \lfloor \dfrac{n}{x} \right \rfloor \in E_N$ である.

</div>

<div class="proof" markdown="1">

証明
---

$n = \left \lfloor \dfrac{N}{i} \right \rfloor$ とする. 正の整数 $k$ に対して,

$$ k \leq \left \lfloor \dfrac{n}{x} \right \rfloor \iff kx \leq n \iff kxi \leq N \iff k \leq \left \lfloor \dfrac{N}{ix} \right \rfloor $$

なので, $\left \lfloor \dfrac{n}{x} \right \rfloor = \left \lfloor \dfrac{N}{ix} \right \rfloor$ である. $x \leq n$ よりこの値は $1$ 以上なので, $ix \leq N$ である. よって, この値は $E_N$ に属する.

</div>

<div class="proposition" markdown="1">

命題 6
---

$1 \leq x \leq \sqrt{N}$ を満たす整数 $x$ は, $E_N$ に属する.

</div>

<div class="proof" markdown="1">

証明
---

$N$ を $x$ で割った商を $i$, 余りを $r$ とする. $x^2 \leq N$ より $x \leq i$ なので, $0 \leq r < x \leq i$ である. $N = xi + r$ より, $N$ を $i$ で割った商は $x$ である.

</div>

### 計算量

<div class="theorem" markdown="1">

定理 7
---

$N \geq 2$ とする. $\sqrt{N}$ 以下の素数 $p$ と, $n \geq p^2$ を満たす $n \in E_N$ の組 $(p, n)$ の個数は, $O \left( \dfrac{N^{3/4}}{\log N} \right)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$y := N^{1/4}$ とする. $y$ が十分大きい場合を示せばよい. Chebyshev の定理より, $\pi(t) = O \left( \dfrac{t}{\log t} \right)$ である.

**$p \leq y$ の場合**

各 $p$ について, $n$ は高々 $\\# E_N \leq 2 \sqrt{N}$ 個である. よって, 組の個数は

$$ \pi(y) \cdot 2 \sqrt{N} = O \left( \dfrac{N^{1/4}}{\log N} \cdot \sqrt{N} \right) = O \left( \dfrac{N^{3/4}}{\log N} \right) $$

である.

**$p > y$ の場合**

$\left \lfloor \dfrac{N}{i} \right \rfloor \geq p^2$ ならば $i \leq \dfrac{N}{p^2}$ なので, 各 $p$ について, $n$ は高々 $\dfrac{N}{p^2}$ 個である. $p$ を $2^j y < p \leq 2^{j+1} y$ $(j = 0, 1, 2, \dots)$ の範囲ごとに分けると, 組の個数は

$$
\begin{align*}
  \sum_{p > y} \dfrac{N}{p^2} &\leq \sum_{j=0}^{\infty} \pi(2^{j+1} y) \cdot \dfrac{N}{(2^j y)^2} \\
  &= O \left( \sum_{j=0}^{\infty} \dfrac{2^{j+1} y}{\log y} \cdot \dfrac{N}{4^j y^2} \right) \\
  &= O \left( \dfrac{N}{y \log y} \right) \\
  &= O \left( \dfrac{N^{3/4}}{\log N} \right)
\end{align*}
$$

以下である.

</div>

### 実装

* `quotients` は $E_N$ の要素を降順に並べた列である.
* `S[n]` は $n \in E_N$ に対する $S_x(n)$ の値を持つ連想配列である. 初期値は $S_1(n) = n - 1$ であり, $x = 2, 3, \dots, \left \lfloor \sqrt{N} \right \rfloor$ の順に, $S_{x-1}$ の値を $S_x$ の値へ上書きしていく.
* `S[x] <= S[x - 1]` のときは, 命題 4 より $x$ は素数ではないので, 何も更新しない.
* $x$ が素数のときは, $n \geq x^2$ である `n` だけを降順に更新する. `S[n]` の更新で参照する `S[n / x]` は $\left \lfloor \dfrac{n}{x} \right \rfloor < n$ よりまだ更新されておらず, `S[x - 1]` は $x - 1 < x^2$ より更新されない. よって, どちらも $S_{x-1}$ の値であり, 命題 2 の漸化式が正しく計算される.
* `S` の更新回数は, 定理 7 の組の個数に等しい. `S` は `unordered_map` なので, $1$ 回の更新は平均 $O(1)$ 時間である.

## Contents

### Prime_Pi

```cpp
ll prime::Prime_Pi(const ll N)
```

* $N$ 以下の素数の数 $\pi(N)$ を求める.
* $N \leq 0$ のときは $0$ を返す.
* **計算量**
  * $O \left(\dfrac{N^{3/4}}{\log N} \right)$ 時間, $O(\sqrt{N})$ 空間.

## History

|日付|内容|
|:---:|:---|
|2026/12/31| ドキュメントの整理 (Theory を追加) |
|2025/11/01| `Prime_Pi` に改名, ドキュメントの作成 |
