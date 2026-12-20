---
title: 置換
documentation_of: //Algebra/Permutation.hpp
---

## Outline

$n$ 次の置換を扱うクラス `Permutation` と, 2 つの列の間の交換回数を求める関数を提供する. 次の操作ができる.

* 合成, 逆置換, 位置または値の交換.
* 巡回置換分解, 互換の積で表すときの最小個数, 符号.
* 転倒数 (隣接互換の積で表すときの最小個数).
* 隣り合う項の交換によって, 一方の列を他方の列にするときの最小回数.

巡回置換分解は, 各元の行き先を順にたどることで $O(n)$ で求める. 最小個数と符号は, サイクル数から定まる (定理 14, 系 18). 転倒数は Binary Indexed Tree を用いて $O(n \log n)$ で求め, 2 つの列の間の最小回数は転倒数の計算に帰着する (定理 24, 定理 26).

## Theory

### 対称群の定義

<div class="definition" markdown="1">

定義 1
---

$X$ を集合とする. $X$ から $X$ への全単射全体の集合を $\mathfrak{S}_X$ と書く.

$\mathfrak{S}_X$ の元を置換という.

</div>

<div class="theorem" markdown="1">

定理 2
---

$X$ を集合とする. $\mathfrak{S}_X$ は合成を演算として群をなす.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma, \tau \in \mathfrak{S}_X$ の積は $\sigma \tau := \sigma \circ \tau$ である.

**演算が閉じていること.** 全単射の合成は全単射であるから, $\sigma \circ \tau \in \mathfrak{S}_X$ である.

**結合律.** 置換は写像であるが, 写像の合成について結合律が成り立つので, 置換に対しても成り立つ.

**単位元の存在.** 恒等写像 $\mathrm{id} \colon X \to X$ は全単射であり, 任意の $\sigma \in \mathfrak{S}_X$ に対して $\sigma \circ \mathrm{id} = \mathrm{id} \circ \sigma = \sigma$ である.

**逆元の存在.** $\sigma \in \mathfrak{S}_X$ は全単射であるから, 逆写像 $\sigma^{-1}$ が存在する. $\sigma^{-1}$ も全単射であり, $\sigma \circ \sigma^{-1} = \sigma^{-1} \circ \sigma = \mathrm{id}$ である.

以上より, $\mathfrak{S}_X$ は合成を演算として群をなす.

</div>

<div class="definition" markdown="1">

定義 3
---

$n$ を非負の整数とする. このとき,

$$ \mathfrak{S}_n := \mathfrak{S}_{\lbrace 1, 2, \dots, n \rbrace} $$

として, $n$ 次対称群という.

</div>

<div class="remark" markdown="1">

注意 4
---

C++ の添字は 0 から始まるため, このライブラリの API では, $i \mapsto i - 1$ によって $\lbrace 1, 2, \dots, n \rbrace$ と $\lbrace 0, 1, \dots, n - 1 \rbrace$ を対応させ, $\mathfrak{S}_n$ を集合 $\lbrace 0, 1, \dots, n - 1 \rbrace$ の置換全体と同一視する. 以下の Theory では, $\lbrace 1, 2, \dots, n \rbrace$ を用いる.

</div>

<div class="remark" markdown="1">

注意 5
---

$\sigma \in \mathfrak{S}_n$ に対して,

$$ \sigma = \begin{pmatrix}
1 & 2 & \cdots & n \\
\sigma(1) & \sigma(2) & \cdots & \sigma(n)
\end{pmatrix} $$

と書くことがある.

</div>

### 巡回置換への分解

<div class="definition" markdown="1">

定義 6
---

$n$ を非負の整数, $m$ を $1 \leq m \leq n$ を満たす整数とし, $j_1, j_2, \dots, j_m$ を相異なる $1$ 以上 $n$ 以下の整数とする. このとき, 置換 $\sigma \in \mathfrak{S}_n$ を $1 \leq i \leq n$ に対して次で定める.

$$ \sigma(i) = \begin{cases}
    j_2 & (i = j_1) \\
    j_3 & (i = j_2) \\
    \vdots \\
    j_m & (i = j_{m-1}) \\
    j_1 & (i = j_m) \\
    i & (i \neq j_1, j_2, \dots, j_m)
\end{cases} $$

この $\sigma$ を長さ $m$ の巡回置換といい,

$$ \sigma = (j_1, j_2, \dots, j_m) $$

