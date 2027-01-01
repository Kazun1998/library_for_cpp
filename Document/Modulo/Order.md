---
title: 剰余類の指数
documentation_of: //Modulo/Order.hpp
---

## Outline

$X \in \mathbb{Z}/M \mathbb{Z}$ に対して, $X$ の位数を求める.

## Theory

$X \in \mathbb{Z}/M \mathbb{Z}$ の位数とは, $ X^K = 1 $ を満たす最小の正の整数 $K$ として定義される.

位数が存在することに関する以下の定理を証明する.

<div class="theorem" markdown="1">

定理 1
---

$X \in \mathbb{Z}/M \mathbb{Z}$ に対して, 以下は同値である.

* (a) $X^K = 1$ となる正の整数 $K$ が存在する.
* (b) $X$ は可逆である.

</div>

<div class="proof" markdown="1">

証明
---

* (a) ならば (b)

$K$ は正の整数であるので, $K - 1 \geq 0$ である. よって, $X \cdot X^{K-1} = 1$ であるため, $X$ は可逆である.

* (b) ならば (a)

$M$ 個の値 $X^0, X^1, X^2, \dots, X^M$ について, 鳩ノ巣原理により, $X^a = X^b$ となる整数 $a, b ~(0 \leq a \lt b \leq M)$ が存在する.

$X$ は可逆であるため, $X^{b-a}=1$ である. $b-a \gt 0$ であるため, $X^K=1$ となる正の整数 $K$ が存在する.

</div>

これ以降, $X$ が可逆であるとして, $X$ の位数を求める.

$\mathbb{Z}/M \mathbb{Z}$ における可逆元からなる集合 $G := (\mathbb{Z}/M \mathbb{Z})^\times$ は積を演算として群になる. 特に, $X \in G$ である.

群論の知識により, 以下が従う.

* $G$ の位数は $\varphi(M)$ である.
* $\operatorname{ord}_G(X) = \\# \left \langle X \right \rangle$ である. なお, $\left \langle X \right \rangle$ とは, $X$ によって生成される $G$ の部分群である.
* $\left \langle X \right \rangle$ は $G$ の部分群であるので, Lagrange の定理から, $\\# \left \langle X \right \rangle$ は $\\# G$ の約数である.

以上から, $\operatorname{ord}_G(X)$ は $\varphi(M)$ の約数である.

そこで, $X^K = 1$ を満たす $K = \varphi(M)$ から始めて, $K$ を素因数で割っていくことで位数を求める.

<div class="proposition" markdown="1">

命題 2
---

$K$ を $X^K = 1$ を満たす正の整数とする. $K$ の任意の素因数 $p$ に対して $X^{K/p} \neq 1$ であるならば, $K$ は $X$ の位数である.

</div>

<div class="proof" markdown="1">

証明
---

$X$ の位数を $d$ とする. $X^K = 1$ より, $d$ は $K$ の約数である. $d \neq K$ と仮定すると, $K/d$ は $2$ 以上の整数なので素因数 $p$ を持つ. このとき, $K/p$ は $d$ の倍数であるから, $X^{K/p} = 1$ となり, 仮定に矛盾する. よって, $d = K$ である.

</div>

$\varphi(M)$ の各素因数 $p$ について, $p \mid K$ かつ $X^{K/p} = 1$ である限り $K$ を $K/p$ に置き換える. $X^{K/p} \neq 1$ であれば, $K$ をその約数 $K'$ に置き換えたあとも, $p \mid K'$ ならば $X^{K'/p} \neq 1$ である ($K/p$ は $K'/p$ の倍数であるため). よって, 全ての素因数について操作を終えたとき, $K$ は命題 2 の仮定を満たす.

ボトルネックとなるパートの計算量は以下である.

* $\varphi(M)$ の計算: $O \left(\sqrt{M} \right)$ 時間.
* $\varphi(M)$ の素因数分解: $O \left(\sqrt{\varphi(M)} \right)$ 時間.
* $X^{K/p}$ の計算: $1$ 回あたり $O(\log M)$ 時間. $\varphi(M)$ の重複を込めた素因数の個数は $O(\log M)$ 個なので, 計算は $O(\log M)$ 回である.

よって, 位数の存在判定と最小値を求めるための計算量は $O\left(\sqrt{M} + \log^2 M \right) = O\left(\sqrt{M} \right)$ 時間である.

## Contents

```cpp
optional<ll> Order(const Modulo &X)
```
* $X \in \mathbb{Z}/M \mathbb{Z}$ の位数を求める. $X$ が非可逆の場合は `nullopt` を返す.
* **計算量** : $O\left(\sqrt{M} \right)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2027/01/01| 約数を全て調べる代わりに, 素因数で割っていく方法に変更 |
|2027/01/01| 引数 `irreversible` を廃止し, 非可逆の場合に `nullopt` を返すように変更 |
