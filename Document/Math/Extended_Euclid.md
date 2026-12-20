---
title: 拡張 Euclid の互除法
documentation_of: //Math/Extended_Euclid.hpp
---

## Outline

整数 $a, b$ に対して, $ax + by = \gcd(a, b)$ を満たす整数の組 $(x, y)$ と $\gcd(a, b)$ を, 拡張 Euclid の互除法により求める.

返す $(x, y)$ は, $a, b \neq 0$ のとき $\lvert x \rvert \leq \frac{\lvert b \rvert}{\gcd(a, b)}$, $\lvert y \rvert \leq \frac{\lvert a \rvert}{\gcd(a, b)}$ を満たす. 計算量は $a, b \neq 0$ のとき $O(1 + \log \min(\lvert a \rvert, \lvert b \rvert))$ である.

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

次の命題は, 係数 $s_i, t_i$ の大きさを評価するための準備である.

<div class="proposition" markdown="1">

命題 3
---

命題 2 の $n$ を取る.

* (1) $0 \leq i \leq n + 1$ について, $(-1)^i s_i \geq 0$, $(-1)^{i+1} t_i \geq 0$ である.
* (2) $1 \leq i \leq n$ について, $\lvert s_{i+1} \rvert = \lvert s_{i-1} \rvert + q_i \lvert s_i \rvert$, $\lvert t_{i+1} \rvert = \lvert t_{i-1} \rvert + q_i \lvert t_i \rvert$ である.
* (3) $0 \leq i \leq n$ について, $\det P_i = s_i t_{i+1} - s_{i+1} t_i = (-1)^i$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1), (2)**

$i = 0, 1$ のとき, $s_0 = 1, s_1 = 0, t_0 = 0, t_1 = 1$ なので (1) は成り立つ. $1 \leq i \leq n$ について, $i - 1, i$ で (1) が成り立つとする. $q_i \geq 0$ なので,

$$ (-1)^{i+1} s_{i+1} = (-1)^{i-1} s_{i-1} + q_i \cdot (-1)^i s_i = \lvert s_{i-1} \rvert + q_i \lvert s_i \rvert \geq 0 $$

である. 同様に $(-1)^{i+2} t_{i+1} = \lvert t_{i-1} \rvert + q_i \lvert t_i \rvert \geq 0$ である. よって, 帰納法により (1) が成り立ち, この等式から (2) が従う.

**(3)**

$\det P_0 = 1$, $\det Q_i = -1$ であり, $P_i = Q_i Q_{i-1} \cdots Q_1$ なので, $\det P_i = (-1)^i$ である.

</div>

<div class="theorem" markdown="1">

定理 4
---

さらに $a, b > 0$ とし, $g = \gcd(a, b)$ とおく. 命題 2 の $n$ を取る.

* (1) $s_{n+1} = (-1)^{n+1} \frac{b}{g}$, $t_{n+1} = (-1)^n \frac{a}{g}$ である.
* (2) $0 \leq i \leq n + 1$ について, $\lvert s_i \rvert \leq \frac{b}{g}$, $\lvert t_i \rvert \leq \frac{a}{g}$ である.

特に, $(x, y) = (s_n, t_n)$ は $\lvert x \rvert \leq \frac{b}{g}$, $\lvert y \rvert \leq \frac{a}{g}$ を満たす.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

命題 3 (3) より $\det P_n = (-1)^n$ なので,

$$ P_n^{-1} = (-1)^n \begin{pmatrix} t_{n+1} & -t_n \\ -s_{n+1} & s_n \end{pmatrix} $$

である. 命題 2 (2), (3) より $P_n (a, b)^\top = (g, 0)^\top$ なので,

$$ \begin{pmatrix} a \\ b \end{pmatrix} = P_n^{-1} \begin{pmatrix} g \\ 0 \end{pmatrix} = (-1)^n g \begin{pmatrix} t_{n+1} \\ -s_{n+1} \end{pmatrix} $$

である. $g > 0$ なので, 成分を比べて $t_{n+1} = (-1)^n \frac{a}{g}$, $s_{n+1} = (-1)^{n+1} \frac{b}{g}$ を得る.

**(2)**

$b > 0$ なので $n \geq 1$ である. $2 \leq i \leq n$ について, $r_i$ は $r_{i-2}$ を $r_{i-1}$ で割った余りなので $0 < r_i < r_{i-1}$ であり, $q_i \geq 1$ である. よって, 命題 3 (2) より

$$ \lvert s_{i+1} \rvert = \lvert s_{i-1} \rvert + q_i \lvert s_i \rvert \geq \lvert s_i \rvert \quad (2 \leq i \leq n) $$

なので, $\lvert s_2 \rvert, \lvert s_3 \rvert, \dots, \lvert s_{n+1} \rvert$ は広義単調増加である. (1) と合わせて, $2 \leq i \leq n + 1$ について $\lvert s_i \rvert \leq \lvert s_{n+1} \rvert = \frac{b}{g}$ である. また, $\frac{b}{g}$ は正の整数なので, $\lvert s_0 \rvert = 1 \leq \frac{b}{g}$, $\lvert s_1 \rvert = 0 \leq \frac{b}{g}$ である.

$t_i$ についても同様である ($\lvert t_0 \rvert = 0$, $\lvert t_1 \rvert = 1$ である).

</div>

<div class="proposition" markdown="1">

命題 5
---

さらに $a, b > 0$ とし, $m = \min(a, b)$ とおく. 命題 2 の $n$ について, $n \leq 2 \log_2 m + 3$ である.

