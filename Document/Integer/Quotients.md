---
title: 商の列挙 (Quotients)
documentation_of: //Integer/Quotients.hpp
---

## Outline

正の整数 $N$ に対して, 関数 $f: \mathbb{N} \to \mathbb{N}$ を

  $$ f(x) := \left \lfloor \dfrac{N}{x} \right \rfloor $$

で定義する.

  $$ E_N := \left\{ f(x) ~\middle|~ 1 \leq x \leq N \right\}$$

と, 各 $y \in E_N$ に対して, $f(x) = y$ を満たす $x$ の範囲を合計で $O(\sqrt{N})$ 時間で求める.

また, 切り上げた商 $\left \lceil \dfrac{N}{x} \right \rceil$ についても, 同様の列挙を $O(\sqrt{N})$ 時間で行う.

## Theory

### 主となる定理の証明
以下の定理が成り立つ.

<div class="theorem" markdown="1">

定理 1
---

$ \\# E_N = O(\sqrt{N})$

</div>

<div class="proof" markdown="1">

証明
---

  $$ E_N = \left\{ f(x) ~\middle|~ 1 \leq x \leq \sqrt{N} \right\} \cup \left\{ f(x) ~\middle|~ \sqrt{N} \leq x \leq N \right\}$$

と分割できる.

  $$ L_N := \left\{ f(x) ~\middle|~ 1 \leq x \leq \sqrt{N} \right\}, \quad R_N := \left\{ f(x) ~\middle|~ \sqrt{N} \leq x \leq N \right\} $$

とする.

##### $L_N$ について

$x$ が走る範囲は $1 \leq x \leq \sqrt{N}$ であるため, $\\# L_N \leq \sqrt{N}$ である.

##### $R_N$ について

$x \geq \sqrt{N}$ に対して, $\dfrac{N}{x} \leq \sqrt{N}$ である. よって, $f(x) \leq \sqrt{N}$ である. 故に, $\\# R_N \leq \sqrt{N}$ である.

以上から,

  $$ \# E_N = \# (L_N \cup R_N) \leq \# L_N + \# R_N \leq 2 \sqrt{N}$$

であるので, $\\# E_N = O(\sqrt{N})$ となる.

</div>

### アルゴリズムの構築

$f$ は広義単調減少であるため, 以下のアルゴリズムによって, 商の可能性を降順に全て列挙できる.

* $l \gets 1$ とする.
* 以下のループを $l \leq N$ である限り繰り返す.
    * $q \gets f(l)$ とする.
    * $x \in \mathbb{N}$ に対して, $f(x) = q \iff l \leq x \leq f(q)$ である. そのため, $f(x) = q$ となる範囲は $l \leq x \leq f(q)$ となる.
    * $l \gets f(q) + 1$ とする.

### 切り上げの場合

切り上げた商の列挙は, 次の命題によって切り捨ての場合に帰着できる.

<div class="proposition" markdown="1">

命題 2
---

正の整数 $N, x$ に対して,

  $$ \left \lceil \dfrac{N}{x} \right \rceil = \left \lfloor \dfrac{N - 1}{x} \right \rfloor + 1 $$

が成り立つ.

</div>

<div class="proof" markdown="1">

証明
---

$N - 1$ を $x$ で割った商を $q$, 余りを $r$ とすると, $N = qx + (r + 1)$ であり, $1 \leq r + 1 \leq x$ である. よって,

  $$ q < \dfrac{N}{x} \leq q + 1 $$

であるので, $\left \lceil \dfrac{N}{x} \right \rceil = q + 1$ となる.

</div>

$1 \leq x \leq N - 1$ の範囲では, $N - 1$ に対する切り捨ての商の列挙の結果について, 商に $1$ を加えればよい. $x = N$ のときの商は $1$ である. 一方, $1 \leq x \leq N - 1$ のときの商は $2$ 以上であるため, 商が $1$ となる範囲は $x = N$ のみである.

## Contents

### Quotients

```cpp
struct Quotient_Range {
    ll q, l, r;
};

vector<Quotient_Range> Quotients(ll N)
```

* $E_N$ の要素 $q$ と $f(x) = q$ を満たす $x$ の範囲を $q$ の降順に出力する.
* **返り値**
  * 各要素 (`Quotient_Range`) のメンバ `q`, `l`, `r` は以下を意味する.
    * $q \in E_N$ である.
    * $f(x) = q$ である範囲が $l \leq x \leq r$ となることを意味する.
* **計算量** : $O(\sqrt{N})$ 時間

### Ceil_Quotients

```cpp
vector<Quotient_Range> Ceil_Quotients(ll N)
```

* $1 \leq x \leq N$ における $\left \lceil \dfrac{N}{x} \right \rceil$ の値 $q$ と, その値を与える $x$ の範囲を $q$ の降順に出力する.
* **返り値**
  * 各要素 (`Quotient_Range`) のメンバ `q`, `l`, `r` は, $1 \leq x \leq N$ のうち $\left \lceil \dfrac{N}{x} \right \rceil = q$ である範囲が $l \leq x \leq r$ となることを意味する.
  * $x > N$ でも商は $1$ であるが, 範囲には含めない. そのため, 最後の要素は常に $(q, l, r) = (1, N, N)$ である.
* **計算量** : $O(\sqrt{N})$ 時間
