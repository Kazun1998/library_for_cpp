---
title: 色付き Union Find
documentation_of: //Union_Find/Coloring_Union_Find.hpp
---

## Outline

各連結成分が色を持つ [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) である. 色はモノイド $M$ の元であり, 連結成分を併合すると, 色もモノイドの演算で結合される.

* 辺の追加 (色の結合を含む)
* 頂点 $x$ が属する連結成分の色の取得, 変更, 結合

を高速に行うことができる. 頂点数を $N$ とし, 色の結合とコピーが $O(1)$ 時間であれば, いずれもならし $O(\alpha(N))$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$(M, \ast, e)$ をモノイド, $G = (V, E)$ を無向グラフとする. $G$ の各連結成分 $\Gamma$ に $M$ の元 $c(\Gamma)$ を対応させる写像 $c$ を, $G$ の連結成分の色付けといい, $c(\Gamma)$ を $\Gamma$ の色という.

</div>

色付けは, グラフに対する次の操作に合わせて更新する.

* **頂点の追加**: 追加した頂点だけからなる連結成分の色を, 指定した元 (指定がなければ $e$) にする.
* **辺** $xy$ **の追加**: $x, y$ が属する連結成分 $\Gamma_x, \Gamma_y$ が異なる場合, 併合した連結成分の色を $c(\Gamma_x) \ast c(\Gamma_y)$ にする. 同じ場合は何も変えない.
* **色の結合**: $a \in M$ に対して, $x$ が属する連結成分の色 $c(\Gamma_x)$ を $c(\Gamma_x) \ast a$ にする.
* **色の変更**: $a \in M$ に対して, $x$ が属する連結成分の色を $a$ にする.

$M$ が可換でない場合, 色は操作の順序に依存する. $M$ が可換な場合は, 次の命題のように, 色は順序に依存しない.

<div class="proposition" markdown="1">

命題 2
---

$M$ は可換モノイドとし, 色の変更は行わないとする. 頂点 $v$ を追加した (最初から存在する場合も含む) ときの色を $c_0(v)$ とする. このとき, 各連結成分 $\Gamma$ の色 $c(\Gamma)$ は, $c_0(v) ~ (v \in \Gamma)$ の全てと, $\Gamma$ の頂点を指定して行った色の結合の元 $a$ の全ての積である.

</div>

<div class="proof" markdown="1">

証明
---

操作の回数に関する数学的帰納法で示す.

操作を行う前は, 各連結成分は $1$ 頂点 $v$ からなり, その色は $c_0(v)$ なので成立する.

* 頂点の追加: 追加した連結成分の色は $c_0(v)$ であり, 他の連結成分は変わらないので成立する.
* 辺の追加: $\Gamma_x \neq \Gamma_y$ のとき, $\Gamma_x$ と $\Gamma_y$ は交わらないので, 帰納法の仮定と可換性により, $c(\Gamma_x) \ast c(\Gamma_y)$ は $\Gamma_x \cup \Gamma_y$ についての主張の積である. $\Gamma_x = \Gamma_y$ のときは何も変わらない.
* 色の結合: $c(\Gamma_x)$ に $a$ を掛けるので, 帰納法の仮定により成立する.

</div>

### 実装の方針

色は, 各連結成分の代表元にだけ持たせる. 併合のときは, 併合前の $2$ つの代表元の色を結合して, 併合後の代表元に書き込む. したがって, 通常の Union Find に $1$ 回の結合が増えるだけであり, 計算量は変わらない.

## Contents

`Coloring_Union_Find` は `Union_Find` の派生クラスである. ここに挙げていないメソッド (`find`, `same`, `size`, `members`, `groups`, `representatives`, `group_count` など) は [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) と同じである.

以下では, 頂点数を $N$ とする. 計算量は, 色の結合とコピーが $O(1)$ 時間であるとした場合のものである.

### テンプレート引数

```cpp
template<class Color, auto merge, auto unit>
```

* `Color`: 色の型.
* `merge`: 色の結合 $\ast$. `Color merge(Color a, Color b)` の形で呼び出せるもの.
* `unit`: 単位元 $e$.
* **制約**
  * `(Color, merge, unit)` はモノイドである. 可換でなくてもよい.
  * `unit` をテンプレート引数にするので, `Color` は非型テンプレート引数にできる型である必要がある (`std::string` や `std::vector` は使えない).

### Constructor

```cpp
Coloring_Union_Find<Color, merge, unit> U(int n)
Coloring_Union_Find<Color, merge, unit> U(vector<Color> colors)
```

* 空グラフを生成する.
  * 前者は $n$ 頂点で, 全ての色が `unit` である.
  * 後者は頂点数が `colors` の長さで, 頂点 $i$ の色が `colors[i]` である.
* **制約**
  * $n \geq 0$.
* **計算量**
  * $O(N)$ 時間.

### add_vertex

```cpp
int U.add_vertex()
int U.add_vertex(Color color)
```

* 孤立点を $1$ 個追加する. 色は, 前者は `unit`, 後者は `color` である.
* **返り値**
  * 追加した頂点の番号.
* **計算量**
  * ならし $O(1)$ 時間.

`add_vertices(k)` で追加した頂点の色は `unit` である.

### unite

```cpp
bool U.unite(int x, int y, bool force = false)
```

* 無向辺 $xy$ を追加する. $x, y$ が元々非連結ならば, 併合後の色を `merge(x 側の色, y 側の色)` にする.
* **引数**
  * `force`: [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) の `unite` と同じ. 色を結合する順序には影響しない.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * $x, y$ が元々非連結ならば `true`, 元々連結ならば `false`.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### get

```cpp
Color U.get(int x)
```

* 頂点 $x$ が属する連結成分の色を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### set

```cpp
void U.set(int x, Color color)
```

* 頂点 $x$ が属する連結成分の色を `color` に変更する.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### merge_color

```cpp
void U.merge_color(int x, const Color &color)
```

* 頂点 $x$ が属する連結成分の色を `merge(今の色, color)` にする.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### group_colors

```cpp
vector<pair<vector<int>, Color>> U.group_colors()
```

* 連結成分ごとの頂点の一覧と色の組を求める.
* **返り値**
  * (頂点番号の列, 色) の列. 順序は `groups` と同じである.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/18|`Union_Find` の派生クラスに変更 <br> `add_vertex(color)`, `merge_color` を追加|
|2026/01/02|`group_colors` と, 色の列からの構築を追加|
|2025/11/23|色付き Union Find の実装|
