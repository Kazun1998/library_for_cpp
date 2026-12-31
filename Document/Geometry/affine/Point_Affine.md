---
title: 点に関する Affine 変換
documentation_of: //Geometry/affine/Point_Affine.hpp
---

## Outline

点によって定まる [Affine 変換](Affine.hpp) (対称移動, 平行移動, 回転) の生成と, Affine 変換の点への作用を行う.

## Contents

以下, 計算量は全て $O(1)$ 時間である.

### Reflection

```cpp
Affine<R> Reflection(const Point<R>& A)
```

* 点 $\textrm{A}$ に関する対称移動.

### Translation

```cpp
Affine<R> Translation(const Point<R>& A, const Point<R>& B)
Affine<R> Translation(const Point<R>& A)
```

* 点 $\textrm{A}$ を点 $\textrm{B}$ に移す平行移動. 引数が $1$ つの場合は, 原点を点 $\textrm{A}$ に移す平行移動.

### Rotation

```cpp
Affine<R> Rotation(const Point<R>& A, const R theta)
```

* 点 $\textrm{A}$ を中心とする, 反時計回りに $\theta$ (ラジアン) の回転.
* **制約**
  * `R` は浮動小数点数型.

### Translation_Rotation

```cpp
Affine<R> Translation_Rotation(const Point<R>& A0, const Point<R>& B0, const Point<R>& A1, const Point<R>& B1)
```

* 平行移動と回転の合成であって, 点 $\textrm{A}_0, \textrm{B}_0$ をそれぞれ点 $\textrm{A}_1, \textrm{B}_1$ に移すもの.
* 線分 $\textrm{A}_0 \textrm{B}_0$ と線分 $\textrm{A}_1 \textrm{B}_1$ の長さが異なる場合は, $\textrm{A}_0$ を $\textrm{A}_1$ に移し, $\overrightarrow{\textrm{A}_0 \textrm{B}_0}$ の向きを $\overrightarrow{\textrm{A}_1 \textrm{B}_1}$ の向きに一致させる変換になる.
* **制約**
  * `R` は浮動小数点数型.
  * $\textrm{A}_0 \neq \textrm{B}_0$
  * $\textrm{A}_1 \neq \textrm{B}_1$

### Action

```cpp
Point<R> Action(const Affine<R>& A, const Point<R>& P)
```

* Affine 変換 `A` による点 $\textrm{P}$ の像を求める.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| ドキュメントを作成 |
