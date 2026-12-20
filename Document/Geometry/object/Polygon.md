---
title: 多角形
documentation_of: //Geometry/object/Polygon.hpp
---

## Outline

平面上の多角形を頂点の列として表し, その面積を求める.

頂点数を $n$ とすると, 面積は $O(n)$ 時間で求められる.

## Theory

点と位置ベクトルの同一視は [点](Point.hpp) に従う. $2$ つのベクトル $\boldsymbol{p} = (p_x, p_y), \boldsymbol{q} = (q_x, q_y)$ に対して $\boldsymbol{p} \times \boldsymbol{q} = p_x q_y - p_y q_x$ とおく.

<div class="definition" markdown="1">

定義 1
---

平面上の点の有限列 $\textrm{P} = (\textrm{P} _0, \textrm{P} _1, \dots, \textrm{P} _{n-1})$ に対して, 線分 $\textrm{P} _i \textrm{P} _{i+1} ~ (0 \leq i < n)$ をつないだ閉じた折れ線を考える. ただし, $\textrm{P} _n = \textrm{P} _0$ とする. 各点 $\textrm{P} _i$ を**頂点**, 各線分を**辺**という.

$n \geq 3$ であり, 隣り合う辺は共有する頂点以外で交わらず, 隣り合わない辺は交わらないとき, この折れ線が囲む領域を**単純多角形**という. 単純多角形の内部を左手に見ながら辺を $\textrm{P} _0, \textrm{P} _1, \dots$ の順に辿るとき, 頂点は**反時計回り**に並んでいるといい, 右手に見るとき**時計回り**に並んでいるという.

</div>

<div class="definition" markdown="1">

定義 2
---

平面上の点の有限列 $\textrm{P} = (\textrm{P} _0, \textrm{P} _1, \dots, \textrm{P} _{n-1})$ に対して,

$$ S(\textrm{P}) = \dfrac{1}{2} \sum _{i=0}^{n-1} \textrm{P} _i \times \textrm{P} _{i+1} \quad (\textrm{P} _n = \textrm{P} _0) $$

を $\textrm{P}$ の**符号付き面積**という. $n = 0$ のときは $S(\textrm{P}) = 0$ とする.

</div>

<div class="proposition" markdown="1">

命題 3
---

任意のベクトル $\boldsymbol{v}$ に対して, すべての頂点を $\boldsymbol{v}$ だけ平行移動しても符号付き面積は変わらない.

</div>

<div class="proof" markdown="1">

証明
---

$\times$ は各引数について線形であり, $\boldsymbol{v} \times \boldsymbol{v} = 0$ であるから,

$$ (\textrm{P} _i + \boldsymbol{v}) \times (\textrm{P} _{i+1} + \boldsymbol{v}) = \textrm{P} _i \times \textrm{P} _{i+1} + \boldsymbol{v} \times (\textrm{P} _{i+1} - \textrm{P} _i) $$

である. $\textrm{P} _n = \textrm{P} _0$ より $\sum _{i=0}^{n-1} (\textrm{P} _{i+1} - \textrm{P} _i) = \boldsymbol{0}$ であるから, 右辺の第 $2$ 項の和は $0$ である.

</div>

<div class="theorem" markdown="1">

定理 4
---

単純多角形の頂点の列を $\textrm{P}$ とし, その単純多角形の面積を $A$ とする. このとき, 以下が成り立つ.

* (1) 頂点が反時計回りに並んでいるならば, $S(\textrm{P}) = A$ である.
* (2) 頂点が時計回りに並んでいるならば, $S(\textrm{P}) = -A$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

単純多角形は, 頂点を結ぶ対角線によって $n - 2$ 個の三角形に分割できる (三角形分割の存在). 各三角形の頂点を反時計回りに $\textrm{X}, \textrm{Y}, \textrm{Z}$ とすると, 命題 3 より $\textrm{X}$ を原点に移して計算できるので,