と書く. なお, $m = 1$ のときは $\sigma(j_1) = j_1$ と定めるため, $\sigma$ は恒等置換である.

特に, 長さ $2$ の巡回置換を互換という.

</div>

<div class="definition" markdown="1">

定義 7
---

$\sigma \in \mathfrak{S}_X$ に対して, $\sigma$ の台 $\operatorname{supp} \sigma$ を

$$ \operatorname{supp} \sigma := \lbrace x \in X \mid \sigma(x) \neq x \rbrace $$

で定義する.

また, $\sigma, \tau \in \mathfrak{S}_X$ に対して, $\operatorname{supp} \sigma \cap \operatorname{supp} \tau = \emptyset$ であるとき, $\sigma, \tau$ は互いに素であるという.

</div>

ここでは, $1$ 以上 $n$ 以下の相異なる整数の列 $c_1, c_2, \dots, c_r$ であって, どの $2$ つも共通の元を持たないものを考え, 列 $c_k$ が定める巡回置換を $\gamma_k$ と書く. このとき, $\operatorname{supp} \gamma_k$ は $c_k$ に現れる整数全体に含まれるので, $\gamma_1, \gamma_2, \dots, \gamma_r$ はどの $2$ つも互いに素である.

<div class="lemma" markdown="1">

補題 8
---

$p(1), p(2), \dots, p(r)$ を $1, 2, \dots, r$ の任意の並べ替えとし, $\pi := \gamma_{p(1)} \gamma_{p(2)} \cdots \gamma_{p(r)}$ とする. このとき, $1 \leq i \leq n$ に対して次が成り立つ.

* $i$ が列 $c_k$ に現れるならば, $\pi(i) = \gamma_k(i)$ である.
* $i$ がどの列にも現れないならば, $\pi(i) = i$ である.

特に, 積 $\gamma_1 \gamma_2 \cdots \gamma_r$ の値は, 因子の順序によらない.

</div>

<div class="proof" markdown="1">

証明
---

$i$ が列 $c_k$ に現れるとする. 列はどの $2$ つも共通の元を持たないので, $l \neq k$ ならば, $\gamma_l$ は $i$ と, $c_k$ に現れる整数 $\gamma_k(i)$ のいずれも動かさない. したがって, $i$ に $\pi$ の因子を右から順に適用すると, $\gamma_k$ より右の因子は $i$ を動かさず, $\gamma_k$ が $i$ を $\gamma_k(i)$ に移し, $\gamma_k$ より左の因子は $\gamma_k(i)$ を動かさない. よって, $\pi(i) = \gamma_k(i)$ である.

$i$ がどの列にも現れないならば, すべての因子が $i$ を動かさないので, $\pi(i) = i$ である.

以上の値は $p$ に依存しないので, 積の値は因子の順序によらない.

</div>

<div class="theorem" markdown="1">

定理 9
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, 次の $2$ つを満たす列 $c_1, c_2, \dots, c_r$ が存在する.

* $1$ 以上 $n$ 以下の各整数は, $c_1, c_2, \dots, c_r$ のうちのちょうど $1$ つの列に現れる.
* $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ である.

さらに, このような列の組は, 列を並べる順序と, 各列の巡回シフトを除いて一意である. ここで, 列 $(j_1, j_2, \dots, j_m)$ の巡回シフトとは, $(j_t, \dots, j_m, j_1, \dots, j_{t-1}) ~ (1 \leq t \leq m)$ の形の列である.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ を $t$ 回合成した置換を $\sigma^t$ と書く ($\sigma^0 = \mathrm{id}$).

**存在性.** $1 \leq a \leq n$ とする. $\sigma^0(a), \sigma^1(a), \sigma^2(a), \dots$ は有限集合の元の無限列であるから, $\sigma^s(a) = \sigma^t(a)$ となる $0 \leq s < t$ が存在する. $\sigma$ は単射であるから, $\sigma^{t-s}(a) = a$ である. そこで, $\sigma^m(a) = a$ を満たす最小の正の整数を $m$ とすると, $m$ の最小性と $\sigma$ の単射性より, $a, \sigma(a), \dots, \sigma^{m-1}(a)$ は相異なる.

$O(a) := \lbrace \sigma^t(a) \mid t \geq 0 \rbrace$ とおくと, $O(a) = \lbrace a, \sigma(a), \dots, \sigma^{m-1}(a) \rbrace$ である. $b \in O(a)$ ならば, $b = \sigma^s(a) ~ (0 \leq s < m)$ と書けるので, $O(b) \subset O(a)$ である. また, $a = \sigma^{m-s}(b)$ より $a \in O(b)$ であるから, $O(a) \subset O(b)$ である. よって, $O(b) = O(a)$ である. したがって, 相異なる $O(a)$ どうしは共通の元を持たず, $\lbrace 1, 2, \dots, n \rbrace$ はこれらに分割される.

