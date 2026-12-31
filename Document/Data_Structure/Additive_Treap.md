---
title: 加法的 Treap
documentation_of: //Data_Structure/Additive_Treap.hpp
---

## Outline

総和を求められる順序付き多重集合. 平衡二分探索木の $1$ つである [Treap](Treap.hpp) の各ノードに, 部分木のキーの総和を持たせることで実現する.

多重集合の要素数を $N$ として, 以下の操作などを期待 $O(\log N)$ 時間で行うことができる.

* 要素の追加, 削除
* 小さい方から $k$ 番目の要素の取得
* ある範囲にある要素の個数と総和の計算
* 大きい方 (小さい方) から $k$ 個の要素の総和の計算
* 小さい方から $l$ 番目以上 $r$ 番目未満の要素の総和の計算
* 小さい方からの累積和が一定値以上になる位置の検索 (全ての要素が非負の場合)

## Theory

Treap の定義と, `split`, `merge` の方法, 期待計算量については [Treap](Treap.hpp) を参照. ただし, 多重集合を扱うため, 等しいキーを持つノードが複数存在することを許す. すなわち, 二分探索木としての条件を次のように緩める.

* 任意のノード $v$ に対して, $v$ の左部分木のすべてのキーは $v$ のキー以下であり, 右部分木のすべてのキーは $v$ のキー以上である.

### 部分木の総和

以下, キーは加法と全順序を持つ可換群 $G$ の元とする.

<div class="definition" markdown="1">

定義 1
---

各ノードが $G$ の元をキーとして持つ二分木を考える. ノード $v$ のキーを $\kappa(v)$, 左の子を $l(v)$, 右の子を $r(v)$ と書く. $v$ を根とする部分木のノードの個数を $s(v)$, キーの総和を $w(v)$ と書く. また, 空の木 $\emptyset$ に対しては $s(\emptyset) := 0, w(\emptyset) := 0$ とする.

</div>

任意のノード $v$ に対して,

$$ s(v) = s(l(v)) + 1 + s(r(v)), \quad w(v) = w(l(v)) + \kappa(v) + w(r(v)) $$

である. よって, 子の値が正しければ $s(v), w(v)$ は $O(1)$ 時間で計算できる. `split`, `merge` で部分木が変化するノードは再帰で訪れるノードに限られるので, 再帰から戻るときに再計算することで, 計算量を変えずに $s, w$ を管理できる.

<div class="proposition" markdown="1">

命題 2
---

$v$ を根とする二分木のキーを通りがけ順 (左部分木, 根, 右部分木の順) に並べた列を $(a_0, a_1, \dots, a_{n-1})$ とし, $0 \leq k \leq n$ に対して, 先頭 $k$ 個の和を $P_v(k) := \displaystyle \sum_{i=0}^{k-1} a_i$ とする. $m := s(l(v))$ とすると, 以下が成り立つ.

$$ P_v(k) = \begin{cases}
  P_{l(v)}(k) & (k \leq m) \\
  w(l(v)) + \kappa(v) + P_{r(v)}(k - m - 1) & (k > m)
\end{cases} $$

ただし, $P_\emptyset(0) := 0$ とする.

</div>

<div class="proof" markdown="1">

証明
---

通りがけ順の定義より, $(a_0, \dots, a_{m-1})$ は左部分木の列, $a_m = \kappa(v)$, $(a_{m+1}, \dots, a_{n-1})$ は右部分木の列である. $k \leq m$ のとき, 先頭 $k$ 個はすべて左部分木に属する. $k > m$ のとき, 先頭 $k$ 個は左部分木のすべてと根, および右部分木の先頭 $k - m - 1$ 個からなる. よって, 主張が成り立つ.

</div>

二分探索木では, 通りがけ順に並べたキーの列は昇順である. よって, 命題 2 を根から繰り返し適用することで, 小さい方から $k$ 個の要素の総和を, 木の高さに比例する時間で求められる.

「$x$ 未満の要素」のように, ある値を境にそれより小さい側にある要素の全体は, 昇順の列の先頭 $k$ 個である. $k$ が事前に分からなくても, $k > m$ であることは根のキー $\kappa(v)$ が条件を満たすことと同値なので, 同じ手順で個数と総和を同時に求められる. 範囲にある要素の個数と総和は, 上端側と下端側の $2$ つの結果の差で求められる.

### 累積和に関する二分探索

<div class="proposition" markdown="1">

命題 3
---

$(a_0, a_1, \dots, a_{n-1})$ を $v$ を根とする二分木のキーを通りがけ順に並べた列とし, 全ての $i$ に対して $a_i \geq 0$ とする. $0 < t \leq w(v)$ に対して, $a_0 + a_1 + \dots + a_i \geq t$ を満たす最小の $i$ を $I_v(t)$ とする. $m := s(l(v))$ とすると, 以下が成り立つ.

