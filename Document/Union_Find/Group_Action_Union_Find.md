---
title: 群作用 Union Find
documentation_of: //Union_Find/Group_Action_Union_Find.hpp
---

## Outline

各頂点が群 $G$ の元を値として持つ [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) である. 無向グラフ $X = (V, E)$ と群 $G$ に対して,

* 辺の追加
* 頂点 $x$ が属する連結成分の全ての頂点の値に, $a \in G$ を左から掛ける
* $1$ 頂点の値の取得, 更新

を高速に行うことができる. 頂点数を $N$ とし, 群の演算が $O(1)$ 時間であれば, 辺の追加はならし $O(\log N)$ 時間, その他はならし $O(\alpha(N))$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$G$ を群, $X = (V, E)$ を無向グラフとする. 写像 $f \colon V \to G$ を頂点の値といい, $f(v)$ を頂点 $v$ の値という.

</div>

値は, グラフに対する次の操作に合わせて更新する. ここで, $\Gamma_x$ は頂点 $x$ が属する連結成分である.

* **頂点の追加**: 追加した頂点の値を, 指定した元 (指定がなければ単位元 $e$) にする.
* **辺の追加**: 全ての頂点の値を変えない.
* **連結成分への作用**: $a \in G$ に対して, 全ての $v \in \Gamma_x$ の値 $f(v)$ を $a f(v)$ にする.
* **頂点への作用**: $a \in G$ に対して, $f(x)$ を $a f(x)$ にする.
* **値の更新**: $a \in G$ に対して, $f(x)$ を $a$ にする.

### アルゴリズム

連結成分への作用を, 各頂点の値を書き換えずに行うために, 値を $2$ つの部分に分けて持つ. 各連結成分の代表元 $r$ に $\lambda(r) \in G$ を, 各頂点 $v$ に $\eta(v) \in G$ を持たせ, $r(v)$ を $v$ が属する連結成分の代表元として,

$$ f(v) = \lambda(r(v)) ~ \eta(v) $$

と表す. このとき, 各操作は次のようになる.

* 連結成分 $\Gamma_x$ への $a$ の作用は, $\lambda(r(x))$ を $a \lambda(r(x))$ にすればよい.
* $f(x)$ を $a$ にするには, $\eta(x)$ を $\lambda(r(x))^{-1} a$ にすればよい.

連結成分を併合するときは, 次の命題に従って, 一方の連結成分の $\eta$ を書き換える.

<div class="proposition" markdown="1">

命題 2
---

異なる連結成分の代表元を $r, s$ とし, それぞれの連結成分を $\Gamma_r, \Gamma_s$ とする. 併合後の代表元を $t$ とし, $\lambda(t)$ を併合前の $\lambda(r)$ にする. さらに, 全ての $v \in \Gamma_s$ について $\eta(v)$ を $\lambda(r)^{-1} \lambda(s) ~ \eta(v)$ にする. このとき, $\Gamma_r \cup \Gamma_s$ の全ての頂点の値は変化しない.

</div>

<div class="proof" markdown="1">

証明
---

併合後の値を $\tilde{f}$ とする.

$v \in \Gamma_r$ のとき, $\eta(v)$ は変わらないので,

$$ \tilde{f}(v) = \lambda(r) ~ \eta(v) = f(v) $$

である.

$v \in \Gamma_s$ のとき,

$$ \tilde{f}(v) = \lambda(r) \left( \lambda(r)^{-1} \lambda(s) ~ \eta(v) \right) = \lambda(s) ~ \eta(v) = f(v) $$

である.

</div>

命題 2 の $t$ は $r, s$ のどちらでもよい. そこで, 代表元の選び方とは関係なく, 常に頂点数が少ない方の連結成分の代表元を $s$ とする. 書き換えられた頂点が属する連結成分の頂点数は $2$ 倍以上になるので, 各頂点が書き換えられる回数は $O(\log N)$ 回である. よって, 辺の追加はならし $O(\log N)$ 時間である.

書き換える連結成分の頂点の列挙には, [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) の `members` を使う.

## Contents

`Group_Action_Union_Find` は `Union_Find` の派生クラスである. ここに挙げていないメソッド (`members`, `groups`, `representatives`, `group_count` など) は [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) と同じである.

以下では, 頂点数を $N$ とする. 計算量は, 群の演算が $O(1)$ 時間であるとした場合のものである.

### テンプレート引数

```cpp
template<class G, auto op, G identity, auto inv>
```

* `G`: 群の元の型.
* `op`: 群の演算. `op(a, b)` が $ab$ を表す.
* `identity`: 単位元 $e$.
* `inv`: `inv(a)` が $a^{-1}$ を表す.
* **制約**
  * `(G, op, identity, inv)` は群である. 可換でなくてもよい.
  * `identity` をテンプレート引数にするので, `G` は非型テンプレート引数にできる型である必要がある.

### Constructor

```cpp
Group_Action_Union_Find<G, op, identity, inv> U(int n)
```

* 全ての頂点の値が単位元である $n$ 頂点の空グラフを生成する.
* **制約**
  * $n \geq 0$.
* **計算量**
  * $O(n)$ 時間.

### add_vertex

```cpp
int U.add_vertex()
int U.add_vertex(G a)
```

* 孤立点を $1$ 個追加する. 値は, 前者は単位元, 後者は $a$ である.
* **返り値**
  * 追加した頂点の番号.
* **計算量**
  * ならし $O(1)$ 時間.

`add_vertices(k)` で追加した頂点の値は単位元である.

### unite

```cpp
bool U.unite(int x, int y, bool force = false)
```

* 無向辺 $xy$ を追加する. 各頂点の値は変化しない.
* **引数**
  * `force`: [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) の `unite` と同じ.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * $x, y$ が元々非連結ならば `true`, 元々連結ならば `false`.
* **計算量**
  * ならし $O(\log N)$ 時間.
* **注意**
  * `force = true` を使うと, 以降の代表元を求める計算量はならし $O(\log N)$ 時間になり, `find` の再帰の深さが最悪で $O(N)$ になる.

### action

```cpp
void U.action(int x, G a)
```

* 頂点 $x$ が属する連結成分の全ての頂点の値に, 左から $a$ を掛ける.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### vertex_action

```cpp
void U.vertex_action(int x, G a)
```

* 頂点 $x$ の値にのみ, 左から $a$ を掛ける.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### update

```cpp
void U.update(int x, const G &a)
```

* 頂点 $x$ の値を $a$ にする.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### get

```cpp
G U.get(int x)
G U[x]
```

* 頂点 $x$ の値を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### values

```cpp
vector<G> U.values()
```

* 全ての頂点の値を, 頂点番号の順に並べた列を求める.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/18|`Union_Find` の派生クラスに変更 <br> `add_vertex(a)`, `values` を追加|
|2026/03/22|群作用 Union Find の実装|
