---
title: 直線に関する Affine 変換
documentation_of: //Geometry/affine/Line_Affine.hpp
---

## Outline

直線に関する対称移動を表す [Affine 変換](Affine.hpp) の生成と, Affine 変換の直線への作用を行う.

## Theory

<div class="proposition" markdown="1">

命題 1
---

$(a, b) \neq (0, 0)$ とする. 直線 $ax + by + c = 0$ に関して点 $(x, y)$ と対称な点は

$$ \begin{pmatrix} x \\ y \end{pmatrix} - \frac{2(ax + by + c)}{a^2 + b^2} \begin{pmatrix} a \\ b \end{pmatrix} $$

である. 特に, 直線に関する対称移動は Affine 変換である.

</div>

<div class="proof" markdown="1">

証明
---

$t = \dfrac{ax + by + c}{a^2 + b^2}$ とし, 点 $(x, y)$ を $\textrm{P}$, 主張の点 $(x - 2ta, y - 2tb)$ を $\textrm{Q}$ とする. $\overrightarrow{\textrm{P}\textrm{Q}} = -2t (a, b)$ は直線の法線ベクトル $(a, b)$ の定数倍なので, 直線の方向ベクトルと直交する. また, 線分 $\textrm{P}\textrm{Q}$ の中点 $(x - ta, y - tb)$ は

$$ a(x - ta) + b(y - tb) + c = (ax + by + c) - t (a^2 + b^2) = 0 $$

より直線上にある. よって, $\textrm{Q}$ は [直線に関して $\textrm{P}$ と対称な点](../reflection/Reflection_Point_Line.hpp)である.

</div>

## Contents

以下, 計算量は全て $O(1)$ 時間である.

### Reflection

```cpp
Affine<R> Reflection(const R a, const R b, const R c)
Affine<R> Reflection(const Line<R>& L)
```

* 直線 $ax + by + c = 0$, または直線 `L` に関する対称移動.
* **制約**
  * `R` は除算が正確に行える型 (浮動小数点数型など). 整数型では, 除算が切り捨てられるので正しく計算できない.
  * $(a, b) \neq (0, 0)$
  * `L` を定める $2$ 点は相異なる.

### Action

```cpp
Line<R> Action(const Affine<R>& A, const Line<R>& L)
```

* Affine 変換 `A` による直線 `L` の像を, `L` を定める $2$ 点の像を通る直線として求める.
* **制約**
  * `L` を定める $2$ 点の像は相異なる (`A` が全単射ならば常に満たされる).

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| ドキュメントを作成 |
