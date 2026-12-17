---
title: ポテンシャル付き Union Find
documentation_of: //Union_Find/Potentialized_Union_Find.hpp
---

## Outline

群 $G$ の元を値に持つ未知の写像 $P \colon V \to G$ (ポテンシャル) について, $P(x) = a P(y)$ という形の情報を次々に加えながら,

* $2$ 頂点 $x, y \in V$ の差 $P(x) P(y)^{-1}$ の取得
* 加えた情報に矛盾がないかの判定

を高速に行うことができる [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) である. $G$ は可換でなくてもよい.

頂点数を $N$ とし, 群の演算が $O(1)$ 時間であれば, 情報の追加や差の取得はならし $O(\alpha(N))$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$G$ を群, $X = (V, A)$ を有向グラフとし, 各弧に $G$ の元を対応させる写像 $w \colon A \to G$ が与えられているとする. 弧 $a$ の始点を $s(a)$, 終点を $t(a)$ とする.

以下を満たす写像 $\operatorname{rev} \colon A \to A$ が定まっているとき, $(X, w)$ は対称的であるといい, $\operatorname{rev}(a)$ を $a$ の逆弧という.

* (1) $\operatorname{rev}(a)$ は $a$ の逆向きである. つまり, 任意の $a \in A$ に対して, $s(\operatorname{rev}(a)) = t(a)$ かつ $t(\operatorname{rev}(a)) = s(a)$ である.
* (2) $\operatorname{rev}$ は対合である. つまり, 任意の $a \in A$ に対して, $\operatorname{rev}(\operatorname{rev}(a)) = a$ である.
* (3) 任意の $a \in A$ に対して, $w(\operatorname{rev}(a)) = w(a)^{-1}$ である.

また, 弧 $a_1, a_2, \dots, a_m$ をこの順にたどる歩道 $p$ の重みを, $w(p) = w(a_1) w(a_2) \cdots w(a_m)$ と定める. 長さ $0$ の歩道の重みは単位元 $e$ とする.

</div>

以下では, $(X, w)$ は対称的であるとする.

<div class="definition" markdown="1">

定義 2
---

写像 $P \colon V \to G$ が, 任意の弧 $a$ (始点 $s$, 終点 $t$) に対して

$$ w(a) = P(s) P(t)^{-1} $$

を満たすとき, $P$ を $(X, w)$ のポテンシャルという.

</div>

<div class="theorem" markdown="1">

定理 3
---

以下は同値である.

* (a) $(X, w)$ のポテンシャルが存在する.
* (b) 任意の閉歩道の重みは $e$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

$P$ をポテンシャルとする. 頂点 $v_0, v_1, \dots, v_m$ を順にたどる歩道の重みは,

$$ \left( P(v_0) P(v_1)^{-1} \right) \left( P(v_1) P(v_2)^{-1} \right) \cdots \left( P(v_{m-1}) P(v_m)^{-1} \right) = P(v_0) P(v_m)^{-1} $$

である. 閉歩道では $v_0 = v_m$ なので, 重みは $e$ である.

**(b) ならば (a)**

各連結成分 $\Gamma$ について頂点 $r$ を $1$ つ固定する. $v \in \Gamma$ に対して, $v$ から $r$ への歩道 $p$ を取り, $P(v) = w(p)$ と定める.

これは歩道の取り方に依らない. 実際, $p, q$ を $v$ から $r$ への歩道とすると, $p$ の後に, $q$ の弧の逆弧を逆順にたどる歩道は閉歩道であり, その重みは $w(p) w(q)^{-1}$ なので, (b) より $w(p) = w(q)$ である.

弧 $a$ の始点を $s$, 終点を $t$ とする. $t$ から $r$ への歩道の先頭に $a$ を付けると $s$ から $r$ への歩道になるので, $P(s) = w(a) P(t)$ である. よって, $P$ はポテンシャルである.

</div>

<div class="proposition" markdown="1">

命題 4
---

$\Gamma$ を $X$ の連結成分とし, $P, Q$ を $\Gamma$ 上のポテンシャルとする. このとき, ある $g \in G$ が存在して, 任意の $v \in \Gamma$ に対して $Q(v) = P(v) g$ となる. 特に, $x, y \in \Gamma$ に対する $P(x) P(y)^{-1}$ は, ポテンシャルの取り方に依らない.

</div>

<div class="proof" markdown="1">

証明
---

始点が $s$, 終点が $t$ である $\Gamma$ の弧について, $P(s) P(t)^{-1} = Q(s) Q(t)^{-1}$ なので,

$$ P(s)^{-1} Q(s) = P(t)^{-1} Q(t) $$

