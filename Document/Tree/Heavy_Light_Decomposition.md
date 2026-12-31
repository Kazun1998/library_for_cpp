---
title: 重軽分解 (Heavy-Light Decomposition)
documentation_of: //Tree/Heavy_Light_Decomposition.hpp
---

## Outline

根付き木 $T = (V, E)$ を, 頂点を連続区間に対応させる形で分解する. これにより, 部分木やパスに関するクエリを, 列上の $O(\log N)$ 個の区間クエリに帰着させることができる.

## Definition

頂点 $v$ を根とする部分木の頂点数を $S_v$ とする.

* 葉でない頂点 $v$ の子のうち $S_c$ が最大のもの $c$ (複数あれば任意の $1$ つ) を $v$ の **heavy child** という.
* $v$ から heavy child への辺を **heavy edge** といい, それ以外の辺を **light edge** という.

heavy edge のみを残すと $T$ は頂点素なパス (heavy path, chain) の集合に分解される. 各パスの最上位の頂点をそのパスの head と呼ぶ.

## Theory

任意の頂点から根に向かうパスに含まれる light edge は高々 $\log_2 N$ 本である (light edge を $1$ 本登るごとに部分木の大きさが $2$ 倍以上になるため). したがって, 任意のパスは $O(\log N)$ 個のパスの一部に分けられる.

DFS で heavy child を最初に訪問して頂点に行きがけ順を振ると, 各パスおよび各部分木が行きがけ順の連続区間になる. パスクエリはパス上の区間を $O(\log N)$ 個, 部分木クエリは $1$ 個の区間クエリに帰着される.

## Constructor

```cpp
Heavy_Light_Decomposition(const Tree &T)
```

* `Tree` から重軽分解を構築する.
* **引数**
  * `T`: 対象となる `Tree`. 事前に `seal()` している必要がある.
* **計算量**: $O(N)$ 時間.

## Members

* `vector<int> heavy_child`: heavy child (葉なら $-1$).
* `vector<int> head`: 各頂点が属するパスの最上位の頂点.
* `vector<int> in_time`: 頂点 $x$ が行きがけ順で何番目か ($0$-indexed). 頂点自身の番号 $x$ とは別物で, セグメント木などの添字にはこちらを使う.
* `vector<int> out_time`: 頂点 $x$ の部分木に含まれる頂点の行きがけ順の最大値 $+ 1$.
* `vector<int> order`: 行きがけ順で $i$ 番目の頂点 (`in_time` の逆写像, `order[in_time[x]] == x`).

## Methods

### index

```cpp
int index(const int &x) const
```

* 頂点 $x$ が行きがけ順で何番目か ($0$-indexed) を返す. **計算量**: $O(1)$ 時間.

### subtree_range

```cpp
pair<int, int> subtree_range(const int &x, bool edge = false) const
```

* 頂点 $x$ を根とする部分木に対応する半開区間 $[l, r)$ を返す.
* `edge = true` の場合, 辺を子側の頂点に割り当てているとみなし, $x$ の親への辺 ($x$ 自身) を除いた区間を返す.
* **計算量**: $O(1)$ 時間.

### lowest_common_ancestor

```cpp
int lowest_common_ancestor(int x, int y) const
```

* $x, y$ の最小共通祖先を返す. **計算量**: $O(\log N)$ 時間.

### distance

```cpp
int distance(int x, int y) const
```

* $x, y$ 間の距離 (辺の本数) を返す. **計算量**: $O(\log N)$ 時間.

### level_ancestor

```cpp
int level_ancestor(int x, int k) const
```

* $x$ から $k$ 個上の先祖を返す. 存在しない場合 ($k < 0$ または $k$ が $x$ の深さより大きい) は $-1$.
* **計算量**: $O(\log N)$ 時間.

### path_ranges

```cpp
vector<tuple<int, int, bool>> path_ranges(int u, int v, bool edge = false) const
```

* $u$ から $v$ へのパスを, 行きがけ順上の半開区間 $[l, r)$ の列に分解する.
* **引数**
  * `edge`: `false` なら頂点に対するパス, `true` なら辺 (子側の頂点に割り当てる) に対するパスとみなす. `true` の場合, LCA は含まれない.
* **返り値**: `(l, r, rev)` の列で, $u$ から $v$ へ辿る順に並ぶ. `rev = false` なら行きがけ順が $l, l+1, \dots, r-1$ の頂点を, `rev = true` なら $r-1, r-2, \dots, l$ の頂点をこの順に辿る. 非可換なモノイドでは, `rev` に応じて逆順の積を持つデータ構造を使い分ける.
* **計算量**: $O(\log N)$ 時間 (区間の個数も $O(\log N)$).

## Examples

[[Library Checker] Jump on Tree](https://judge.yosupo.jp/problem/jump_on_tree)

`lowest_common_ancestor` と `level_ancestor` を用いて解く.

## History

|日付|内容|
|:---:|:---|
|2026/09/30| 実装 |
