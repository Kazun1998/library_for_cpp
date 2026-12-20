---
title: 点
documentation_of: //Geometry/object/Point.hpp
---

## Outline

平面上の点を表すクラスの実装をする. 点同士の和・差, スカラー倍, 複素数としての積, 内積・外積・ノルム・偏角, 正規化・法線・回転, 比較を提供する. いずれも計算量は $O(1)$ である.

## Theory

平面には直交座標系が定められているとし, その原点を $\textrm{O}$ とする.

このライブラリにおけるドキュメントでは, 実数 $x, y$ について, 以下の $3$ つを同一視する.

* 実数の組 $(x, y)$.
* 平面上の $x$ 座標が $x$, $y$ 座標が $y$ である点 $(x, y)$.
* 原点 $\textrm{O}$ に関する点 $(x, y)$ への位置ベクトル.
* 実部が $x$, 虚部が $y$ の複素数 $x + y i$.

<div class="definition" markdown="1">

定義 1
---

$\textrm{P} = (x_1, y_1)$, $\textrm{Q} = (x_2, y_2)$ を点, $k$ を実数とする. 以下を定める.

* 和: $\textrm{P} + \textrm{Q} = (x_1 + x_2, y_1 + y_2)$.
* 差: $\textrm{P} - \textrm{Q} = (x_1 - x_2, y_1 - y_2)$.
* スカラー倍: $k \textrm{P} = (k x_1, k y_1)$.
* 内積: $\textrm{P} \cdot \textrm{Q} = x_1 x_2 + y_1 y_2$.
* 外積: $\textrm{P} \times \textrm{Q} = x_1 y_2 - y_1 x_2$.
* ノルム: $\lvert \textrm{P} \rvert = \sqrt{\textrm{P} \cdot \textrm{P}}$. また, $\textrm{P} \cdot \textrm{P}$ を $\lvert \textrm{P} \rvert^2$ と書く.

</div>

<div class="definition" markdown="1">

定義 2
---

$\textrm{P} = (x_1, y_1)$, $\textrm{Q} = (x_2, y_2)$ を点とする. $\textrm{P}$ と $\textrm{Q}$ の積 $\textrm{P}\textrm{Q}$ を

$$ \textrm{P}\textrm{Q} = (x_1 x_2 - y_1 y_2, \ x_1 y_2 + y_1 x_2) $$

で定める.

</div>

同一視により, これは複素数 $x_1 + y_1 i$ と $x_2 + y_2 i$ の積に等しい. したがって, この積は複素数の積と同様に, 結合法則・交換法則を満たす.

<div class="proposition" markdown="1">

命題 3
---

$\textrm{P} = (x, y)$ を原点 $\textrm{O}$ と異なる点とし, $r = \lvert \textrm{P} \rvert$ とする. このとき,

$$ \textrm{P} = (r \cos \theta, r \sin \theta), \quad -\pi \lt \theta \leq \pi $$

を満たす実数 $\theta$ がただ一つ存在する.

</div>

<div class="proof" markdown="1">

証明
---

$\textrm{P} \neq \textrm{O}$ より $r \gt 0$ である. $c = \frac{x}{r}$, $s = \frac{y}{r}$ とおくと, $c^2 + s^2 = 1$ である. 示すべきことは, $\cos \theta = c$, $\sin \theta = s$, $-\pi \lt \theta \leq \pi$ を満たす $\theta$ がただ一つ存在することである.

**存在**: $-1 \leq c \leq 1$ なので, $\varphi = \arccos c \in [0, \pi]$ が定まり, $\cos \varphi = c$ である. また $\sin \varphi \geq 0$ なので, $\sin \varphi = \sqrt{1 - c^2} = \lvert s \rvert$ である.

* $s \geq 0$ のとき, $\theta = \varphi$ とすると, $\cos \theta = c$, $\sin \theta = \lvert s \rvert = s$ であり, $0 \leq \theta \leq \pi$ である.
* $s \lt 0$ のとき, $\sin \varphi = \lvert s \rvert \gt 0$ より $0 \lt \varphi \lt \pi$ である. $\theta = -\varphi$ とすると, $\cos \theta = c$, $\sin \theta = -\lvert s \rvert = s$ であり, $-\pi \lt \theta \lt 0$ である.