である. $\Gamma$ は連結なので, $P(v)^{-1} Q(v)$ は $v \in \Gamma$ に依らない. この値を $g$ とすればよい.

後半は, $Q(x) Q(y)^{-1} = P(x) g g^{-1} P(y)^{-1} = P(x) P(y)^{-1}$ から従う.

</div>

情報 $P(x) = a P(y)$ を加えることは, $x$ から $y$ への重み $a$ の弧と, その逆向きの弧を追加することに対応する. ポテンシャルが存在する連結成分を無矛盾であるということにする.

<div class="proposition" markdown="1">

命題 5
---

情報 $P(x) = a P(y)$ を加える. $x, y$ が属する連結成分をそれぞれ $\Gamma_x, \Gamma_y$ とする.

* (1) $\Gamma_x = \Gamma_y$ のとき, 追加後も無矛盾であることは, $\Gamma_x$ が無矛盾であり, かつそのポテンシャル $P$ が $P(x) P(y)^{-1} = a$ を満たすことと同値である.
* (2) $\Gamma_x \neq \Gamma_y$ のとき, 併合後の連結成分が無矛盾であることは, $\Gamma_x, \Gamma_y$ がともに無矛盾であることと同値である.

</div>

<div class="proof" markdown="1">

証明
---

追加後のポテンシャルを元の連結成分に制限すると, 元の連結成分のポテンシャルになる. よって, いずれの場合も, 追加後が無矛盾ならば元の連結成分は無矛盾である.

**(1)**

追加後が無矛盾ならば, 追加後のポテンシャル $Q$ は $Q(x) Q(y)^{-1} = a$ を満たす. $Q$ は追加前の $\Gamma_x$ のポテンシャルでもあるので, 命題 4 より $P(x) P(y)^{-1} = a$ である. 逆に, $P(x) P(y)^{-1} = a$ ならば, $P$ は追加後のポテンシャルである.

**(2)**

$P, Q$ をそれぞれ $\Gamma_x, \Gamma_y$ のポテンシャルとする. $g = Q(y)^{-1} a^{-1} P(x)$ とすると, $v \mapsto Q(v) g$ も $\Gamma_y$ のポテンシャルであり,

$$ P(x) \left( Q(y) g \right)^{-1} = P(x) \left( a^{-1} P(x) \right)^{-1} = a $$

である. よって, $\Gamma_x$ 上では $P(v)$, $\Gamma_y$ 上では $Q(v) g$ とした写像は, 併合後のポテンシャルである.

</div>

<div class="remark" markdown="1">

注意 6
---

扱う情報は, $P(x) = a P(y)$ という左から掛ける形である. $P(x) = P(y) a$ という形の情報のみを扱う場合は, $Q(v) = P(v)^{-1}$ とおくと $Q(x) = a^{-1} Q(y)$ となるので, $Q$ についての問題に帰着できる. このとき, 加える情報の元は逆元にし, 得られた差 $Q(x) Q(y)^{-1}$ の逆元が $a$ になる.

</div>

### アルゴリズム

各連結成分を代表元を根とする根付き木で管理し, 各頂点 $x$ には, 親 $p$ との差 $P(x) P(p)^{-1}$ を持たせる. 代表元 $r$ との差 $P(x) P(r)^{-1}$ は, 根までの差を順に掛けることで得られる. 経路圧縮の際には, この積を新しい親 (根) との差として持ち直す. このとき, $x, y$ の差は

$$ P(x) P(y)^{-1} = \left( P(x) P(r)^{-1} \right) \left( P(y) P(r)^{-1} \right)^{-1} $$

である.

代表元が $r, s$ である異なる連結成分を併合するときは, $p_x = P(x) P(r)^{-1}$, $p_y = P(y) P(s)^{-1}$ とすると, $P(x) = a P(y)$ より

$$ P(r) P(s)^{-1} = p_x^{-1} a p_y $$

となるので, これを $r$ の $s$ に対する差にする ($s$ を $r$ の子にする場合は逆元にする).

無矛盾かどうかは代表元ごとに持ち, 命題 5 に従って更新する. 一度矛盾した連結成分は, 情報を加えても無矛盾には戻らない.

併合は木の高さの目安 (rank) に基づいて行う. 経路圧縮と併用することで, 代表元を求める計算量はならし $O(\alpha(N))$ 時間になる.

## Contents

以下では, 頂点数を $N$ とする. 計算量は, 群の演算と比較が $O(1)$ 時間であるとした場合のものである.

### Constructor

```cpp
template<typename Pot>
Potentialized_Union_Find<Pot> U(int n, function<Pot(const Pot&, const Pot&)> add, const Pot &unit, function<Pot(const Pot&)> neg)
```