$$ I_v(t) = \begin{cases}
  I_{l(v)}(t) & (t \leq w(l(v))) \\
  m & (w(l(v)) < t \leq w(l(v)) + \kappa(v)) \\
  m + 1 + I_{r(v)}(t - w(l(v)) - \kappa(v)) & (w(l(v)) + \kappa(v) < t)
\end{cases} $$

</div>

<div class="proof" markdown="1">

証明
---

$S_i := a_0 + a_1 + \dots + a_i$ とおく. 全ての $a_i$ は非負なので, $S_i$ は $i$ について広義単調増加である. また, $m \geq 1$ のとき $S_{m-1} = w(l(v))$ であり, $S_m = w(l(v)) + \kappa(v)$ である.

* $t \leq w(l(v))$ のとき: $w(l(v)) \geq t > 0$ より $m \geq 1$ であり, $S_{m-1} \geq t$ なので, 求める $i$ は $m - 1$ 以下である. よって, 左部分木における答えと一致する.
* $w(l(v)) < t \leq w(l(v)) + \kappa(v)$ のとき: $i < m$ ならば $S_i \leq w(l(v)) < t$ であり, $S_m \geq t$ なので, 求める $i$ は $m$ である.
* $w(l(v)) + \kappa(v) < t$ のとき: $i \leq m$ ならば $S_i \leq S_m < t$ なので, 求める $i$ は $m + 1$ 以上である. $i \geq m + 1$ に対して, $S_i \geq t$ は $a_{m+1} + \dots + a_i \geq t - w(l(v)) - \kappa(v)$ と同値なので, 右部分木における答えに $m + 1$ を加えたものと一致する.

</div>

### 実装

ノードを表す構造体 `Node` のメンバー変数は, 以下のように対応する.

* `key`: $\kappa(v)$
* `size`: $s(v)$
* `weight`: $w(v)$
* `left`, `right`: $l(v), r(v)$
* `priority`: 優先度

## Contents

以下, 多重集合の要素数を $N$, 要素を昇順に並べた列を $A = (A_0, A_1, \dots, A_{N-1})$ とする. 計算量は, `T` の演算と比較が $O(1)$ 時間でできるとしたときのものである.

`T` には, 比較演算と `+`, `-`, `+=`, `-=` が定義されていて, `T(0)` が加法の単位元である必要がある. 総和が `T` でオーバーフローしないように注意すること.

### Constructor

```cpp
Additive_Treap<T>()
Additive_Treap<T>(std::initializer_list<T> init_list)
Additive_Treap<T>(Iterator first, Iterator last)
Additive_Treap<T>(const Container& container)
```

* 多重集合を生成する. 引数がある場合は, その要素をすべて追加する.
* コピーは禁止されている.
* **計算量**
  * 要素数を $N$ として, 期待 $O(N \log N)$ 時間.

### insert

```cpp
bool insert(const T key)
```

* `key` を $1$ 個追加する. すでに同じ値が存在しても追加される.
* **返り値**
  * 常に `true`.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### erase

```cpp
bool erase(const T key)
```

* `key` が存在するならば, $1$ 個だけ削除する.
* **返り値**
  * 削除した場合は `true`, 存在しなかった場合は `false`.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### discard

```cpp
int discard(const T key)
```

* `key` をすべて削除する.
* **返り値**
  * 削除した個数.
* **計算量**
  * 削除した個数を $C$ として, 期待 $O(C + \log N)$ 時間.

### clear

```cpp
void clear()
```

* 要素をすべて削除する.
* **計算量**
  * $O(N)$ 時間.

### size / empty

```cpp
size_t size() const
bool empty() const
```

* `size`: 要素数 $N$ を求める.
* `empty`: 空かどうかを判定する.
* **計算量**
  * $O(1)$ 時間.

### contains / count

```cpp
bool contains(const T key) const
int count(const T key) const
```

* `contains`: `key` が含まれているかどうかを判定する.
* `count`: `key` の個数を求める.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### query / count_less / less_sum

```cpp
pair<int, T> query(const T x, bool equal = false) const
int count_less(const T x, bool equal = false) const
T less_sum(const T x, bool equal = false) const
```

* $x$ 未満の要素について, `count_less` は個数, `less_sum` は総和, `query` は個数と総和の組を求める.
* **引数**
  * `equal`: `true` にすると, 「未満」が「以下」に置き換わる.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### count_more / more_sum

```cpp
int count_more(const T x, bool equal = false) const
T more_sum(const T x, bool equal = false) const
```

* $x$ より大きい要素について, `count_more` は個数, `more_sum` は総和を求める.
* **引数**
  * `equal`: `true` にすると, 「より大きい」が「以上」に置き換わる.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### query_range / count_range / range_sum