どちらの場合も条件を満たす $\theta$ が存在する.

**一意性**: $\theta, \theta'$ がともに条件を満たすとする. 加法定理より,

$$\begin{align*}
\cos (\theta - \theta')
&= \cos \theta \cos \theta' + \sin \theta \sin \theta' \\
&= c^2 + s^2 \\
&= 1
\end{align*}$$

であるから, $\theta - \theta'$ は $2\pi$ の整数倍である. 一方, $-\pi \lt \theta, \theta' \leq \pi$ より $\lvert \theta - \theta' \rvert \lt 2\pi$ なので, $\theta - \theta' = 0$ である.

</div>

<div class="definition" markdown="1">

定義 4
---

$\textrm{P}$ を原点と異なる点とする. 命題 3 の $\theta$ を $\textrm{P}$ の偏角といい, $\arg \textrm{P}$ と書く. すなわち, $\arg \textrm{P}$ は動径 $\textrm{O}\textrm{P}$ が $x$ 軸の正の部分となす角のうち, $-\pi \lt \theta \leq \pi$ を満たすものであり, $\textrm{P} = (x, y)$ に対して $\arg \textrm{P} = \operatorname{atan2}(y, x)$ である.

</div>

<div class="proposition" markdown="1">

命題 5
---

$\textrm{P} = (x, y)$ を点, $\theta$ を実数とし, $\textrm{R}_\theta = (\cos \theta, \sin \theta)$ とする.

このとき, $\textrm{P}\textrm{R}_\theta$ は, $\textrm{P}$ を原点 $\textrm{O}$ を中心に反時計回りに $\theta$ だけ回転した点である.

</div>

<div class="proof" markdown="1">

証明
---

$\textrm{P} = \textrm{O}$ のときは, $\textrm{P}\textrm{R}_\theta = \textrm{O}$ であり, $\textrm{O}$ を回転しても $\textrm{O}$ なので成り立つ.

$\textrm{P} \neq \textrm{O}$ のとき, 命題 3 より, $r = \lvert \textrm{P} \rvert$ として $\textrm{P} = (r \cos \varphi, r \sin \varphi)$ と表せる. 定義 2 と加法定理より,

$$\begin{align*}
\textrm{P}\textrm{R}_\theta
&= (r \cos \varphi \cos \theta - r \sin \varphi \sin \theta, \ r \cos \varphi \sin \theta + r \sin \varphi \cos \theta) \\
&= (r \cos (\varphi + \theta), \ r \sin (\varphi + \theta))
\end{align*}$$

である. これは, $\textrm{P}$ を原点中心に $\theta$ だけ回転した点である.

</div>

特に $\theta = \frac{\pi}{2}$ のとき, $\textrm{R}_\theta = (0, 1)$ であり, $(x, y)(0, 1) = (-y, x)$ となる.

## Contents

以下, `R` は座標の型である. `R` には `Real` (`long double`), `ll`, `int` を想定する (`==` などで使う `equal` が, これらの型に対してのみ定義されているため). 以下の説明で「定義 N」は Theory の定義を指す.

### 構築・入出力

```cpp
Point<R>()
Point<R>(R x, R y)
```

* 原点 $(0, 0)$, または点 $(x, y)$ を作る.
* メンバ変数 `x`, `y` は `public` である.
* **計算量**
  * $O(1)$.

```cpp
istream& operator>>(istream &is, Point<R> &P)
ostream& operator<<(ostream &os, const Point<R> &P)
```

* 入力は `x y` を空白区切りで読む. 出力は `x y` を空白 $1$ つで区切って出力する (改行は付けない).

### 四則演算

```cpp
Point<R> operator+(const Point<R> &P, const Point<R> &Q)    // P + Q
Point<R> operator-(const Point<R> &P, const Point<R> &Q)    // P - Q
Point<R> operator*(const Point<R> &P, const R &k)           // k P
Point<R> operator*(const R &k, const Point<R> &P)           // k P
Point<R> operator/(const Point<R> &P, const R &k)           // (1/k) P
Point<R> operator*(const Point<R> &P, const Point<R> &Q)    // PQ
```

* 和・差・スカラー倍は定義 1, 点同士の積は定義 2 に従う. `+=`, `-=`, `*=`, `/=` も用意している.
* `/` は各成分を `k` で割る. `R` が整数型のときは, 各成分で整数の除算 (切り捨て) になる.
* **制約**
  * `operator/`: $k \neq 0$ (満たさないとき, 整数型は未定義動作, `Real` は `inf` や `nan` になる).
* **計算量**
  * $O(1)$.

### 内積・外積・ノルム・偏角

```cpp
R Point<R>::dot(const Point<R> B) const        // *this と B の内積
R dot(const Point<R> &A, const Point<R> &B)
R Point<R>::det(const Point<R> B) const        // *this と B の外積
R cross(const Point<R> &A, const Point<R> &B)
```

* 内積, 外積 (定義 1) を求める. メンバ関数 `det` と, 自由関数 `cross` は同じ値を返す.
* **計算量**
  * $O(1)$.

```cpp
R Point<R>::norm_2() const
R norm_2(const Point<R> &P)
double Point<R>::norm() const
double norm(const Point<R> &P)
```

* `norm_2` は $\lvert \textrm{P} \rvert^2$, `norm` は $\lvert \textrm{P} \rvert$ (定義 1) を返す.
* `norm` の戻り値は `double` なので, `R = Real` でも `double` の精度に丸められる.
* **計算量**
  * $O(1)$.

```cpp
Real arg(const Point<R> &P)
```

* $\textrm{P}$ の偏角 $\arg \textrm{P}$ (定義 4) を `atan2(P.y, P.x)` で求める. 値域は $(-\pi, \pi]$ である.
* $\textrm{P} = \textrm{O}$ のときは $0$ を返す.
* **計算量**
  * $O(1)$.

### 正規化・法線・回転

```cpp
Point<R> Point<R>::normalize() const
```

* $\dfrac{1}{\lvert \textrm{P} \rvert} \textrm{P}$ を返す. 大きさ $1$ で, $\textrm{P}$ と同じ向きの点である.
* **制約**
  * $\textrm{P} \neq \textrm{O}$ (満たさないときは `nan` になる).
  * `R` は `Real` (整数型では, 整数の除算になるため, 正しい値を返さない).
* **計算量**
  * $O(1)$.

```cpp
Point<R> Point<R>::normal() const
```

* $\textrm{P} = (x, y)$ を原点中心に反時計回りに $\frac{\pi}{2}$ だけ回転した点 $(-y, x)$ を返す (命題 5 の直後の注意). 整数型でも正確に求まる.
* **計算量**
  * $O(1)$.

```cpp
Point<Real> Point<R>::rotate(double theta) const
```

* $\textrm{P}$ を原点中心に反時計回りに $\theta$ (ラジアン) だけ回転した点 $\textrm{P}\textrm{R}_\theta$ (命題 5) を返す.
* **制約**
  * `R` は `Real` (戻り値の型が `Point<Real>` であり, `Point<R>` から変換できないため, 他の型ではコンパイルエラーになる).
* **計算量**
  * $O(1)$.

### 比較

```cpp
bool operator==(const Point<R> &A, const Point<R> &B)
bool operator!=(const Point<R> &A, const Point<R> &B)
bool compare_x(const Point<R> &A, const Point<R> &B)
bool compare_y(const Point<R> &A, const Point<R> &B)
```

* `==` は, 各成分が `equal` の意味で等しいことをいう. `Real` では絶対誤差 $10^{-9}$ 未満なら等しいとし, `ll`, `int` では厳密に比較する.
* `compare_x` は $x$ 座標, `compare_y` は $y$ 座標を優先して比べる辞書式順序の `<` である. 優先する座標が `equal` なら, もう一方の座標で比べる. ソートの比較関数に使える.
* **計算量**
  * $O(1)$.

## History

|日付|内容|
|:---:|:---:|
|2026/11/21|ドキュメントを作成|
|2025/09/15|実装を作成|