* $n$ 頂点の, 情報がない状態を生成する.
* **引数**
  * `add`: 群の演算. `add(a, b)` が $ab$ を表す.
  * `unit`: 単位元.
  * `neg`: `neg(a)` が $a^{-1}$ を表す.
* **制約**
  * $n \geq 0$.
  * `(Pot, add, unit, neg)` は群である. 可換でなくてもよい.
  * `Pot` は `==` で比較できる.
* **計算量**
  * $O(n)$ 時間.

### add_vertex

```cpp
int U.add_vertex()
```

* 情報を持たない頂点を $1$ 個追加する.
* **返り値**
  * 追加した頂点の番号.
* **計算量**
  * ならし $O(1)$ 時間.

### add_vertices

```cpp
vector<int> U.add_vertices(int k)
```

* 情報を持たない頂点を $k$ 個追加する. $k \leq 0$ の場合は何もしない.
* **返り値**
  * 追加した頂点の番号の列 (昇順).
* **計算量**
  * ならし $O(k)$ 時間 ($k \geq 0$ のとき).

### unite

```cpp
bool U.unite(int x, int y, Pot a)
```

* 情報 $P(x) = a P(y)$ を加える.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * 追加後の $x, y$ が属する連結成分が無矛盾ならば `true`, 矛盾があれば (元々矛盾していた場合も含む) `false`.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### find

```cpp
int U.find(int x)
```

* 頂点 $x$ が属する連結成分の代表元を求める.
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

### size

```cpp
int U.size(int x)
```

* 頂点 $x$ が属する連結成分の頂点数を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### potential

```cpp
Pot U.potential(int x)
Pot U.potential(int x, int y)
```

* 前者は, $x$ が属する連結成分の代表元を $r$ として, $P(x) P(r)^{-1}$ を求める.
* 後者は, $y$ を基準とした $x$ の差 $P(x) P(y)^{-1}$ を求める.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
  * 後者は, $x, y$ が連結である.
* **注意**
  * 連結成分に矛盾がある場合, 返り値に意味はない.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_valid

```cpp
bool U.is_valid(int x)
```

* 頂点 $x$ が属する連結成分が無矛盾かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_well_defined

```cpp
bool U.is_well_defined(int x, int y)
```

* 差 $P(x) P(y)^{-1}$ が一意に定まるか, つまり $x, y$ が連結で, その連結成分が無矛盾かどうかを判定する.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### is_possible

```cpp
bool U.is_possible(int x, int y, Pot a)
```

* $x, y$ が非連結であるか, $U$ が持っている差 $P(x) P(y)^{-1}$ が $a$ に等しければ `true` を返す.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **注意**
  * 矛盾がある連結成分では, 返り値に意味はない.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### members

```cpp
vector<int> U.members(int x) const
```

* 頂点 $x$ が属する連結成分の頂点の一覧を求める.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * 頂点番号の列. 先頭は $x$ で, それ以降の順序は不定.
* **計算量**
  * 連結成分の頂点数を $K$ として, $O(K)$ 時間.

### group_potentials

```cpp
vector<pair<int, Pot>> U.group_potentials(int x)
```

* 頂点 $x$ が属する連結成分の各頂点 $y$ について, $(y, P(y) P(x)^{-1})$ を求める.
* **制約**
  * $0 \leq x \lt N$.
* **返り値**
  * 順序は `members(x)` と同じ.
* **注意**
  * 連結成分に矛盾がある場合, ポテンシャルの値に意味はない.
* **計算量**
  * 連結成分の頂点数を $K$ として, ならし $O(K \alpha(N))$ 時間.

### representatives

```cpp
vector<int> U.representatives() const
```

* 全ての連結成分の代表元の一覧を求める.
* **返り値**
  * 代表元の頂点番号の列 (昇順).
* **計算量**
  * $O(N)$ 時間.

### groups

```cpp
vector<vector<int>> U.groups()
```

* 連結成分ごとの頂点の一覧を求める.
* **返り値**
  * 各連結成分の頂点番号の列. 各列の中は昇順で, 列同士は最小の頂点番号の昇順に並ぶ.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間.

### group_count

```cpp
int U.group_count() const
```

* 連結成分の個数を求める.
* **計算量**
  * $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/18|クラス名とファイル名の綴りを `Potentilized` から `Potentialized` に修正 <br> `add_vertex`, `add_vertices`, `members`, `group_potentials`, `representatives`, `groups` を追加 <br> 結合後に矛盾がある場合, `unite` が `false` を返すように修正|
|2026/12/13|`is_valid` が代表元の状態を参照しない不具合を修正|
|2025/11/24|ポテンシャルの群が非可換群である場合にも対応|
|2025/11/23|ポテンシャル付き Union Find を実装|