</div>

<div class="proof" markdown="1">

証明
---

まず, $2 \leq i \leq n$ について $r_{i+1} < \frac{r_{i-1}}{2}$ であることを示す. 定理 4 の証明と同様に $r_i < r_{i-1}$ である.

* $r_i \leq \frac{r_{i-1}}{2}$ のとき: $r_{i+1} < r_i \leq \frac{r_{i-1}}{2}$ である.
* $r_i > \frac{r_{i-1}}{2}$ のとき: $q_i = 1$ なので, $r_{i+1} = r_{i-1} - r_i < \frac{r_{i-1}}{2}$ である.

次に, $r_j = m$ を満たす $j \in \lbrace 1, 2 \rbrace$ を取る. $a \geq b$ ならば $j = 1$ である. $a < b$ ならば $q_1 = 0$ なので $r_2 = a$ であり, $j = 2$ である. いずれの場合も $r_j > 0$ なので $j \leq n$ である.

$j + 2k \leq n$ を満たす最大の整数 $k \geq 0$ を取る. このとき $n \leq j + 2k + 1$ である.

* $k = 0$ のとき: $n \leq j + 1 \leq 3 \leq 2 \log_2 m + 3$ である.
* $k \geq 1$ のとき: 前半の結果を $i = j + 1, j + 3, \dots, j + 2k - 1$ に適用すると, $r_{j+2k} < \frac{m}{2^k}$ である. $j + 2k \leq n$ より $r_{j+2k} \geq 1$ なので $2^k < m$, すなわち $k < \log_2 m$ である. よって, $n \leq j + 2k + 1 < 2 \log_2 m + 3$ である.

</div>

### 負の整数を含む場合

負の整数を含む場合は, 絶対値に対して前節の結果を適用し, 符号を調整すればよい.

<div class="corollary" markdown="1">

系 6
---

$a, b$ を整数とし, $g = \gcd(a, b)$ とおく. $\lvert a \rvert, \lvert b \rvert$ に対して定義 1 の列を作り, 命題 2 の $n$ を取る. $\varepsilon_a, \varepsilon_b$ を, $a \geq 0$ ならば $\varepsilon_a = 1$, $a < 0$ ならば $\varepsilon_a = -1$ と定める ($\varepsilon_b$ も同様). このとき,

$$ (x, y) = (\varepsilon_a s_n, \varepsilon_b t_n) $$

は $ax + by = g$ を満たす. さらに, $a, b \neq 0$ ならば $\lvert x \rvert \leq \frac{\lvert b \rvert}{g}$, $\lvert y \rvert \leq \frac{\lvert a \rvert}{g}$ である.

</div>

<div class="proof" markdown="1">

証明
---

$a = \varepsilon_a \lvert a \rvert$, $b = \varepsilon_b \lvert b \rvert$ であり, $\gcd(a, b) = \gcd(\lvert a \rvert, \lvert b \rvert)$ である. よって, 命題 2 より

$$ ax + by = \lvert a \rvert s_n + \lvert b \rvert t_n = g $$

である. 後半は, $\lvert x \rvert = \lvert s_n \rvert$, $\lvert y \rvert = \lvert t_n \rvert$ と定理 4 から従う.

</div>

## Contents

### Extended_Euclid

```cpp
template<integral T>
tuple<T, T, T> Extended_Euclid(T a, T b)
```

* $ax + by = \gcd(a, b)$ を満たす整数の組 $(x, y)$ と $g = \gcd(a, b)$ を求める.
* 系 6 の $(x, y)$ を求める. すなわち, $\lvert a \rvert, \lvert b \rvert$ に対して拡張 Euclid の互除法を行い, 最後に $x, y$ の符号を $a, b$ の符号に合わせる.
* **返り値**
  * 組 $(x, y, g)$. $g \geq 0$ である.
  * $a, b \neq 0$ のとき, $\lvert x \rvert \leq \frac{\lvert b \rvert}{g}$, $\lvert y \rvert \leq \frac{\lvert a \rvert}{g}$ である (系 6).
  * $b = 0$ のときは $(\varepsilon_a, 0, \lvert a \rvert)$, $a = 0, b \neq 0$ のときは $(0, \varepsilon_b, \lvert b \rvert)$ である. 特に, $a = b = 0$ のときは $(1, 0, 0)$ である.
* **制約**
  * `T` は符号付き整数型.
  * $a, b$ は `T` の最小値ではない ($\lvert a \rvert, \lvert b \rvert$ が `T` で表せる).
  * この制約の下で, 途中計算はオーバーフローしない. 実際, 定理 4 より $\lvert s_i \rvert \leq \lvert b \rvert$, $\lvert t_i \rvert \leq \lvert a \rvert$ であり, 命題 3 (2) より $\lvert q_i s_i \rvert \leq \lvert s_{i+1} \rvert$, $\lvert q_i t_i \rvert \leq \lvert t_{i+1} \rvert$ である. また, $q_i r_i \leq r_{i-1}$ である.
* **計算量**
  * $a, b \neq 0$ のとき, $O(1 + \log \min(\lvert a \rvert, \lvert b \rvert))$ (命題 5).
  * $a = 0$ または $b = 0$ のとき, $O(1)$.

## History

|日付|内容|
|:---:|:---:|
|2026/12/21| `template/math.hpp` から切り出し, $g$ を常に非負にする <br> ドキュメントの作成 |
|2025/09/17| 拡張 Euclid の互除法の実装 |
