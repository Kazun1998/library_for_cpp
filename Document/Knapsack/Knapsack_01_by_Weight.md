---
title: 0-1 Knapsack 問題 (容量に着目した動的計画法)
documentation_of: //Knapsack/Knapsack_01_by_Weight.hpp
---

## Outline

各アイテムを高々 $1$ 個しか使えない Knapsack 問題である 0-1 Knapsack 問題の最適値と, 最適解の一例を求める.

アイテムの数を $N$, 容量を $W$ として, $O(NW)$ 時間で求められるので, 容量が小さいときに適している. 他の解法との使い分けは [Base](Base.hpp) を参照.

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

### 容量に着目した動的計画法

$0 \leq i \leq N, 0 \leq w \leq W$ に対して, 使えるアイテムを $1, 2, \dots, i$, 容量を $w$ に制限したときの最適値を $f(i, w)$ とする. 求めるべき値は $f(N, W)$ である.

<div class="proposition" markdown="1">

命題 1
---

$f(0, w) = 0$ である. また, $i \geq 1$ のとき, 以下が成り立つ.

$$
  f(i, w) = \begin{cases}
    f(i - 1, w) & (w_i > w) \\
    \max(f(i - 1, w), f(i - 1, w - w_i) + v_i) & (w_i \leq w)
  \end{cases}
$$

</div>

<div class="proof" markdown="1">

証明
---

$i = 0$ のとき, 使えるアイテムは無いので, $f(0, w) = 0$ である.

$i \geq 1$ とする. アイテム $i$ を使わない詰め方における最適値は $f(i - 1, w)$ である. アイテム $i$ を使う詰め方は $w_i \leq w$ のときに限り存在し, 残りのアイテム $1, 2, \dots, i - 1$ の重さの総和は $w - w_i$ 以下であればよいので, 最適値は $f(i - 1, w - w_i) + v_i$ である. $f(i, w)$ はこれらのうち大きい方である.

</div>

$f$ の引数の組は $(N + 1)(W + 1)$ 個であり, それぞれ $O(1)$ 時間で計算できるので, $f(N, W)$ は $O(NW)$ 時間で求められる.

最適解は, $w = W$ から始めて $i = N, N - 1, \dots, 1$ の順に次のように復元できる. $f(i, w) = f(i - 1, w)$ ならば, アイテム $i$ を使わずに最適値を達成できるので $x_i = 0$ とする. そうでなければ, 命題 1 より $f(i, w) = f(i - 1, w - w_i) + v_i$ なので, $x_i = 1$ として $w$ を $w - w_i$ に置き換える.

### 実装

* `dp[i][w]` が $f(i, w)$ に対応する.

## Contents

### knapsack_01_by_weight

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_01_by_weight(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity)
```

* 容量に着目した動的計画法によって, 0-1 Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から推論される. 個数の型 `Q` を変えるときは, `knapsack_01_by_weight<ll>(items, capacity)` のように指定する.
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * $w_i \geq 0$
  * $W \geq 0$
* **計算量**: $O(NW)$ 時間, $O(NW)$ 空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27|`Knapsack_01.hpp` から分割し, 自由関数に変更|
|2026/01/04|`Knapsack_01::solve_by_weight` の実装|
