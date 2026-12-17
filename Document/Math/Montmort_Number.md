---
title: Montmort 数
documentation_of: //Math/Montmort_Number.hpp
---

## Outline

攪乱順列の数を求める.

## Theory

<div class="definition" markdown="1">

定義 1
---

* (1) 集合 $X, Y$ に対して, $X$ から $Y$ への全単射全体の集合を $\mathfrak{S}_{X,Y}$ と書く.
* (2) 集合 $X$ に対して $\mathfrak{S}\_X := \mathfrak{S}\_{X,X}$ と定義する.

</div>

<div class="definition" markdown="1">

定義 2
---

$X$ を集合とする.

* (1) $\sigma \in \mathfrak{S}_X$ について, 任意の $x \in X$ で $\sigma(x) \neq x$ なる $\sigma$ を攪乱順列という.
* (2) $n$ を非負整数とする. $\{1, \dots, n\}$ 上の攪乱順列の数を Montmort 数といい, $D_n$ と書く.

</div>

<div class="proposition" markdown="1">

命題 3
---

* (1) $D_0 = 1, D_1 = 0$ である.
* (2) $n \geq 2$ のとき, $D_n = (n-1)(D_{n-1} + D_{n-2})$ である.

</div>

<div class="proof" markdown="1">

証明
---

(1) $\emptyset$ 上の全単射は空写像のみであり, これは攪乱順列であるから, $D_0 = 1$ である. また, $\lbrace 1 \rbrace$ 上の全単射は恒等写像のみであり, これは攪乱順列でないから, $D_1 = 0$ である.

(2) $X := \lbrace 1, \dots, n \rbrace$ とし, $\sigma$ を $X$ 上の攪乱順列とする. $k := \sigma(1)$ とすると, $k \neq 1$ であるから, $k$ の取り方は $n-1$ 通りである. 以下, $k$ を固定し, $\sigma(k) = 1$ かどうかで場合分けをする.

**(i) $\sigma(k) = 1$ のとき**

$\sigma$ は $1$ と $k$ を入れ替えるから, $\sigma$ の $Y := X \setminus \lbrace 1, k \rbrace$ への制限 $\sigma \vert_Y$ は $Y$ 上の攪乱順列である. 逆に, $Y$ 上の攪乱順列 $\tau$ に対して, $\sigma$ を次で定める.

$$ \sigma(j) := \begin{cases} \tau(j) & (j \neq 1, k) \\ k & (j = 1) \\ 1 & (j = k) \end{cases} $$

このとき, $\sigma$ は $\sigma(1) = k, \sigma(k) = 1$ を満たす $X$ 上の攪乱順列である. この対応は $\sigma \mapsto \sigma \vert_Y$ の逆写像であるから, この場合の $\sigma$ は $D_{n-2}$ 個である.

**(ii) $\sigma(k) \neq 1$ のとき**

$Z := X \setminus \lbrace 1 \rbrace$ とし, $\tau: Z \to Z$ を次で定める.

$$ \tau(j) := \begin{cases} \sigma(j) & (\sigma(j) \neq 1) \\ k & (\sigma(j) = 1) \end{cases} $$

$\sigma(1) = k$ より, $\tau$ は全単射である. さらに, $\tau$ は攪乱順列である. 実際, $\sigma(j) \neq 1$ ならば $\tau(j) = \sigma(j) \neq j$ である. $\sigma(j) = 1$ ならば, $\sigma(k) \neq 1$ より $j \neq k$ であるから, $\tau(j) = k \neq j$ である.

逆に, $Z$ 上の攪乱順列 $\tau$ に対して, $l := \tau^{-1}(k)$ とすると, $l \neq k$ である. そこで, $\sigma(1) := k, \sigma(l) := 1$, その他の $j$ では $\sigma(j) := \tau(j)$ と定めると, $\sigma$ はこの場合の攪乱順列になる. この対応は $\sigma \mapsto \tau$ の逆写像であるから, この場合の $\sigma$ は $D_{n-1}$ 個である.

(i), (ii) より, $\sigma(1) = k$ なる攪乱順列は $D_{n-1} + D_{n-2}$ 個である. $k$ の取り方は $n-1$ 通りであるから, $D_n = (n-1)(D_{n-1} + D_{n-2})$ である.

</div>

<div class="corollary" markdown="1">

系 4
---

$n \geq 1$ のとき, $D_n = n D_{n-1} + (-1)^n$ である.

</div>

<div class="proof" markdown="1">

証明
---

$n \geq 1$ に対して, $e_n := D_n - n D_{n-1}$ とする. $n \geq 2$ のとき, 命題 3 (2) より,

$$ e_n = (n-1)(D_{n-1} + D_{n-2}) - n D_{n-1} = -(D_{n-1} - (n-1) D_{n-2}) = -e_{n-1} $$

である. また, 命題 3 (1) より $e_1 = D_1 - D_0 = -1$ である. よって, $e_n = (-1)^n$ である.

</div>

<div class="proposition" markdown="1">

命題 5
---

$n$ を非負整数とする. このとき,

$$ D_n = n! \sum_{k=0}^n \dfrac{(-1)^k}{k!} $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$X := \lbrace 1, \dots, n \rbrace$ とし, $i \in X$ に対して

$$ A_i := \lbrace \sigma \in \mathfrak{S}\_X \mid \sigma(i) = i \rbrace $$

とする. 攪乱順列はどの $A_i$ にも属さない $\mathfrak{S}\_X$ の元であるから, 包除原理より,

$$ D_n = \sum_{I \subset X} (-1)^{\lvert I \rvert} \left\lvert \bigcap_{i \in I} A_i \right\rvert $$

である.

$\bigcap_{i \in I} A_i$ は $I$ の全ての元を固定する順列全体であり, その元は $X \setminus I$ の並べ替えで定まるから, 元の個数は $(n - \lvert I \rvert)!$ である. また, $\lvert I \rvert = k$ なる $I$ は $\dbinom{n}{k}$ 個ある. よって,

$$ D_n = \sum_{k=0}^n (-1)^k \dbinom{n}{k} (n-k)! = n! \sum_{k=0}^n \dfrac{(-1)^k}{k!} $$

である.

</div>

<div class="remark" markdown="1">

注意 6
---

$n \leq 9$ における $D_n$ の値は次のようになる.

|$n$|0|1|2|3|4|5|6|7|8|9|
|:---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
|$D_n$|1|0|1|2|9|44|265|1854|14833|133496|

</div>

## Contents

### Montmort_Number

```cpp
template<typename R>
vector<R> Montmort_Number(const int N)
```

* 長さ $N+1$ の列 $(D_0, D_1, \dots, D_N)$ を返す. 計算には系 4 の漸化式を用いる.
* **制約**
  * $N \geq 0$.
  * `R` が組み込みの整数型の場合は, $D_N$ が `R` で表せる範囲に収まること (`int` では $N \leq 12$, `long long` では $N \leq 20$).
* **計算量**
  * $O(N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/02/21| テンプレート対応 |
|2025/10/03| Montmort_Number メソッドの実装 |