$$ S(\textrm{X}, \textrm{Y}, \textrm{Z}) = \dfrac{1}{2} (\textrm{Y} - \textrm{X}) \times (\textrm{Z} - \textrm{X}) $$

であり, これは三角形 $\textrm{X}\textrm{Y}\textrm{Z}$ の面積に等しい. したがって, すべての三角形の符号付き面積の和は $A$ である.

一方, この和を辺ごとの項 $\frac{1}{2} \textrm{X} \times \textrm{Y}$ の和と見る. 対角線は $2$ つの三角形に互いに逆の向きで現れ, $\textrm{X} \times \textrm{Y} = -\textrm{Y} \times \textrm{X}$ であるから打ち消し合う. 多角形の辺はちょうど $1$ つの三角形に $\textrm{P} _i$ から $\textrm{P} _{i+1}$ の向きで現れる. よって, 和は $S(\textrm{P})$ に等しい.

**(2)**

頂点の順序を逆にした列 $\textrm{P}'$ は反時計回りである. また, $\textrm{X} \times \textrm{Y} = -\textrm{Y} \times \textrm{X}$ より $S(\textrm{P}') = -S(\textrm{P})$ である. よって, (1) より $S(\textrm{P}) = -S(\textrm{P}') = -A$ である.

</div>

<div class="corollary" markdown="1">

系 5
---

単純多角形の面積は $\lvert S(\textrm{P}) \rvert$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 4 から従う.

</div>

<div class="remark" markdown="1">

注意 6
---

辺が自己交差する場合, $\lvert S(\textrm{P}) \rvert$ は折れ線が囲む領域の面積と一致するとは限らない. 例えば, $(0, 0), (1, 1), (1, 0), (0, 1)$ の順に結んだ折れ線は面積 $\frac{1}{4}$ の三角形を $2$ つ囲むが, $S(\textrm{P}) = 0$ である.

</div>

<div class="proposition" markdown="1">

命題 7
---

頂点の座標がすべて整数ならば, $2 S(\textrm{P})$ は整数である.

</div>

<div class="proof" markdown="1">

証明
---

定義 2 より, $2 S(\textrm{P})$ は整数の積の和と差で表される.

</div>

命題 7 より, 整数座標の場合は $2 S(\textrm{P})$ を整数型のまま誤差なく計算できる. 一方, $S(\textrm{P})$ 自体は半整数になりうる.

## Contents

### Constructor

```cpp
Polygon<R>()
Polygon<R>(const vector<Point<R>> &vertices)
```

* 多角形を生成する. 引数がない場合は, 頂点を持たない多角形を生成する.
* 頂点の列は `vertices` で参照できる.
* **制約**
  * 単純多角形かどうかは検査しない.
* **計算量**
  * $O(n)$

### size

```cpp
int size() const
```

* 頂点数を返す.
* **計算量**
  * $O(1)$

### Double_Signed_Area

```cpp
template<typename R>
R Double_Signed_Area(const Polygon<R> &X)
```

* 符号付き面積の $2$ 倍 $2 S(\textrm{P})$ を返す.
* 単純多角形の場合, 頂点が反時計回りならば正, 時計回りならば負になる (定理 4).
* **制約**
  * 計算の途中の値が `R` に収まること.
* **計算量**
  * $O(n)$

### Area

```cpp
template<typename R>
Real Area(const Polygon<R> &X)
```

* $\lvert S(\textrm{P}) \rvert$ を返す. 単純多角形の場合は, その面積である (系 5).
* 頂点数が $2$ 以下の場合は $0$ を返す.
* **制約**
  * 計算の途中の値が `R` に収まること.
* **計算量**
  * $O(n)$

## History

|日付|内容|
|:---:|:---:|
|2026/12/14|`Double_Signed_Area`, `size` の追加, メンバ `n` の廃止 <br> `Area` の返り値を `Real` に変更し, 整数型での切り捨てと頂点がない場合の配列外参照を修正|
