---
title: 0-1 Knapsack 問題 (価値に着目した動的計画法)
documentation_of: //Knapsack/Knapsack_01_by_Value.hpp
---

## Outline

各アイテムを高々 $1$ 個しか使えない Knapsack 問題である 0-1 Knapsack 問題の最適値と, 最適解の一例を求める.

アイテムの数を $N$, 価値の総和を $V$ として, $O(NV)$ 時間で求められるので, 容量が大きくても, 価値の総和が小さいときに適している. 他の解法との使い分けは [Base](Base.hpp) を参照.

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

### 価値に着目した動的計画法

$V := \displaystyle \sum_{i=1}^N v_i$ とする. $0 \leq i \leq N, 0 \leq v \leq V$ に対して, アイテム $1, 2, \dots, i$ から価値の総和がちょうど $v$ になるように選ぶときの, 重さの総和の最小値を $g(i, v)$ とする. ただし, そのような選び方が存在しないときは $g(i, v) = \infty$ とする.

<div class="proposition" markdown="1">

命題 1
---

$g(0, 0) = 0$ であり, $v \geq 1$ のとき $g(0, v) = \infty$ である. また, $i \geq 1$ のとき, 以下が成り立つ.

$$
  g(i, v) = \begin{cases}
    g(i - 1, v) & (v_i > v) \\
    \min(g(i - 1, v), g(i - 1, v - v_i) + w_i) & (v_i \leq v)
  \end{cases}
$$

さらに, 0-1 Knapsack 問題の最適値は, $g(N, v) \leq W$ を満たす最大の $v$ である.

</div>

<div class="proof" markdown="1">

証明
---

$i = 0$ のとき, 使えるアイテムは無いので, 実現できる価値の総和は $0$ のみであり, そのときの重さの総和は $0$ である.

$i \geq 1$ とする. アイテム $i$ を使わない選び方における最小値は $g(i - 1, v)$ である. アイテム $i$ を使う選び方は $v_i \leq v$ のときに限り存在し, 残りのアイテム $1, 2, \dots, i - 1$ の価値の総和はちょうど $v - v_i$ なので, 最小値は $g(i - 1, v - v_i) + w_i$ である. $g(i, v)$ はこれらのうち小さい方である.

$g(N, v) \leq W$ であることは, 価値の総和が $v$ で, 重さの総和が $W$ 以下であるような選び方が存在することと同値である. よって, このような $v$ の最大値が最適値である.

</div>

$g$ の引数の組は $(N + 1)(V + 1)$ 個なので, 最適値は $O(NV)$ 時間で求められる. 重さの総和が $W$ を超える選び方は不要なので, $W$ を超える値は全て $W + 1$ とみなしてよい.

最適解は, $v$ を最適値として $i = N, N - 1, \dots, 1$ の順に次のように復元できる. $g(i, v) = g(i - 1, v)$ ならば, アイテム $i$ を使わずに重さの最小値を達成できるので $x_i = 0$ とする. そうでなければ, 命題 1 より $g(i, v) = g(i - 1, v - v_i) + w_i$ なので, $x_i = 1$ として $v$ を $v - v_i$ に置き換える.

### 実装

* `dp[i][v]` が $g(i, v)$ に対応する. ただし, $W$ を超える値は `capacity + 1` で表す.

## Contents

### knapsack_01_by_value

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_01_by_value(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity)
```

* 価値に着目した動的計画法によって, 0-1 Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から推論される. 個数の型 `Q` を変えるときは, `knapsack_01_by_value<ll>(items, capacity)` のように指定する.
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * $v_i \geq 0, w_i \geq 0$
  * $W \geq 0$
  * $W + 1$ が型 `W` に収まる.
* **計算量**: $O(NV)$ 時間, $O(NV)$ 空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27|`Knapsack_01.hpp` から分割し, 自由関数に変更|
|2026/01/04|`Knapsack_01::solve_by_value` の実装|
