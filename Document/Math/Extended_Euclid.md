---
title: 拡張 Euclid の互除法
documentation_of: //Math/Extended_Euclid.hpp
---

## Outline

整数 $a, b$ に対して, $ax + by = \gcd(a, b)$ を満たす整数の組 $(x, y)$ と $\gcd(a, b)$ を, 拡張 Euclid の互除法により求める.

計算量は $a, b \neq 0$ のとき $O(1 + \log \min(\lvert a \rvert, \lvert b \rvert))$ である.

## Theory

以下, $\gcd(0, 0) = 0$ とする. まず $a, b \geq 0$ の場合のみを考え, 負の整数を含む場合は最後に考える.

### 非負整数の場合

この節では, $a, b \geq 0$ とする.

<div class="definition" markdown="1">

定義 1 (拡張 Euclid の互除法)
---

整数の列 $r_i, q_i$ を, $r_0 = a$, $r_1 = b$ とし, $i \geq 1$ について $r_i > 0$ である限り

$$ q_i = \left\lfloor \frac{r_{i-1}}{r_i} \right\rfloor, \quad r_{i+1} = r_{i-1} - q_i r_i $$

として定める. すなわち, $r_{i+1}$ は $r_{i-1}$ を $r_i$ で割った余りである.

さらに, $q_i$ が定まる $i$ について

$$ Q_i = \begin{pmatrix} 0 & 1 \\ 1 & -q_i \end{pmatrix} $$

とおき, $2$ 次正方行列の列 $P_i$ を

$$ P_0 = \begin{pmatrix} 1 & 0 \\ 0 & 1 \end{pmatrix}, \quad P_i = Q_i P_{i-1} $$

で定める. $P_i$ の成分を

$$ P_i = \begin{pmatrix} s_i & t_i \\ s_{i+1} & t_{i+1} \end{pmatrix} $$

と書く. $Q_i P_{i-1}$ の $1$ 行目は $P_{i-1}$ の $2$ 行目に等しいので, この書き方は矛盾しない. $2$ 行目を比べると, $s_{i+1} = s_{i-1} - q_i s_i$, $t_{i+1} = t_{i-1} - q_i t_i$ である.

</div>

<div class="proposition" markdown="1">

命題 2
---

定義 1 の列を考える.

* (1) $r_{i+1} = 0$ を満たす $i \geq 0$ が存在する. 以下, その最小のものを $n$ とする.
* (2) $0 \leq i \leq n$ について, 次が成り立つ.

  $$ P_i \begin{pmatrix} a \\ b \end{pmatrix} = \begin{pmatrix} r_i \\ r_{i+1} \end{pmatrix} $$

  特に, $0 \leq i \leq n + 1$ について $a s_i + b t_i = r_i$ である.

* (3) $r_n = \gcd(a, b)$ である.

特に, $(x, y) = (s_n, t_n)$ は $ax + by = \gcd(a, b)$ を満たす.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

$b = 0$ ならば $i = 0$ とすればよい. $b > 0$ とする. $r_i > 0$ ならば, $r_{i+1}$ は $r_{i-1}$ を $r_i$ で割った余りなので $0 \leq r_{i+1} < r_i$ である. よって, $r_1, r_2, \dots$ は $0$ になるまで狭義単調減少する非負整数の列なので, いずれ $0$ になる.

**(2)**

$1 \leq i \leq n$ について,

$$ Q_i \begin{pmatrix} r_{i-1} \\ r_i \end{pmatrix} = \begin{pmatrix} r_i \\ r_{i-1} - q_i r_i \end{pmatrix} = \begin{pmatrix} r_i \\ r_{i+1} \end{pmatrix} $$

である. $P_0$ は単位行列なので, $P_i = Q_i Q_{i-1} \cdots Q_1$ であり, $i$ に関する帰納法により成り立つ.

**(3)**

(2) より

$$ P_n \begin{pmatrix} a \\ b \end{pmatrix} = \begin{pmatrix} r_n \\ 0 \end{pmatrix} $$

である. $\det Q_i = -1$ なので $\det P_n = \pm 1$ であり, $P_n^{-1}$ は整数を成分とする行列である. よって