分割された各集合から元 $a$ を $1$ つずつ選び, 列 $(a, \sigma(a), \dots, \sigma^{m-1}(a))$ を並べたものを $c_1, c_2, \dots, c_r$ とする. これは $1$ つ目の条件を満たす. また, $i$ が列 $c_k$ に現れるならば, $\gamma_k$ の定義と $\sigma^m(a) = a$ より $\gamma_k(i) = \sigma(i)$ であるから, 補題 8 より $(\gamma_1 \gamma_2 \cdots \gamma_r)(i) = \sigma(i)$ である. よって, $2$ つ目の条件も満たす.

**一意性.** 列 $c_1, c_2, \dots, c_r$ が $2$ つの条件を満たすとし, $c_k = (j_1, j_2, \dots, j_m)$ とする. 補題 8 より, $c_k$ に現れる $i$ に対して $\sigma(i) = \gamma_k(i)$ である. よって,

$$ \sigma(j_1) = j_2, ~ \sigma(j_2) = j_3, ~ \dots, ~ \sigma(j_{m-1}) = j_m, ~ \sigma(j_m) = j_1 $$

である. したがって, $c_k$ に現れる整数全体は $O(j_1)$ であり, $c_k$ は $(j_1, \sigma(j_1), \dots, \sigma^{m-1}(j_1))$ に等しい. ゆえに, 現れる整数の集合の組は $\sigma$ から定まる分割に一致し, 各列は先頭の元の選び方, すなわち巡回シフトを除いて定まる.

</div>

<div class="definition" markdown="1">

定義 10
---

定理 9 の列が定める巡回置換の積 $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ を $\sigma$ の巡回置換分解といい, 列の個数 $r$ を $\sigma$ のサイクル数という. 定理 9 の一意性より, サイクル数は $\sigma$ のみから定まる.

</div>

### 互換の積への分解

<div class="lemma" markdown="1">

補題 11
---

長さ $m$ の巡回置換 $(j_1, j_2, \dots, j_m)$ は, 次のように $(m - 1)$ 個の互換の積で表される.

$$ (j_1, j_2, \dots, j_m) = (j_1, j_m) (j_1, j_{m-1}) \cdots (j_1, j_2) $$

ただし, $m = 1$ のとき, 右辺は $0$ 個の積であり, 恒等置換である.

</div>

<div class="proof" markdown="1">

証明
---

右辺を $\pi$ とおく. 合成は右の因子から順に適用するので, $\pi$ は $(j_1, j_2), (j_1, j_3), \dots, (j_1, j_m)$ の順に適用する置換である. $m = 1$ のときは両辺ともに恒等置換であるから, $m \geq 2$ とする.

* $i = j_1$ のとき. $(j_1, j_2)$ が $j_1$ を $j_2$ に移し, 以降の互換は $j_2$ を動かさない. よって, $\pi(j_1) = j_2$ である.
* $i = j_t ~ (2 \leq t \leq m - 1)$ のとき. $(j_1, j_t)$ より前の互換は $j_t$ を動かさず, $(j_1, j_t)$ が $j_t$ を $j_1$ に移し, 次の $(j_1, j_{t+1})$ が $j_1$ を $j_{t+1}$ に移し, 以降の互換は $j_{t+1}$ を動かさない. よって, $\pi(j_t) = j_{t+1}$ である.
* $i = j_m$ のとき. $(j_1, j_m)$ より前の互換は $j_m$ を動かさず, 最後の $(j_1, j_m)$ が $j_m$ を $j_1$ に移す. よって, $\pi(j_m) = j_1$ である.
* $i$ が $j_1, j_2, \dots, j_m$ のいずれでもないとき. すべての互換が $i$ を動かさないので, $\pi(i) = i$ である.

以上より, $\pi = (j_1, j_2, \dots, j_m)$ である.

</div>

<div class="theorem" markdown="1">

