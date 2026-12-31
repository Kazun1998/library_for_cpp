---
title: Knapsack 問題
documentation_of: //Knapsack/Knapsack_Infinity.hpp
---

## Outline

各アイテムを何個でも使える Knapsack 問題の最適値と, 最適解の一例を求める.

アイテムの数を $N$, 容量を $W$ として, $O(NW)$ 時間で求められる.

## Theory

<div class="problem" markdown="1">

Knapsack 問題
---

* maximize $\displaystyle \sum_{i=1}^N v_i x_i$.
* subject to
  * $\displaystyle \sum_{i=1}^N w_i x_i \leq W$.
  * $x_i \in \mathbb{N}$.

</div>

ただし, $v_i, w_i, W$ は非負整数とする.

$w_i = 0$ であるアイテム $i$ は, 容量を消費せずにいくらでも使える. そのため, $v_i > 0$ ならば最適値は存在せず, $v_i = 0$ ならば使う必要がない. 以下, 全ての $i$ について $w_i \geq 1$ とする.

### 容量に着目した動的計画法

$0 \leq i \leq N, 0 \leq w \leq W$ に対して, 使えるアイテムを $1, 2, \dots, i$, 容量を $w$ に制限したときの最適値を $f(i, w)$ とする. 求めるべき値は $f(N, W)$ である.

<div class="proposition" markdown="1">

命題 1
---

$f(0, w) = 0$ である. また, $i \geq 1$ のとき, 以下が成り立つ.

$$
  f(i, w) = \begin{cases}
    f(i - 1, w) & (w_i > w) \\
    \max(f(i - 1, w), f(i, w - w_i) + v_i) & (w_i \leq w)
  \end{cases}
$$

</div>

<div class="proof" markdown="1">

証明
---

$i = 0$ のとき, 使えるアイテムは無いので, $f(0, w) = 0$ である.

$i \geq 1$ とする. アイテム $i$ を $1$ 個も使わない詰め方における最適値は $f(i - 1, w)$ である. アイテム $i$ を $1$ 個以上使う詰め方は $w_i \leq w$ のときに限り存在する. この詰め方からアイテム $i$ を $1$ 個取り除いたものは, アイテム $1, 2, \dots, i$ を使う容量 $w - w_i$ の詰め方であり, 逆も成り立つ. よって, この場合の最適値は $f(i, w - w_i) + v_i$ である. $f(i, w)$ はこれらのうち大きい方である.

</div>

0-1 Knapsack 問題の漸化式との違いは, アイテム $i$ を使った後も再びアイテム $i$ を使えるので, $f(i - 1, w - w_i)$ ではなく $f(i, w - w_i)$ を参照することである. $w_i \geq 1$ なので, $w$ の昇順に計算すればよい.

$f$ の引数の組は $(N + 1)(W + 1)$ 個であり, それぞれ $O(1)$ 時間で計算できるので, $f(N, W)$ は $O(NW)$ 時間で求められる.

最適解は, $w = W$ から始めて $i = N, N - 1, \dots, 1$ の順に, $f(i, w) \neq f(i - 1, w)$ である間, $x_i$ を $1$ 増やして $w$ を $w - w_i$ に置き換えることを繰り返すことで復元できる. 繰り返しの度に $w$ は $1$ 以上減るので, 復元は $O(N + W)$ 時間で終わる.

### 実装

* `dp[i][w]` が $f(i, w)$ に対応する.

## Contents

### knapsack_infinity_by_weight

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_infinity_by_weight(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity)
```

* 容量に着目した動的計画法によって, Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から推論される. 個数の型 `Q` を変えるときは, `knapsack_infinity_by_weight<ll>(items, capacity)` のように指定する.
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * $w_i \geq 0$
  * $W \geq 0$
  * $w_i = 0$ かつ $v_i > 0$ であるアイテムが存在しない. 存在するときは, 例外 `NotExist` が送出される.
* **計算量**: $O(NW)$ 時間, $O(NW)$ 空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27| クラス `Knapsack_Infinity` を廃止し, 自由関数に変更. 重さが $0$ のアイテムがあると停止しないことがある不具合を修正 |
|2026/03/28| Knapsack_Infinity の実装 |
