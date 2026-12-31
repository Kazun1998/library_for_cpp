---
title: 個数制限付き Knapsack 問題
documentation_of: //Knapsack/Knapsack_Limitation.hpp
---

## Outline

アイテムごとに使える個数の上限がある Knapsack 問題の最適値と, 最適解の一例を求める.

同じアイテムを $2$ 冪個ずつまとめることで, [0-1 Knapsack 問題](Knapsack_01_by_Weight.hpp) に帰着させる.

## Theory

<div class="problem" markdown="1">

個数制限付き Knapsack 問題
---

* maximize $\displaystyle \sum_{i=1}^N v_i x_i$.
* subject to
  * $\displaystyle \sum_{i=1}^N w_i x_i \leq W$.
  * $0 \leq x_i \leq m_i, x_i \in \mathbb{N}$.

</div>

ただし, $v_i, w_i, m_i, W$ は非負整数とする.

### 0-1 Knapsack 問題への帰着

アイテム $i$ を $m_i$ 個の別々のアイテムとみなせば 0-1 Knapsack 問題になるが, アイテムの数が $\displaystyle \sum_{i=1}^N m_i$ 個になってしまう. 次の命題によって, これを減らすことができる.

<div class="proposition" markdown="1">

命題 1
---

$m$ を正の整数とし, $2^l - 1 \leq m$ を満たす最大の整数 $l$ を取り, $r := m - (2^l - 1)$ とする. このとき, 整数 $x$ について, 以下は同値である.

* (a) $0 \leq x \leq m$ である.
* (b) $x$ は, $l + 1$ 個の整数 $2^0, 2^1, \dots, 2^{l-1}, r$ からいくつか (0 個でもよい) を選んだ和として表せる.

</div>

<div class="proof" markdown="1">

証明
---

**(b) ならば (a)**

$r \geq 0$ であり, $l + 1$ 個の整数の総和は $(2^l - 1) + r = m$ なので, 成り立つ.

**(a) ならば (b)**

$2$ 進法により, $0$ 以上 $2^l - 1$ 以下の整数は, $2^0, 2^1, \dots, 2^{l-1}$ からいくつか選んだ和として表せる. これに $r$ を加えることで, $r$ 以上 $r + (2^l - 1) = m$ 以下の整数も表せる.

$l$ の最大性より $m < 2^{l+1} - 1$ なので, $r < 2^l$ である. よって, これら $2$ つの範囲は $0$ 以上 $m$ 以下の整数を全て覆う.

</div>

そこで, アイテム $i$ を, 命題 1 の各整数 $k$ (ただし, $k = 0$ は除く) に対する「価値 $k v_i$, 重さ $k w_i$ のアイテム」に置き換える. すると, 個数制限付き Knapsack 問題は 0-1 Knapsack 問題に帰着される. アイテム $i$ から作られるアイテムの数は $O(\log (m_i + 1))$ 個である.

また, $w_i \geq 1$ のとき, 容量の制約から $x_i \leq \left \lfloor W / w_i \right \rfloor$ なので, $m_i$ を $\min \left(m_i, \left \lfloor W / w_i \right \rfloor \right)$ に置き換えてもよい.

### 実装

* `reduced_items` が, 置き換えた後のアイテムのリストである. 各アイテムの `id` は, 元のアイテムの番号 $i$ と, まとめた個数 $k$ の組である.

## Contents

### knapsack_limitation_by_weight

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_limitation_by_weight(const vector<Item<I, V, W>> &items, const vector<Q> &limit, const type_identity_t<W> capacity)
```

* 0-1 Knapsack 問題に帰着させて, 個数制限付き Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から, 個数の型 `Q` は `limit` から推論される. `limit` に `{3, 2}` のような初期化子リストを直接渡すときは, `Q` は `int` になる.
* **引数**
  * `limit`: 各アイテムの個数の上限 $m_i$ のリスト (順番は `items` と同じ)
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * `limit` の長さは `items` の長さと等しい.
  * $w_i \geq 0$
  * $W \geq 0$
* **計算量**: $c_i$ を, $w_i \geq 1$ のとき $\min \left(m_i, \left \lfloor W / w_i \right \rfloor \right)$, $w_i = 0$ のとき $m_i$ として, $\displaystyle O \left(W \sum_{i=1}^N \log (c_i + 1) \right)$ 時間・空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27| クラス `Knapsack_Limitation` を廃止し, 自由関数に変更. 識別子の型が整数でないとコンパイルできない不具合と, 個数の上限が大きいとオーバーフローする不具合を修正 |
|2026/12/13| 個数の型が `long long` のときにコンパイルできない不具合を修正 |
|2026/03/29| Knapsack_Limitation の実装 |