定理 12
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とする. このとき, $\sigma$ は $(n - r)$ 個の互換の積で表される. 特に, 任意の置換は互換の積で表される.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ の巡回置換分解を $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ とし, $\gamma_k$ の長さを $m_k$ とする. 補題 11 より, 各 $\gamma_k$ は $m_k - 1$ 個の互換の積で表される. これらを順に並べると, $\sigma$ は互換の積で表される. 定理 9 より, $1$ 以上 $n$ 以下の各整数はちょうど $1$ つの列に現れるので, $m_1 + m_2 + \dots + m_r = n$ である. よって, 用いる互換の個数は

$$ \sum_{k = 1}^{r} (m_k - 1) = n - r $$

である.

</div>

<div class="lemma" markdown="1">

補題 13
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とし, $(a, b)$ を互換とする. このとき, $\sigma (a, b)$ のサイクル数は次のようになる.

* $a, b$ が $\sigma$ の巡回置換分解の同じ列に現れるならば, $r + 1$ である.
* $a, b$ が異なる列に現れるならば, $r - 1$ である.

</div>

<div class="proof" markdown="1">

証明
---

補題 8 より, 巡回置換分解の因子は自由に並べ替えられるので, $a$ や $b$ が現れる列の巡回置換を右端に置く. また, 定理 9 より, 各列は巡回シフトしてよい.

**同じ列に現れる場合.** その列を $(j_1, j_2, \dots, j_m)$ とし, $a = j_1$, $b = j_t ~ (2 \leq t \leq m)$ とする. 右の因子から順に適用して各元の行き先を調べると,

$$ (j_1, j_2, \dots, j_m) (j_1, j_t) = (j_1, j_{t+1}, \dots, j_m) (j_2, j_3, \dots, j_t) $$

である. ただし, $t = m$ のとき, 右辺の $1$ つ目の因子は $(j_1)$ である. 右辺の $2$ つの列は共通の元を持たず, 現れる整数全体は元の列と一致する. したがって, この $2$ つの列と残りの列は $\sigma (a, b)$ に対して定理 9 の条件を満たすので, サイクル数は $r + 1$ である.

**異なる列に現れる場合.** それらの列を $(j_1, j_2, \dots, j_m)$, $(k_1, k_2, \dots, k_l)$ とし, $a = j_1$, $b = k_1$ とする. 同様に各元の行き先を調べると,

$$ (j_1, j_2, \dots, j_m) (k_1, k_2, \dots, k_l) (j_1, k_1) = (j_1, k_2, \dots, k_l, k_1, j_2, \dots, j_m) $$

である. 右辺の列に現れる整数全体は, 元の $2$ つの列に現れる整数全体と一致する. したがって, この列と残りの列は $\sigma (a, b)$ に対して定理 9 の条件を満たすので, サイクル数は $r - 1$ である.

</div>

<div class="theorem" markdown="1">

定理 14
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とする. このとき, $\sigma$ を互換の積で表すときの互換の個数の最小値は $n - r$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 12 より, $\sigma$ は $n - r$ 個の互換の積で表される.

次に, $\sigma = \tau_1 \tau_2 \cdots \tau_s$ と $s$ 個の互換の積で表されたとする. $\sigma$ は恒等置換に右から $\tau_1, \tau_2, \dots, \tau_s$ を順に掛けたものである. 恒等置換のサイクル数は $n$ であり, 補題 13 より, 互換を $1$ つ掛けるごとにサイクル数は高々 $1$ しか減らない. よって, $r \geq n - s$, すなわち $s \geq n - r$ である.

以上より, 最小値は $n - r$ である.

</div>

### 符号

<div class="corollary" markdown="1">

系 15
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とし, $\sigma$ が $s$ 個の互換の積で表されたとする. このとき, $s$ と $(n-r)$ の偶奇は一致する.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ は恒等置換に右から $s$ 個の互換を順に掛けたものである. 恒等置換のサイクル数は $n$ であり, 補題 13 より, 互換を $1$ つ掛けるごとにサイクル数は $1$ だけ増減するので, サイクル数の偶奇は反転する. よって, $r \equiv n - s \pmod{2}$, すなわち $s \equiv n - r \pmod{2}$ である.

</div>

<div class="corollary" markdown="1">

系 16
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, $\sigma$ を互換の積で表すと, その積における項の個数の偶奇は積に依存しない.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ のサイクル数を $r$ とすると, 系 15 より, $\sigma$ を表す互換の積の項の個数の偶奇は, $n - r$ の偶奇に一致する. 定理 9 より $r$ は $\sigma$ のみから定まるので, この偶奇は積に依存しない.

</div>

<div class="definition" markdown="1">

定義 17
---

