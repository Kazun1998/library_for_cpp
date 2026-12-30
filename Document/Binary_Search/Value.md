---
title: 二分探索による前後の要素の検索
documentation_of: //Binary_Search/Value.hpp
---

## Outline

昇順にソートされた長さ $N$ の列 $A = (A_0, A_1, \dots, A_{N-1})$ に対して, 以下を二分探索で求める.

* $x$ 未満 (以下) の要素のうち, 最大のもの
* $x$ より大きい (以上の) 要素のうち, 最小のもの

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

$A = (A_0, A_1, \dots, A_{N-1})$ を全順序集合上の列とし, $A_0 \leq A_1 \leq \dots \leq A_{N-1}$ とする. このとき, 以下が成り立つ.

* (1) $x$ 未満の要素が存在することは $L(x) > 0$ と同値であり, このとき, その最大値は $A_{L(x) - 1}$ である.
* (2) $x$ 以下の要素が存在することは $U(x) > 0$ と同値であり, このとき, その最大値は $A_{U(x) - 1}$ である.
* (3) $x$ より大きい要素が存在することは $U(x) < N$ と同値であり, このとき, その最小値は $A_{U(x)}$ である.
* (4) $x$ 以上の要素が存在することは $L(x) < N$ と同値であり, このとき, その最小値は $A_{L(x)}$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A$ は昇順なので, $A_i < x$ ならば, 任意の $0 \leq j \leq i$ に対して $A_j \leq A_i < x$ である. よって, $A_i < x$ となる添字 $i$ の全体は $0$ から始まる連続する整数からなり, その個数は $L(x)$ なので, $0, 1, \dots, L(x) - 1$ である. したがって, $A_i \geq x$ となる添字 $i$ の全体は $L(x), L(x) + 1, \dots, N - 1$ である.

$A$ は昇順なので, 要素の最大値は最大の添字で, 最小値は最小の添字でとる. よって, (1) と (4) が成り立つ. $U(x)$ についても同様に考えることで, (2) と (3) が成り立つ.

</div>

命題 2 の証明より, 条件 $A_i < x$ は $i$ について単調なので, $L(x)$ は二分探索によって $O(\log N)$ 時間で求められる. $U(x)$ も同様である.

### 実装

* $L(x)$ は `lower_bound`, $U(x)$ は `upper_bound` が返すイテレータの位置に対応する.

## Contents

以下, $N$ を $A$ の長さとし, `T` の比較は $O(1)$ 時間でできるとする.

### Binary_Search_Low_Value

```cpp
template<typename T>
T Binary_Search_Low_Value(const vector<T> &A, T x, T default_value, bool equal = false)
```

* $A$ における $x$ 未満の要素のうち, 最大のものを求める.
* **引数**
  * `default_value` : 条件を満たす要素が存在しないときの返り値.
  * `equal` : `true` にすると, 「未満」が「以下」に置き換わる.
* **返り値**
  * 条件を満たす要素が存在する場合は, その最大値である.
  * 存在しない場合は `default_value` である.
* **制約**
  * $A$ は昇順にソートされている.
* **計算量**
  * $O(\log N)$ 時間.

### Binary_Search_High_Value

```cpp
template<typename T>
T Binary_Search_High_Value(const vector<T> &A, T x, T default_value, bool equal = false)
```

* $A$ における $x$ より大きい要素のうち, 最小のものを求める.
* **引数**
  * `default_value` : 条件を満たす要素が存在しないときの返り値.
  * `equal` : `true` にすると, 「より大きい」が「以上」に置き換わる.
* **返り値**
  * 条件を満たす要素が存在する場合は, その最小値である.
  * 存在しない場合は `default_value` である.
* **制約**
  * $A$ は昇順にソートされている.
* **計算量**
  * $O(\log N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/30| document の作成 |
|2025/09/24| Binary_Search_Low_Value, Binary_Search_High_Value の実装 |
