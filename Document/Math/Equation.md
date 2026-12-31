---
title: 連立 1 次不定方程式
documentation_of: //Math/Equation.hpp
---

## Outline

整数 $a, b, p, c, d, q$ に対して, $x, y$ に関する連立方程式

$$ \begin{cases} ax + by = p \\ cx + dy = q \end{cases} $$

の整数解を $1$ 組求める. 整数解が存在しない場合は, そのことを判定する.

## Theory

$D = ad - bc$ とする.

<div class="proposition" markdown="1">

命題 1
---

$D \neq 0$ とし, $D_x = pd - qb, ~ D_y = aq - cp$ とする. このとき, 連立方程式の有理数解は $(x, y) = \left(\dfrac{D_x}{D}, \dfrac{D_y}{D} \right)$ のみである. 特に, 整数解が存在することは, $D_x, D_y$ がともに $D$ の倍数であることと同値である.

</div>

<div class="proof" markdown="1">

証明
---

$D \neq 0$ より係数行列は正則なので, 有理数解はただ一つであり, Cramer の公式によって主張の値になる.

</div>

<div class="proposition" markdown="1">

命題 2
---

$D = 0, ~ (a, b) \neq (0, 0), ~ (c, d) \neq (0, 0)$ とする.

* (1) $aq = cp$ かつ $bq = dp$ のとき, 連立方程式の整数解全体は, $ax + by = p$ の整数解全体と一致する.
* (2) そうでないとき, 連立方程式は解を持たない.

</div>

<div class="proof" markdown="1">

証明
---

$D = 0$ なので, $0$ でない有理数 $k$ が存在して $(c, d) = k (a, b)$ である. よって, $ax + by = p$ を満たす $(x, y)$ に対して $cx + dy = kp$ であるから, 連立方程式は

* $q = kp$ のとき, $ax + by = p$ と同値である.
* $q \neq kp$ のとき, 解を持たない.

一方, $aq - cp = a(q - kp), ~ bq - dp = b(q - kp)$ であり, $(a, b) \neq (0, 0)$ なので, $aq = cp$ かつ $bq = dp$ であることは $q = kp$ と同値である.

</div>

$(a, b) = (0, 0)$ のとき, 第 $1$ 式は $p = 0$ ならば常に成り立ち, $p \neq 0$ ならば成り立つことはない. よって, $p = 0$ のとき第 $2$ 式だけを解けばよい. $(c, d) = (0, 0)$ のときも同様である.

$1$ つの方程式の整数解は, [Bezout の等式](Bezout.hpp) によって求められる.

## Contents

### Find_Linear_System

```cpp
template<integral T>
optional<pair<T, T>> Find_Linear_System(T a, T b, T p, T c, T d, T q)
```

* 連立方程式 $ax + by = p, ~ cx + dy = q$ の整数解 $(x, y)$ を $1$ 組求める. 整数解が存在しない場合は `nullopt` を返す.
* **制約**
  * `T` は符号付き整数型.
  * $ad - bc, ~ pd - qb, ~ aq - cp, ~ bq, ~ dp$ の計算の途中の値が全て `T` に収まる.
* **計算量**
  * $D \neq 0$ のとき, $O(1)$ 時間.
  * $D = 0$ のとき, 拡張 Euclid の互除法を行うので, $M = \max(\lvert a \rvert, \lvert b \rvert, \lvert c \rvert, \lvert d \rvert)$ として, $O(\log M)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| ドキュメントを作成 |