$\sigma \in \mathfrak{S}_n$ が $s$ 個の互換の積で表されるとき,

$$ \operatorname{sgn} \sigma := (-1)^s $$

を $\sigma$ の符号という. 定理 12 より $\sigma$ は互換の積で表され, 系 16 より値は表し方によらない.

$\operatorname{sgn} \sigma = 1$ である置換を偶置換, $\operatorname{sgn} \sigma = -1$ である置換を奇置換という.

</div>

<div class="corollary" markdown="1">

系 18
---

$n$ 次の置換の符号について, 次が成り立つ.

* $\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とすると, $\operatorname{sgn} \sigma = (-1)^{n - r}$ である.
* $\sigma, \tau \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} (\sigma \tau) = (\operatorname{sgn} \sigma) (\operatorname{sgn} \tau)$ である.
* $\sigma \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} (\sigma^{-1}) = \operatorname{sgn} \sigma$ である.
* 長さ $m$ の巡回置換の符号は $(-1)^{m - 1}$ である.

</div>

<div class="proof" markdown="1">

証明
---

$1$ つ目は, 定理 12 より $\sigma$ が $(n - r)$ 個の互換の積で表されることから従う.

$2$ つ目を示す. $\sigma$, $\tau$ がそれぞれ $s$ 個, $t$ 個の互換の積で表されるとすると, $\sigma \tau$ は $(s + t)$ 個の互換の積で表される. よって, $\operatorname{sgn} (\sigma \tau) = (-1)^{s + t} = (\operatorname{sgn} \sigma) (\operatorname{sgn} \tau)$ である.

$3$ つ目を示す. $\sigma = \tau_1 \tau_2 \cdots \tau_s$ と互換の積で表すと, 互換の逆置換はそれ自身であるから, $\sigma^{-1} = \tau_s \cdots \tau_2 \tau_1$ である. 互換の個数が等しいので, 符号も等しい.

$4$ つ目は, 補題 11 より, 長さ $m$ の巡回置換が $m - 1$ 個の互換の積で表されることから従う.

</div>

### 転倒数

<div class="definition" markdown="1">

定義 19
---

$X$ を有限な全順序集合とする.

$\sigma \in \mathfrak{S}_X$ について, $x, y \in X$ で $x < y$ かつ $\sigma(x) > \sigma(y)$ を満たす組 $(x, y)$ を $\sigma$ の転倒といい, 転倒の個数

$$ \operatorname{inv} \sigma := \lvert \lbrace (x, y) \mid x, y \in X, x < y, ~ \sigma(x) > \sigma(y) \rbrace \rvert $$

を $\sigma$ の転倒数という.

</div>

<div class="definition" markdown="1">

定義 20
---

$1 \leq k \leq n - 1$ に対して, 互換 $(k, k + 1)$ を隣接互換という.

</div>

<div class="lemma" markdown="1">

補題 21
---

$\sigma \in \mathfrak{S}_n$ とし, $1 \leq k \leq n - 1$ とする. このとき,

$$ \operatorname{inv} (\sigma (k, k + 1)) = \begin{cases}
    \operatorname{inv} \sigma + 1 & (\sigma(k) < \sigma(k + 1)) \\
    \operatorname{inv} \sigma - 1 & (\sigma(k) > \sigma(k + 1))
\end{cases} $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$\pi := \sigma (k, k + 1)$ とおくと, $\pi(k) = \sigma(k + 1)$, $\pi(k + 1) = \sigma(k)$ であり, $i \neq k, k + 1$ ならば $\pi(i) = \sigma(i)$ である. 組 $(i, j) ~ (i < j)$ を場合分けして, $\sigma$ と $\pi$ の転倒の個数を比べる.

* $i, j$ がいずれも $k, k + 1$ でない組は, 転倒であるかどうかが変わらない.
* $i < k$ に対する $2$ つの組 $(i, k)$, $(i, k + 1)$ は, $\sigma$ と $\pi$ で互いに入れ替わるので, この中の転倒の個数は変わらない.
* $j > k + 1$ に対する $2$ つの組 $(k, j)$, $(k + 1, j)$ も同様に, この中の転倒の個数は変わらない.
* 組 $(k, k + 1)$ は, 転倒であるかどうかが反転する.

したがって, 転倒数は, $\sigma(k) < \sigma(k + 1)$ ならば $1$ 増え, $\sigma(k) > \sigma(k + 1)$ ならば $1$ 減る.

</div>

<div class="theorem" markdown="1">

定理 22
---

