---
title: Stern Brocot 木
documentation_of: //Math/Stern_Brocot_Tree.hpp
---

## Outline

Stern Brocot 木に関する計算を行うメソッドをまとめたクラス.

## Theory

<div class="definition" markdown="1">

定義 1
---

非負の有理数全体に $\infty$ を加えた集合を

$$ \widehat{\mathbb{Q}_{+0}} := \lbrace x \in \mathbb{Q} \mid x \geq 0 \rbrace \cup \lbrace \infty \rbrace $$

とする. この集合の元は常に, 分子と分母が非負である既約分数で表すことにする. 特に, $0 = \frac{0}{1}, \infty = \frac{1}{0}$ と表す.

</div>

<div class="definition" markdown="1">

定義 2
---

$\frac{a}{b} < \frac{c}{d}$ を満たす $\frac{a}{b}, \frac{c}{d} \in \widehat{\mathbb{Q}_{+0}}$ を端点とする開区間 $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ に対して,

$$ \varphi(v) := \frac{a+c}{b+d} $$

を $v$ の **メジアン** という.

</div>

<div class="definition" markdown="1">

定義 3
---

$\widehat{\mathbb{Q}_{+0}}$ の開区間を頂点とする根付き木 $T = (V, E)$ を以下で定義する. この $T$ を **Stern Brocot 木** (SB 木) という.

* 根は $\left(\frac{0}{1}, \frac{1}{0} \right)$ である.
* 各頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right) \in V$ は, ちょうど $2$ つの子を持つ.
  * 左の子は $\left(\frac{a}{b}, \varphi(v) \right)$ である.
  * 右の子は $\left(\varphi(v), \frac{c}{d} \right)$ である.

また, 根から頂点 $v \in V$ までの辺の数を $v$ の **深さ** という.

</div>

例えば, 根のメジアンは $\frac{1}{1}$ であり, 根の左の子, 右の子のメジアンはそれぞれ $\frac{1}{2}, \frac{2}{1}$ である.

<div class="proposition" markdown="1">

命題 4
---

$\frac{a}{b} < \frac{c}{d}$ を満たす $\frac{a}{b}, \frac{c}{d} \in \widehat{\mathbb{Q}_{+0}}$ と Stern Brocot 木 $T = (V, E)$ に対して, 以下は同値である.

* (a) $\left(\frac{a}{b}, \frac{c}{d} \right) \in V$.
* (b) $bc-ad=1$.

</div>

<div class="proof" markdown="1">

証明
---

$\frac{x}{y}, \frac{z}{w} \in \widehat{\mathbb{Q}_{+0}}$ に対して, $\frac{x}{y} < \frac{z}{w}$ と $yz-xw>0$ は ($\infty = \frac{1}{0}$ の場合も含めて) 同値であることに注意する.

**(a) $\Rightarrow$ (b)**: 頂点の深さに関する帰納法で示す. 根 $\left(\frac{0}{1}, \frac{1}{0} \right)$ については, $1 \cdot 1 - 0 \cdot 0 = 1$ より成り立つ.

頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ について $bc-ad=1$ が成り立つとする. このとき,

$$ \begin{align*}
b(a+c)-a(b+d) &= bc-ad = 1, \\
(b+d)c-(a+c)d &= bc-ad = 1
\end{align*} $$

である. 第 $1$ 式より $a+c$ と $b+d$ は互いに素なので, $\varphi(v)$ の既約分数による表示は $\frac{a+c}{b+d}$ である. よって, 第 $1$ 式, 第 $2$ 式はそれぞれ, $v$ の左の子, 右の子について (b) が成り立つことを意味する.

**(b) $\Rightarrow$ (a)**: $S := a+b+c+d$ に関する帰納法で示す. $a, b$ の少なくとも一方, $c, d$ の少なくとも一方は正なので, $S \geq 2$ である.

$S=2$ のとき, $\frac{a}{b}, \frac{c}{d}$ はいずれも $\frac{0}{1}, \frac{1}{0}$ のどちらかである. $\frac{a}{b} < \frac{c}{d}$ より, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は根であり, $V$ に属する.

$S \geq 3$ とし, $S$ がより小さい場合には成り立つとする. まず, 次の (1), (2) の少なくとも一方が成り立つことを示す.

* (1) $a \leq c$ かつ $b \leq d$.
* (2) $a \geq c$ かつ $b \geq d$.

どちらも成り立たないとすると, 「$a > c$ かつ $b < d$」または「$a < c$ かつ $b > d$」である.

