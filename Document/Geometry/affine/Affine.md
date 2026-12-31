---
title: 平面の Affine 変換
documentation_of: //Geometry/affine/Affine.hpp
---

## Outline

平面の Affine 変換を表すクラス. 恒等変換, 平行移動, 回転, 点に関する対称移動の生成と, 変換の合成, 座標への作用を行う.

点や直線を引数とする関数は, [Point_Affine](Point_Affine.hpp), [Line_Affine](Line_Affine.hpp) にある.

## Theory

<div class="definition" markdown="1">

定義 1
---

$2$ 次正方行列 $M$ とベクトル $\boldsymbol{v}$ によって

$$ f(\boldsymbol{x}) = M \boldsymbol{x} + \boldsymbol{v} $$

と表される写像 $f$ を, (平面の) Affine 変換という.

</div>

<div class="proposition" markdown="1">

命題 2
---

Affine 変換 $f(\boldsymbol{x}) = M \boldsymbol{x} + \boldsymbol{v}, ~ g(\boldsymbol{x}) = N \boldsymbol{x} + \boldsymbol{w}$ に対して, 合成 $f \circ g$ も Affine 変換であり,

$$ (f \circ g)(\boldsymbol{x}) = (MN) \boldsymbol{x} + (M \boldsymbol{w} + \boldsymbol{v}) $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$f(g(\boldsymbol{x})) = M (N \boldsymbol{x} + \boldsymbol{w}) + \boldsymbol{v} = (MN) \boldsymbol{x} + (M \boldsymbol{w} + \boldsymbol{v})$ である.

</div>

点 $\textrm{P}$ を中心とする回転は, $\textrm{P}$ を原点に移す平行移動, 原点を中心とする回転, 原点を $\textrm{P}$ に移す平行移動をこの順に合成したものである.

## Contents

以下, 計算量は全て $O(1)$ 時間である.

### コンストラクタ

```cpp
Affine(const R axx, const R axy, const R ayx, const R ayy, const R vx, const R vy)
```

* 次の Affine 変換を表す.

$$ \begin{pmatrix} x \\ y \end{pmatrix} \mapsto \begin{pmatrix} a_{xx} & a_{xy} \\ a_{yx} & a_{yy} \end{pmatrix} \begin{pmatrix} x \\ y \end{pmatrix} + \begin{pmatrix} v_x \\ v_y \end{pmatrix} $$

### apply

```cpp
pair<R, R> apply(const R x, const R y) const
```

* 点 $(x, y)$ の像の座標を求める.

### 合成

```cpp
Affine operator*(const Affine& other) const
```

* `f * g` は合成 $f \circ g$ を表す. つまり, **右側の `g` が先に作用する**.

### identity

```cpp
static Affine identity()
```

* 恒等変換.

### translation

```cpp
static Affine translation(const R dx, const R dy)
```

* $(d_x, d_y)$ だけの平行移動.

### rotation

```cpp
static Affine rotation(const R theta)
static Affine rotation(const R px, const R py, const R theta)
```

* 原点, または点 $(p_x, p_y)$ を中心とする, 反時計回りに $\theta$ (ラジアン) の回転.
* **制約**
  * `R` は浮動小数点数型.

### reflection

```cpp
static Affine reflection(const R px, const R py)
```

* 点 $(p_x, p_y)$ に関する対称移動.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| ドキュメントを作成 |