任意の $\sigma \in \mathfrak{S}_n$ は隣接互換の積で表される. また, $\sigma$ を隣接互換の積で表すときの隣接互換の個数の最小値は $\operatorname{inv} \sigma$ である.

</div>

<div class="proof" markdown="1">

証明
---

**$\operatorname{inv} \sigma$ 個の隣接互換の積で表せること**

$\operatorname{inv} \sigma$ に関する帰納法で示す.

* $\operatorname{inv} \sigma = 0$ のとき, $\sigma(1) < \sigma(2) < \dots < \sigma(n)$ であるので, $\sigma = \mathrm{id}$ でとなる. よって, $0$ 個の積で表される
* $\operatorname{inv} \sigma > 0$ のとき, $\sigma \neq \mathrm{id}$ であるから, $\sigma(k) > \sigma(k + 1)$ となる $k$ が存在する. $\pi := \sigma (k, k + 1)$ とおくと, 補題 21 より $\operatorname{inv} \pi = \operatorname{inv} \sigma - 1$ である. 帰納法の仮定より, $\pi$ は $\operatorname{inv} \sigma - 1$ 個の隣接互換の積で表される. $\sigma = \pi (k, k + 1)$ であるから, $\sigma$ は $\operatorname{inv} \sigma$ 個の隣接互換の積で表される.

**$\operatorname{inv} \sigma$ 個以上が必要なこと**

$\sigma$ が $s$ 個の隣接互換の積で表されたとする. $\sigma$ は恒等置換にこれらを右から順に掛けたものである. 恒等置換の転倒数は $0$ であり, 補題 21 より, 隣接互換を $1$ つ掛けるごとに転倒数は高々 $1$ しか増えない. よって, $\operatorname{inv} \sigma \leq s$ でなくてはならない.

</div>

<div class="corollary" markdown="1">

系 23
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} \sigma = (-1)^{\operatorname{inv} \sigma}$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 22 より, $\sigma$ は $\operatorname{inv} \sigma$ 個の隣接互換の積で表される. 隣接互換は互換であるから, 定義 17 より従う.

</div>

### 2 つの列の間の転倒数

置換 $\sigma \in \mathfrak{S}_n$ を列 $(\sigma(1), \sigma(2), \dots, \sigma(n))$ とみなす. 隣接互換 $(k, k + 1)$ を右から掛けた $\sigma (k, k + 1)$ は, この列の $k$ 番目と $k + 1$ 番目 (隣り合う位置) を交換した列である. 一方, 左から掛けた $(k, k + 1) \sigma$ は, この列の値 $k$ と $k + 1$ (隣り合う値) を交換した列である.

<div class="theorem" markdown="1">

定理 24
---

$\sigma, \rho \in \mathfrak{S}_n$ とする.

* 隣り合う値の交換を繰り返して $\sigma$ を $\rho$ にするときの交換回数の最小値は, $\operatorname{inv} (\rho \sigma^{-1})$ である.
* 隣り合う位置の交換を繰り返して $\sigma$ を $\rho$ にするときの交換回数の最小値は, $\operatorname{inv} (\sigma^{-1} \rho)$ である.

</div>

<div class="proof" markdown="1">

証明
---

隣り合う値を $s$ 回交換して $\sigma$ が $\rho$ になることは, 隣接互換 $\tau_1, \tau_2, \dots, \tau_s$ を用いて $\rho = \tau_s \cdots \tau_2 \tau_1 \sigma$, すなわち $\rho \sigma^{-1} = \tau_s \cdots \tau_2 \tau_1$ と書けることと同値である. 隣り合う位置の場合は, $\rho = \sigma \tau_1 \tau_2 \cdots \tau_s$, すなわち $\sigma^{-1} \rho = \tau_1 \tau_2 \cdots \tau_s$ と書けることと同値である. よって, いずれも定理 22 より従う.

</div>

次に, 同じ値を複数含んでもよい長さ $n$ の列 $A = (A_1, A_2, \dots, A_n)$, $B = (B_1, B_2, \dots, B_n)$ について, 隣り合う位置の交換を考える. $\rho \in \mathfrak{S}_n$ に対して, 列 $A \rho$ を次で定める.

$$ A \rho := (A_{\rho(1)}, A_{\rho(2)}, \dots, A_{\rho(n)}) $$

<div class="lemma" markdown="1">

補題 25
---