```cpp
pair<int, T> query_range(const T l, const T r, bool l_equal = true, bool r_equal = false) const
int count_range(const T l, const T r, bool l_equal = true, bool r_equal = false) const
T range_sum(const T l, const T r, bool l_equal = true, bool r_equal = false) const
```

* $l$ 以上 $r$ 未満の要素について, `count_range` は個数, `range_sum` は総和, `query_range` は個数と総和の組を求める.
* **引数**
  * `l_equal`: 下端 $l$ を含むか? `false` にすると, 「$l$ 以上」が「$l$ より大きい」に置き換わる.
  * `r_equal`: 上端 $r$ を含むか? `true` にすると, 「$r$ 未満」が「$r$ 以下」に置き換わる.
* **返り値**
  * $l > r$ のときは, 個数, 総和ともに $0$ である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### all_sum

```cpp
T all_sum() const
```

* 全ての要素の総和を求める.
* **計算量**
  * $O(1)$ 時間.

### rank_sum

```cpp
T rank_sum(int l, int r) const
```

* 小さい方から $l$ 番目以上 $r$ 番目未満 (0-indexed) の要素の総和 $A_l + A_{l+1} + \dots + A_{r-1}$ を求める.
* **返り値**
  * $l \geq r$ のときは $0$ である.
  * $0$ 番目より前や $N$ 番目以降の範囲は無視される. `kth` とは異なり, 負の番号は末尾からの位置とはみなされない.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### best_sum / worst_sum

```cpp
T best_sum(int k) const
T worst_sum(int k) const
```

* `best_sum`: 大きい方から $k$ 個の要素の総和 $A_{N-k} + \dots + A_{N-2} + A_{N-1}$ を求める. `rank_sum(N - k, N)` と等しい.
* `worst_sum`: 小さい方から $k$ 個の要素の総和 $A_0 + A_1 + \dots + A_{k-1}$ を求める. `rank_sum(0, k)` と等しい.
* **返り値**
  * $k \leq 0$ のときは $0$, $k \geq N$ のときは全ての要素の総和である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### last_sum / first_sum

```cpp
T last_sum(int k) const
T first_sum(int k) const
```

* `last_sum` は `best_sum` の, `first_sum` は `worst_sum` の別名である.

### bisect_by_sum

```cpp
int bisect_by_sum(T target) const
```

* $A_0 + A_1 + \dots + A_i \geq$ `target` を満たす最小の $i$ を求める.
* **返り値**
  * `target` が $0$ 以下のときは $0$ である.
  * `target` が全ての要素の総和より大きいときは $N$ である.
* **制約**
  * 全ての要素は非負である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### kth / safe_kth / operator[]

```cpp
T kth(int k) const
std::optional<T> safe_kth(int k) const
T operator[](int k) const
```

* 小さい方から $k$ 番目 (0-indexed) の要素 $A_k$ を求める. $k < 0$ のときは $A_{N+k}$ を求める. 例えば, $k = -1$ のときは最大値である.
* **制約**
  * $-N \leq k < N$. 満たさない場合, `kth` と `operator[]` は `std::out_of_range` を送出し, `safe_kth` は `std::nullopt` を返す.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### kth_min / kth_max

```cpp
T kth_min(int k) const
T kth_max(int k) const
```

* `kth_min`: 小さい方から $k$ 番目 (0-indexed) の要素を求める.
* `kth_max`: 大きい方から $k$ 番目 (0-indexed) の要素を求める.
* **制約**
  * $0 \leq k < N$.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### min / max

```cpp
T min() const
T max() const
```

* 最小値, 最大値を求める.
* **制約**
  * $N \geq 1$ (満たさない場合は `std::out_of_range` が送出される).
* **計算量**
  * 期待 $O(\log N)$ 時間.

### pop_min / pop_max

```cpp
T pop_min()
T pop_max()
```

* 最小値, 最大値を $1$ 個削除する.
* **返り値**
  * 削除した値.
* **制約**
  * $N \geq 1$ (満たさない場合は `std::out_of_range` が送出される).
* **計算量**
  * 期待 $O(\log N)$ 時間.

### next / previous

```cpp
std::optional<T> next(const T x, bool equal = false) const
std::optional<T> previous(const T x, bool equal = false) const
```

* `next`: $x$ より大きい要素のうち, 最小のものを求める.
* `previous`: $x$ 未満の要素のうち, 最大のものを求める.
* **引数**
  * `equal`: `true` にすると, `next` の「より大きい」が「以上」に, `previous` の「未満」が「以下」に置き換わる.
* **返り値**
  * 該当する要素が存在しない場合は `std::nullopt` である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| `rank_sum` を実装 <br> document の作成 |
|2026/12/29| コピーを禁止 |
|2026/06/21| `pop_min`, `pop_max` を実装 |
|2026/06/14| Additive_Treap 実装 |
