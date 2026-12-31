---
title: 二分探索による範囲内の要素の数え上げ
documentation_of: //Binary_Search/Count.hpp
---

## Outline

昇順にソートされた長さ $N$ の列 $A = (A_0, A_1, \dots, A_{N-1})$ に対して, 以下を二分探索で求める.

* $x$ 未満 (以下) の要素の個数
* $x$ より大きい (以上の) 要素の個数
* $x$ 以上 $y$ 未満などの範囲にある要素の個数

いずれも $1$ 回あたり $O(\log N)$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$A = (A_0, A_1, \dots, A_{N-1})$ を全順序集合上の列とし, $A_0 \leq A_1 \leq \dots \leq A_{N-1}$ とする. $x$ に対して, $A$ における $x$ 未満の要素の個数を $L(x)$, $x$ 以下の要素の個数を $U(x)$ と書く. すなわち,

$$ L(x) := \# \lbrace i \mid 0 \leq i < N, A_i < x \rbrace, \quad U(x) := \# \lbrace i \mid 0 \leq i < N, A_i \leq x \rbrace $$

とする.

</div>

<div class="proposition" markdown="1">

命題 2
---

$A = (A_0, A_1, \dots, A_{N-1})$ を全順序集合上の列とし, $A_0 \leq A_1 \leq \dots \leq A_{N-1}$ とする. このとき, $0 \leq i < N$ である整数 $i$ に対して, 以下が成り立つ.

* (1) $A_i < x \iff i < L(x)$.
* (2) $A_i \leq x \iff i < U(x)$.

</div>

<div class="proof" markdown="1">

証明
---

$A$ は昇順なので, $A_i < x$ ならば, 任意の $0 \leq j \leq i$ に対して $A_j \leq A_i < x$ である. よって, $A_i < x$ となる添字 $i$ の全体は $0$ から始まる連続する整数からなり, その個数は $L(x)$ なので, $0, 1, \dots, L(x) - 1$ である. これは (1) を意味する. (2) も同様である.

</div>

命題 2 より, $L(x)$ は $A_i < x$ を満たさない最小の $i$ (存在しない場合は $N$) であり, 条件 $A_i < x$ は $i$ について単調なので, 二分探索によって $O(\log N)$ 時間で求められる. $U(x)$ も同様である.

<div class="corollary" markdown="1">

系 3
---

$A = (A_0, A_1, \dots, A_{N-1})$ を全順序集合上の列とし, $A_0 \leq A_1 \leq \dots \leq A_{N-1}$ とする. このとき, $A$ の要素のうち, 以下が成り立つ.

* (1) $x$ 以上の要素の個数は $N - L(x)$, $x$ より大きい要素の個数は $N - U(x)$ である.
* (2) $l$ を $L(x)$ または $U(x)$, $r$ を $L(y)$ または $U(y)$ とする. $l = L(x)$ のとき下端 $x$ を含み, $l = U(x)$ のとき含まないとする. また, $r = U(y)$ のとき上端 $y$ を含み, $r = L(y)$ のとき含まないとする. このとき, $x$ から $y$ までの範囲にある要素の個数は $\max(0, r - l)$ である.

</div>

<div class="proof" markdown="1">

証明
---

(1) は, $x$ 以上であることが $x$ 未満であることの否定であり, $x$ より大きいことが $x$ 以下であることの否定であることから従う.

(2) を示す. 命題 2 より, $A_i$ が下端の条件を満たすことは $i \geq l$ と同値であり, 上端の条件を満たすことは $i < r$ と同値である. よって, 求める個数は $l \leq i < r$ を満たす整数 $i$ の個数であり, これは $\max(0, r - l)$ である.

</div>

### 実装

* $L(x)$ は `lower_bound`, $U(x)$ は `upper_bound` が返すイテレータの先頭からの距離として求める.

## Contents

以下, $N$ を $A$ の長さとし, `T` の比較は $O(1)$ 時間でできるとする.

### Binary_Search_Small_Count

```cpp
template<typename T>
ll Binary_Search_Small_Count(const vector<T> &A, const T &x, const bool equal = false)
```

* $A$ における $x$ 未満の要素の個数を求める.
* **引数**
  * `equal` : `true` にすると, 「未満」が「以下」に置き換わる.
* **制約**
  * $A$ は昇順にソートされている.
* **計算量**
  * $O(\log N)$ 時間.

### Binary_Search_Large_Count

```cpp
template<typename T>
ll Binary_Search_Large_Count(const vector<T> &A, const T &x, const bool equal = false)
```

* $A$ における $x$ より大きい要素の個数を求める.
* **引数**
  * `equal` : `true` にすると, 「より大きい」が「以上」に置き換わる.
* **制約**
  * $A$ は昇順にソートされている.
* **計算量**
  * $O(\log N)$ 時間.

### Binary_Search_Range_Count

```cpp
template<typename T>
ll Binary_Search_Range_Count(const vector<T> &A, const T &x, const T &y, const bool left_equal = true, const bool right_equal = false)
```

* $A$ における $x$ 以上 $y$ 未満の要素の個数を求める.
* **引数**
  * `left_equal` : 下端 $x$ を含むか? `false` にすると, 「$x$ 以上」が「$x$ より大きい」に置き換わる.
  * `right_equal` : 上端 $y$ を含むか? `true` にすると, 「$y$ 未満」が「$y$ 以下」に置き換わる.
* **返り値**
  * 範囲内の要素の個数. $x > y$ のときは $0$ である.
* **制約**
  * $A$ は昇順にソートされている.
* **計算量**
  * $O(\log N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/30| document の作成 |
|2026/01/11| Binary_Search_Count 系の実装 |