$\rho \in \mathfrak{S}_n$ と $1 \leq i < j \leq n$ が $\rho(i) > \rho(j)$ を満たすならば, $\operatorname{inv} (\rho (i, j)) < \operatorname{inv} \rho$ である.

</div>

<div class="proof" markdown="1">

証明
---

$a := \rho(i)$, $b := \rho(j)$ とおく. $\rho (i, j)$ は, $\rho$ の $i$ 番目と $j$ 番目の値を交換した列である.

* 組 $(i, j)$ は, 転倒でなくなる.
* $i < k < j$ に対する $2$ つの組 $(i, k)$, $(k, j)$ について, $v := \rho(k)$ とおく. 交換前に転倒である条件はそれぞれ $a > v$, $v > b$ であり, 交換後はそれぞれ $b > v$, $v > a$ である. $a > b$ より, $b > v$ ならば $a > v$ であり, $v > a$ ならば $v > b$ であるから, 転倒の個数は増えない.
* $k < i$ に対する $2$ つの組 $(k, i)$, $(k, j)$ は交換の前後で互いに入れ替わり, $k > j$ に対する $2$ つの組 $(i, k)$, $(j, k)$ も同様である. $i, j$ を含まない組は変化しない. よって, これらの組の転倒の個数は変わらない.

したがって, 転倒数は少なくとも $1$ 減る.

</div>

<div class="theorem" markdown="1">

定理 26
---

隣り合う位置の交換を繰り返して $A$ を $B$ にできることは, どの値も $A$ と $B$ に同じ回数現れることと同値である. このとき, 交換回数の最小値は $\operatorname{inv} \pi$ である. ここで, $\pi \in \mathfrak{S}_n$ は, 各値 $x$ と各 $t$ に対して, $B$ で $t$ 番目に $x$ が現れる位置を, $A$ で $t$ 番目に $x$ が現れる位置に移す置換である.

</div>

<div class="proof" markdown="1">

証明
---

交換で各値の現れる回数は変わらないので, $A$ を $B$ にできるならば, どの値も同じ回数現れる. 逆に, どの値も同じ回数現れるならば, $\pi$ が定まり, $A \pi = B$ である. 定理 22 より $\pi$ は隣接互換の積で表されるので, $A$ を $B$ にできる.

隣接互換の積 $\rho = \tau_1 \tau_2 \cdots \tau_s$ の順に位置を交換すると, $A$ は $A \rho$ になる. よって, 定理 22 より, 求める最小値は, $A \rho = B$ を満たす $\rho$ 全体における $\operatorname{inv} \rho$ の最小値である.

そのような $\rho$ のうち転倒数が最小のものをとる. $i < j$ かつ $B_i = B_j$ かつ $\rho(i) > \rho(j)$ となる $i, j$ が存在すると仮定すると, $A \rho (i, j) = B$ であり, 補題 25 より $\rho (i, j)$ の転倒数は $\rho$ より小さいので, 矛盾する. よって, $\rho$ は同じ値の位置の順序を保つので, $\rho = \pi$ である.

</div>

<div class="remark" markdown="1">

注意 27
---

隣り合う値の交換と隣り合う位置の交換では, 最小回数が一般に異なる. 例えば, 列 $(1, 3, 2)$ を $(2, 3, 1)$ にするとき, 値の交換は $1$ 回, 位置の交換は $3$ 回が最小である.

</div>

## Contents

以下, 長さ $n$ の `Permutation` を $P$ とする. $P$ は, 集合 $\lbrace 0, 1, \dots, n - 1 \rbrace$ の置換であって, $i$ を $P[i]$ に移すものを表す. この節では, 置換はすべてこの集合上の置換とし, Theory の定義と定理は注意 4 の同一視によって適用する. 引数と戻り値の添字や値は, すべて $0$ 以上 $n$ 未満である.

### Constructor

```cpp
Permutation(const int n)
Permutation(const vector<int> &vec)
```

* $1$ つ目は, 長さ $n$ の恒等置換を生成する.
* $2$ つ目は, $P[i] = \mathrm{vec}[i]$ である置換を生成する.
* **制約**
  * $n \geq 0$.
  * `vec` は, $0$ 以上 `vec.size()` 未満の整数をちょうど $1$ つずつ含む. この条件は検査しない. 範囲外の値を含む場合の動作は未定義であり, 値が重複する場合は置換にならない.
* **計算量**
  * $O(n)$.

### identity

```cpp
static Permutation identity(int n)
```

* 長さ $n$ の恒等置換を返す.
* **制約**
  * $n \geq 0$.