* $a > c$ かつ $b < d$ のとき, $bc \leq (d-1)(a-1) < ad$ となり, $bc-ad=1$ に矛盾する.
* $a < c$ かつ $b > d$ のとき, $1 = bc-ad \geq (d+1)(a+1)-ad = a+d+1$ より, $a=d=0$ である. このとき $bc=1$ より $b=c=1$ となるので, $S=2$ となり矛盾する.

(1) が成り立つとき, $c' := c-a, d' := d-b$ とする. $c', d'$ は非負であり,

$$ bc'-ad' = bc-ad = 1 $$

である. よって, $c', d'$ は互いに素であり, $\frac{a}{b} < \frac{c'}{d'}$ である. $a+b \geq 1$ より $a+b+c'+d' < S$ なので, 帰納法の仮定から $v' := \left(\frac{a}{b}, \frac{c'}{d'} \right) \in V$ である. $\varphi(v') = \frac{a+c'}{b+d'} = \frac{c}{d}$ なので, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は $v'$ の左の子であり, $V$ に属する.

(2) が成り立つとき, $a' := a-c, b' := b-d$ とする. (1) の場合と同様に, $b'c-a'd = bc-ad = 1$ と帰納法の仮定から $v' := \left(\frac{a'}{b'}, \frac{c}{d} \right) \in V$ である. $\varphi(v') = \frac{a'+c}{b'+d} = \frac{a}{b}$ なので, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は $v'$ の右の子であり, $V$ に属する.

</div>

<div class="proposition" markdown="1">

命題 5
---

Stern Brocot 木 $T = (V, E)$ と任意の正の有理数 $x$ に対して, $\varphi(v) = x$ となる $v \in V$ がただ一つ存在する.

</div>

<div class="proof" markdown="1">

証明
---

頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right) \in V$ に対して, 命題 4 より $bc-ad=1$ なので, $\varphi(v)$ は $\frac{a}{b} < \varphi(v) < \frac{c}{d}$ を満たす. よって, $v$ の左の子と右の子は, いずれも $v$ に含まれる開区間であり, 互いに交わらず, どちらも $\varphi(v)$ を含まない.

**存在**: $x$ を既約分数で $x = \frac{p}{q}$ と表す. $x$ は正の有理数なので, 根に含まれる. 根から始めて, $x$ を含む頂点 $v$ が $\varphi(v) \neq x$ である限り, $v$ の子のうち $x$ を含む方へ進むことを繰り返す. $x \in v, x \neq \varphi(v)$ ならば, $x$ は $v$ の子のちょうど一方に含まれるので, この操作は矛盾なく定まる. この操作が有限回で終わることを示せばよい.

操作の途中の頂点を $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ とする. $\frac{a}{b} < \frac{p}{q} < \frac{c}{d}$ より, 整数 $s := cq-dp, t := bp-aq$ はいずれも $1$ 以上である. これを $p, q$ についての連立方程式とみて解くと, $bc-ad=1$ より,

$$ \begin{align*}
p &= as+ct, \\
q &= bs+dt
\end{align*} $$

となる. よって,

$$ p+q = (a+b)s+(c+d)t \geq a+b+c+d $$

である. 一方, 子に進むと, 両端の分子と分母の総和 $a+b+c+d$ は, $c+d$ または $a+b$ だけ増える. これらは $1$ 以上なので, 総和は $1$ 回の操作で $1$ 以上増える. 総和は $p+q$ 以下なので, 操作は有限回で終わり, そのときの頂点 $v$ は $\varphi(v) = x$ を満たす.

**一意性**: 相異なる $2$ 頂点 $u, v \in V$ が $\varphi(u) = \varphi(v) = x$ を満たすとする. $\varphi(u) \in u, \varphi(v) \in v$ より, $u, v$ はともに $x$ を含む.

* $u, v$ の一方が他方の祖先であるとき, $v$ が $u$ の祖先であるとしてよい. $u$ は $v$ のある子に含まれるので, その子は $x = \varphi(v)$ を含む. これは, $v$ の子が $\varphi(v)$ を含まないことに矛盾する.
* $u, v$ のどちらも他方の祖先でないとき, $u, v$ の最小共通祖先を $w$ とすると, $u, v$ は $w$ の相異なる子にそれぞれ含まれる. $w$ の $2$ つの子は交わらないので, $u, v$ がともに $x$ を含むことに矛盾する.

以上から, $\varphi(v) = x$ となる $v \in V$ はただ一つ存在する.

</div>

## Contents

以降の説明では, $T = (V, E)$ を Stern Brocot 木とする. 命題 5 より, $v \in V$ と $\varphi(v) \in \mathbb{Q}_{+}$ が一対一に対応するため, これを同一視することがある.

