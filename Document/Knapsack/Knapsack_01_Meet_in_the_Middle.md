---
title: 0-1 Knapsack 問題 (半分全列挙)
documentation_of: //Knapsack/Knapsack_01_Meet_in_the_Middle.hpp
---

## Outline

各アイテムを高々 $1$ 個しか使えない Knapsack 問題である 0-1 Knapsack 問題の最適値と, 最適解の一例を求める.

アイテムの数を $N$ として, $O(N 2^{N/2})$ 時間で求められるので, 容量や価値が大きくても, アイテムの数が少ないときに適している. 他の解法との使い分けは [Base](Base.hpp) を参照.

## Theory

<div class="problem" markdown="1">

0-1 Knapsack 問題
---

* maximize $\displaystyle \sum_{i=1}^N v_i x_i$.
* subject to
  * $\displaystyle \sum_{i=1}^N w_i x_i \leq W$.
  * $x_i \in \lbrace 0, 1 \rbrace$.

</div>

ただし, $v_i, w_i, W$ は非負整数とする.

### 半分全列挙

アイテムを $\lbrace 1, 2, \dots, N \rbrace = A \sqcup B$ と, 大きさが $\lfloor N/2 \rfloor, \lceil N/2 \rceil$ の $2$ つに分ける. $S \subset \lbrace 1, 2, \dots, N \rbrace$ に対して, $v(S) := \displaystyle \sum_{i \in S} v_i, w(S) := \displaystyle \sum_{i \in S} w_i$ とする.

$w(T) \leq w(T')$ かつ $v(T) \geq v(T')$ ならば, $T'$ の代わりに $T$ を使っても損をしない. そこで, $A, B$ それぞれの部分集合のうち重さが $W$ 以下のものを重さの昇順に並べ, それまでの価値の最大値を真に更新するものだけを残す. 残ったものは, 重さの昇順に並べると価値も昇順になっている.

よって, 残った $S \subset A$ を固定したとき, 組み合わせるべき $T \subset B$ は, 残ったもののうち $w(T) \leq W - w(S)$ を満たす最も重いものである. $S$ を重さの昇順に動かすと $W - w(S)$ は単調に減少するので, $T$ は尺取り法によって求められる.

部分集合の列挙に $O(N 2^{N/2})$ 時間, 整列に $O(2^{N/2} \log 2^{N/2}) = O(N 2^{N/2})$ 時間, 尺取り法に $O(2^{N/2})$ 時間かかるので, 全体で $O(N 2^{N/2})$ 時間である.

### 実装

* `A`, `B` が, $A, B$ それぞれの部分集合のうち残ったもののリストである. 部分集合は `mask` にビット列で持つ.

## Contents

### knapsack_01_meet_in_the_middle

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_01_meet_in_the_middle(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity)
```

* 半分全列挙によって, 0-1 Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から推論される. 個数の型 `Q` を変えるときは, `knapsack_01_meet_in_the_middle<ll>(items, capacity)` のように指定する.
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * $w_i \geq 0$
  * $W \geq 0$
  * 重さの総和が型 `W` に収まる.
* **計算量**: $O(N 2^{N/2})$ 時間, $O(2^{N/2})$ 空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27|`Knapsack_01.hpp` から分割し, 自由関数に変更|
|2026/03/28|`Knapsack_01::solve_meet_in_the_middle` の実装|
