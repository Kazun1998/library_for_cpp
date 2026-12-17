---
title: Union Find
documentation_of: //Union_Find/Union_Find.hpp
---

## Outline

無向グラフ $G = (V, E)$ に対して,

* 辺の追加
* $2$ 頂点 $x, y \in V$ に対する連結判定

を高速に行うことができるデータ構造

## Contents

### Constructor

```cpp
Union_Find U(int N)
```

* $N$ 頂点の空グラフを生成する.
* **制約**
  * $N \geq 0$.

### add_vertex

```cpp
int U.add_vertex()
```

* 孤立点を $1$ 個追加する.
* **返り値**
  * 追加した頂点の番号 (追加前の頂点数).
* **計算量**
  * ならし $O(1)$ 時間.

### add_vertices

```cpp
vector<int> U.add_vertices(int k)
```

* 孤立点を $k$ 個追加する. $k \leq 0$ の場合は何もしない.
* **返り値**
  * 追加した頂点の番号の列 (昇順).
* **計算量**
  * ならし $O(k)$ 時間 ($k \geq 0$ のとき).

### find

```cpp
int U.find(int x)
```

* 頂点 $x$ が属する連結成分の代表元を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_representative

```cpp
bool U.is_representative(int x)
```

* 頂点 $x$ が属する連結成分の代表元であるかを判定する.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * $x$ が代表元ならば `true`, そうでなければ `false`.
* **計算量**
  * $O(1)$ 時間.

### representatives

```cpp
vector<int> U.representatives()
```

* 全ての連結成分の代表元の一覧を求める.
* **返り値**
  * 代表元の頂点番号の列 (昇順).
* **計算量**
  * $O(N)$ 時間.

### unite

```cpp
bool U.unite(int x, int y, bool force = false)
```

* 無向辺 $xy$ を追加する.
* **引数**
  * `force` を `true` にすると, 連結成分の代表元を `find(x)` になるようにマージするようになる.
* **注意**
  * `force = true` を使うと, 大きさによるマージが行われず経路圧縮のみになるため, 以降の `find`, `unite`, `size`, `same` の計算量はならし $O(\log N)$ 時間になる.
  * また, `find` の再帰の深さが最悪で $O(N)$ になる.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * $x, y$ が元々非連結ならば `true`, 元々連結ならば `false`.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### size
```cpp
int U.size(int x)
```

* 頂点 $x$ が属する連結成分における頂点数を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### same

```cpp
bool U.same(int x, int y)
```

* 頂点 $x, y$ が連結かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### members

```cpp
vector<int> U.members(int x)
```

* 頂点 $x$ が属する連結成分の頂点の一覧を求める.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * 頂点番号の列. 先頭は $x$ で, それ以降の順序は不定.
* **計算量**
  * 連結成分の頂点数を $K$ として, $O(K)$ 時間.

### group_count

```cpp
int U.group_count()
```

* グラフ $G$ の連結成分の個数を求める.
* **計算量**
  * $O(1)$ 時間.

### groups

```cpp
vector<vector<int>> U.groups()
```

* グラフ $G$ の連結成分ごとの頂点の一覧を求める.
* **返り値**
  * 各連結成分の頂点番号の列. 各列の中は昇順で, 列同士は最小の頂点番号の昇順に並ぶ.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間 (`force = true` を使った場合は, ならし $O(N \log N)$ 時間).
