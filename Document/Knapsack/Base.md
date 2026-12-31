---
title: Knapsack 問題の Base クラス
documentation_of: //Knapsack/Base.hpp
---

## Outline

Knapsack 問題に関する解を定める.

## Definition

記号について, 以下のように定める.

* $I$: 有限集合
* 各 $i \in I$ に対して, $v_i, w_i$ はそれぞれ非負の整数である
* 各 $i \in I$ に対して, $M_i \subset \mathbb{N}$ であるとする.

以下で定義される最大化問題のことを, 「Knapsack 問題」という.

<div class="problem" markdown="1">

Knapsack 問題
---

* maximize $\displaystyle \sum_{i \in I} v_i x_i$.
* subject to
  * $\displaystyle \sum_{i \in I} w_i x_i \leq W$.
  * $x_i \in M_i$.

</div>

この問題は一般には NP 困難ではあるが, 特別な強い制約がつくと, 現実的な時間で解けるようになる.

以下は具体例である.

* 任意の $i \in I$ に対して, $M_i = \\{0, 1\\}$ のとき: 0-1 Knapsack 問題 (解法は後述)
* 任意の $i \in I$ に対して, $M_i = \mathbb{N}$ のとき: [Knapsack 問題](Knapsack_Infinity.hpp)
* 任意の $i \in I$ に対して, $M_i = \\{0, 1, \dots, m_i \\}$ のとき: [個数制限付き Knapsack 問題](Knapsack_Limitation.hpp)

### 0-1 Knapsack 問題の解法

アイテムの数を $N$, 容量を $W$, 価値の総和を $V$ とする. 制約に応じて, 以下の $3$ つの解法を使い分ける.

|解法|時間計算量|適する場合|
|:---|:---:|:---|
|[容量に着目した動的計画法](Knapsack_01_by_Weight.hpp)|$O(NW)$|容量が小さい|
|[価値に着目した動的計画法](Knapsack_01_by_Value.hpp)|$O(NV)$|価値の総和が小さい|
|[半分全列挙](Knapsack_01_Meet_in_the_Middle.hpp)|$O(N 2^{N/2})$|アイテムの数が少ない|

## Contents

いずれも名前空間 `knapsack_problem` の中で定義されている.

### Item

```cpp
template<copyable I, integral V, integral W>
struct Item

Item(const V value, const W weight)
Item(const I id, const V value, const W weight)
```

* アイテムを表す構造体. `I`, `V`, `W` はそれぞれ識別子, 価値, 重さの型である.
* **メンバ変数**
  * `id`: 識別子. 解法の中では使われないので, 自由に使うことができる.
  * `value`: 価値 $v_i$
  * `weight`: 重さ $w_i$

### Solution

```cpp
template<copyable I, integral V, integral W, integral Q>
struct Solution

Solution(const vector<Item<I, V, W>> &items, const vector<Q> &knapsack)
```

* Knapsack 問題の解を表す構造体. `Q` は個数の型である.
* **メンバ変数**
  * `items`: アイテムのリスト
  * `knapsack`: 各アイテムを詰め込む個数 $x_i$ のリスト (順番は `items` と同じ)
  * `total_value`: 価値の総和 $\displaystyle \sum_{i \in I} v_i x_i$
* **計算量**: アイテムの数を $N$ として, $O(N)$ 時間

## History

|日付|内容|
|:---:|:---|
|2026/12/27| Contents の追加 |
|2026/03/31| Base に関する説明の追加 |