* **計算量**
  * $O(n)$.

### operator[]

```cpp
int operator[](int i) const
```

* $P[i]$ を返す.
* **制約**
  * $0 \leq i < n$.
* **計算量**
  * $O(1)$.

### swap

```cpp
void swap(int i, int j)
```

* $i$ 番目と $j$ 番目の値を交換する (隣り合っていなくてもよい). 値 $i$ と値 $j$ の交換ではない.
* $i \neq j$ のとき, $P$ を $P \circ (i, j)$ に置き換えることにあたる.
* **制約**
  * $0 \leq i, j < n$.
* **計算量**
  * $O(1)$.

### transposition

```cpp
void transposition(int u, int v)
```

* 値 $u$ と値 $v$ を交換する. $u$ 番目と $v$ 番目の交換ではない.
* $u \neq v$ のとき, $P$ を $(u, v) \circ P$ に置き換えることにあたる.
* **制約**
  * $0 \leq u, v < n$.
* **計算量**
  * $O(1)$.

### operator\*

```cpp
Permutation operator*(const Permutation &rhs) const
```

* 合成 $P \circ \mathrm{rhs}$ を返す. すなわち, 戻り値の $i$ 番目は $P[\mathrm{rhs}[i]]$ であり, `rhs` が先に適用される.
* **制約**
  * `rhs` の長さは $n$ である. この条件は検査しない.
* **計算量**
  * $O(n)$.

### operator\*=

```cpp
Permutation& operator*=(const Permutation &rhs)
```

* $P$ を $P \circ \mathrm{rhs}$ に置き換える.
* **制約**
  * `rhs` の長さは $n$ である. この条件は検査しない.
* **計算量**
  * $O(n)$.

### inverse

```cpp
Permutation inverse() const
```

* $P$ の逆置換を返す.
* **計算量**
  * $O(n)$.

### cycle_division

```cpp
vector<vector<int>> cycle_division() const
```

* $P$ の巡回置換分解 (定義 10) の列を返す. 長さ $1$ の列 (固定点) も含む.
* 各列は, その列の最小の値から始まる. また, 列は最小の値の昇順に並ぶ.
* **計算量**
  * $O(n)$.

### minimum_transposition

```cpp
int minimum_transposition() const
```

* $P$ を互換の積で表すときの互換の個数の最小値を返す. 定理 14 より, この値はサイクル数を $r$ として $n - r$ である.
* **計算量**
  * $O(n)$.

### sign

```cpp
int sign() const
```

* $P$ の符号 (定義 17) を返す. 偶置換ならば $1$, 奇置換ならば $-1$ である.
* **計算量**
  * $O(n)$.

### inversion

```cpp
long long inversion() const
```

* $P$ の転倒数 (定義 19) を返す. これは, $P$ を隣接互換の積で表すときの隣接互換の個数の最小値でもある (定理 22).
* **計算量**
  * Binary Indexed Tree を用いて, $O(n \log n)$.

### permutation_inversion

```cpp
long long permutation_inversion(const Permutation &P, const Permutation &Q)
```

* 列 $(P[0], P[1], \dots, P[n - 1])$ の隣り合う項の交換を繰り返して, 列 $(Q[0], Q[1], \dots, Q[n - 1])$ にするときの交換回数の最小値を返す. 定理 24 より, この値は $P^{-1} Q$ の転倒数である.
* **制約**
  * $P$ と $Q$ の長さは等しい. この条件は検査しない.
* **計算量**
  * 長さを $n$ として, $O(n \log n)$.

### list_inversion

```cpp
template<typename T>
optional<long long> list_inversion(const vector<T> &A, const vector<T> &B)
```

* 隣り合う **位置** の交換を繰り返して列 $A$ を列 $B$ にするときの交換回数の最小値を返す (定理 26). $A$ と $B$ は同じ値を複数含んでもよい.
* $A$ を $B$ にできない (現れる回数が異なる値がある) 場合は, `nullopt` を返す.
* **制約**
  * $A$ と $B$ の長さは等しい. 異なる場合は `assert` に失敗する.
  * `T` は `map` のキーにできる型 (`<` で順序が定まる型) である.
* **計算量**
  * 長さを $n$ として, $O(n \log n)$ (値の比較 $1$ 回を $O(1)$ とする).

## History

|日付|内容|
|:---:|:---:|
|2026/12/06| `permutation_inversion` が隣り合う値の交換回数を返していた誤りを修正 |
|2026/01/25| Permutation クラスの実装 |