以下の型エイリアスを定義する.
```cpp
using Fraction = pair<ll, ll>;

template<typename Direction>
using Path = vector<pair<Direction, ll>>;
```

特に, `Fraction` については, `first` が分子, `second` が分母を表す.

### encode

```cpp
template<typename Direction>
Path<Direction> encode(ll a, ll b, const Direction left, const Direction right)
```

* $T$ における根 $\frac{1}{1}$ から頂点 $\frac{a}{b}$ への行き方を求める.
* **制約**
  * $a > 0, b > 0$ (満たさないときは `assert` に失敗する)
* **返り値** : 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
  * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **計算量** : $O(\log(a + b))$ 時間.

### decode_interval

```cpp
template<typename Direction>
pair<Fraction, Fraction> decode_interval(const Path<Direction> &code, const Direction left, const Direction right)
```

* $T$ において, `code` の順番で辿った時に到達する $\widehat{\mathbb{Q}_{+0}}$ 上の開区間の端点を求める.
* **引数**
  * `code`: 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
    * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **返り値**
  * 第 $1$ 要素が開区間の下限, 第 $2$ 要素が開区間の上限になる.
* **計算量** : `code` の長さを $m$ として, $O(m)$ 時間.

### decode

```cpp
template<typename Direction>
Fraction decode(const Path<Direction> &code, const Direction left, const Direction right)
```

* $T$ において, `code` の順番で辿った時に到達する正の有理数を求める.
* **引数**
  * `code`: 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
    * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **計算量** : `code` の長さを $m$ として, $O(m)$ 時間.

### lowest_common_ancestor

```cpp
Fraction lowest_common_ancestor(const ll a, const ll b, const ll c, const ll d)
```

* $T$ における $\frac{a}{b}$ と $\frac{c}{d}$ の最小共通祖先を求める.
* **制約**
  * $a > 0, b > 0, c > 0, d > 0$
* **計算量** : $O(\log(a+b+c+d))$ 時間.

### depth

```cpp
ll depth(const ll a, const ll b)
```

* $T$ における $\frac{a}{b}$ の深さを求める.
* **制約**
  * $a > 0, b > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### ancestor

```cpp
Fraction ancestor(const ll a, const ll b, ll k, const Fraction default_value = {-1, -1})
```

* $T$ における $\frac{a}{b}$ の祖先のうち, 深さがちょうど $k$ であるものを求める. ただし, 存在しない時の返り値は `default_value` とする.
* **制約**
  * $a > 0, b > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### range

```cpp
pair<Fraction, Fraction> range(const ll a, const ll b)
```

* $\varphi(v) = \frac{a}{b}$ となる $v \in V$ の下限と上限を求める. $v$ は, $\frac{a}{b}$ の子孫 ($\frac{a}{b}$ 自身を含む) 全体を含む最小の開区間である.
* **制約**
  * $a > 0, b > 0$
* **返り値**
  * 第 $1$ 要素が開区間の下限, 第 $2$ 要素が開区間の上限になる.
* **計算量** : $O(\log(a+b))$ 時間.

### binary_search_range_increase

```cpp
pair<Fraction, Fraction> binary_search_range_increase(const ll N, const function<bool(ll, ll)> &cond)
```

* 単調増加な条件 $\textrm{cond}$ において, $\textrm{cond}(x) = \mathbb{T}$ となる最小の $x$ を挟む分子と分母が $N$ 以下の有理数を求める.
* **引数**
  * $N$: 分子と分母の上限.
  * $\textrm{cond}$: $\mathbb{Q}_+$ 上の単調増加な関数. つまり, $x$ の増加に伴って $\mathbb{F}$ から $\mathbb{T}$ へ高々 $1$ 回だけ変化する. ただし, 実装上は $2$ 変数関数とし, $\textrm{cond}(a, b) = \textrm{cond}(a/b)$ を意味する.
* **返り値**
  * $Q_N$ を分子と分母が共に $N$ 以下である正の有理数全体の集合とする.
  * 第 $1$ 要素は $\max \lbrace x \in Q_N \mid \lnot \textrm{cond}(x) \rbrace$ である. ただし, この集合が空のときは $\frac{0}{1}$ である.
  * 第 $2$ 要素は $\min \lbrace y \in Q_N \mid \textrm{cond}(y) \rbrace$ である. ただし, この集合が空のときは $\frac{1}{0}$ である.
* **計算量** : $\textrm{cond}$ の呼び出し $O(\log^2 N)$ 回.