$$ \begin{pmatrix} a \\ b \end{pmatrix} = P_n^{-1} \begin{pmatrix} r_n \\ 0 \end{pmatrix} $$

の各成分は $r_n$ の倍数なので, $r_n$ は $a, b$ の公約数である. 一方, $a s_n + b t_n = r_n$ なので, $a, b$ の公約数は全て $r_n$ を割り切る. $r_n \geq 0$ なので, $r_n = \gcd(a, b)$ である.

</div>

### 負の整数を含む場合

負の整数を含む場合は, 絶対値に対して前節の結果を適用し, 符号を調整すればよい.

<div class="corollary" markdown="1">

系 3
---

$a, b$ を整数とし, $g = \gcd(a, b)$ とおく. $\lvert a \rvert, \lvert b \rvert$ に対して定義 1 の列を作り, 命題 2 の $n$ を取る. $\varepsilon_a, \varepsilon_b$ を, $a \geq 0$ ならば $\varepsilon_a = 1$, $a < 0$ ならば $\varepsilon_a = -1$ と定める ($\varepsilon_b$ も同様). このとき,

$$ (x, y) = (\varepsilon_a s_n, \varepsilon_b t_n) $$

は $ax + by = g$ を満たす.

</div>

<div class="proof" markdown="1">

証明
---

$a = \varepsilon_a \lvert a \rvert$, $b = \varepsilon_b \lvert b \rvert$ であり, $\gcd(a, b) = \gcd(\lvert a \rvert, \lvert b \rvert)$ である. よって, 命題 2 より

$$ ax + by = \lvert a \rvert s_n + \lvert b \rvert t_n = g $$

である.

</div>

### 実装

実装では, $a, b$ をそれぞれ $\lvert a \rvert, \lvert b \rvert$ に置き換えたうえで, 行列 $P_i$ の各成分と $r_i, r_{i+1}$ を変数として持ち, ループのたびに $P_{i+1} = Q_{i+1} P_i$ と更新する. 変数との対応は次のとおりである.

$$ P_i = \begin{pmatrix} s_i & t_i \\ s_{i+1} & t_{i+1} \end{pmatrix} = \begin{pmatrix} \mathtt{s} & \mathtt{u} \\ \mathtt{t} & \mathtt{v} \end{pmatrix}, \quad \begin{pmatrix} r_i \\ r_{i+1} \end{pmatrix} = \begin{pmatrix} \mathtt{a} \\ \mathtt{b} \end{pmatrix} $$

ループを抜けるのは $r_{i+1} = 0$, すなわち $i = n$ のときなので, そのときの `s`, `u`, `a` が $s_n, t_n, r_n = \gcd(a, b)$ である. 最後に, 系 3 に従って `s`, `u` の符号を元の $a, b$ の符号に合わせる.

## Contents

### Extended_Euclid

```cpp
template<integral T>
tuple<T, T, T> Extended_Euclid(T a, T b)
```

* $ax + by = \gcd(a, b)$ を満たす整数の組 $(x, y)$ と $g = \gcd(a, b)$ を求める.
* 系 3 の $(x, y)$ を求める. すなわち, $\lvert a \rvert, \lvert b \rvert$ に対して拡張 Euclid の互除法を行い, 最後に $x, y$ の符号を $a, b$ の符号に合わせる.
* **返り値**
  * 組 $(x, y, g)$. $g \geq 0$ である.
  * $b = 0$ のときは $(\varepsilon_a, 0, \lvert a \rvert)$, $a = 0, b \neq 0$ のときは $(0, \varepsilon_b, \lvert b \rvert)$ である. 特に, $a = b = 0$ のときは $(1, 0, 0)$ である.
* **制約**
  * `T` は符号付き整数型.
  * $a, b$ は `T` の最小値ではない ($\lvert a \rvert, \lvert b \rvert$ が `T` で表せる).
* **計算量**
  * $a, b \neq 0$ のとき, $O(1 + \log \min(\lvert a \rvert, \lvert b \rvert))$.
  * $a = 0$ または $b = 0$ のとき, $O(1)$.

## History

|日付|内容|
|:---:|:---:|
|2026/12/21| `template/math.hpp` から切り出し, $g$ を常に非負にする <br> ドキュメントの作成 |
|2025/09/17| 拡張 Euclid の互除法の実装 |
