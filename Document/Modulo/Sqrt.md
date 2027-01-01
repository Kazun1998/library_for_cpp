---
title: 平方根 mod
documentation_of: //Modulo/Sqrt.hpp
---

## Outline

$P$ を素数とする.

$A \in \mathbb{Z}/P \mathbb{Z}$ に対して, $X$ に関する 二次方程式 $X^2 = A$ の解の存在判定と, 解の発見を行うアルゴリズムを提供する.

## Contents

### Legendre

```cpp
int Legendre(const Modulo &A)
```

* $A = a + P \mathbb{Z}$ としたとき, Legendre 記号 $\left(\frac{a}{P}\right)$ を求める.
* **返り値**
    * $A = 0$ のときは $\left(\frac{a}{P}\right) = 0$.
    * $A \neq 0$ かつ, $A$ が平方剰余のときは $\left(\frac{a}{P}\right) = 1$.
    * $A$ が平方非剰余のときは $\left(\frac{a}{P}\right) = -1$.
* **制約**
    * $A$ の法 $P$ は素数.
* **計算量**: $O(\log P)$ 時間.

### Sqrt

```cpp
optional<Modulo> Sqrt(const Modulo &A)
```

* $X^2 = A$ を満たす $X \in \mathbb{Z}/P\mathbb{Z}$ を $1$ つ求める. 存在しない場合は `nullopt` を返す.
* **制約**
    * $A$ の法 $P$ は素数.
* **計算量**: $P - 1 = 2^s q ~ (q \text{ は奇数})$ として, 期待 $O(s^2 + \log P)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2027/01/01| 呼び出しごとに乱数生成器を初期化しないように変更 |
|2026/12/21| `Sqrt` の説明を追加 |
|2026/01/01|Sqrt 関連メソッド実装|
