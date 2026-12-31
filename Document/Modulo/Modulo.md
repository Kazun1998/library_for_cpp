---
title: 剰余類
documentation_of: //Modulo/Modulo.hpp
---

## Outline

正の整数 $n$ と整数 $a$ に対して, 剰余類 $a + n \mathbb{Z} \in \mathbb{Z}/n\mathbb{Z}$ を表す型 `Modulo` を提供する.

`modint` と異なり, 法 $n$ を値ごとに持つ. 法の異なる値どうしの演算は例外を送出する. 四則演算の途中の積は `__int128` で計算するので, $n \lt 2^{63}$ の範囲で正しく動作する.

## Theory

<div class="definition" markdown="1">

定義 1
---

$n$ を正の整数とする. 整数 $x, y$ について, $x - y$ が $n$ の倍数であるとき, $x \equiv y \pmod{n}$ と書く. これは $\mathbb{Z}$ 上の同値関係であり, その同値類

$$ a + n \mathbb{Z} := \lbrace a + nk \mid k \in \mathbb{Z} \rbrace $$

を **剰余類** という. 剰余類全体の集合を $\mathbb{Z}/n\mathbb{Z}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 2
---

$n$ を正の整数とする.

* (1) 任意の整数 $a$ に対して, $a + n \mathbb{Z} = r + n \mathbb{Z}$ を満たす整数 $r ~(0 \leq r \lt n)$ がただ一つ存在する.
* (2) $\mathbb{Z}/n\mathbb{Z}$ 上の加法・乗法を

$$ (a + n \mathbb{Z}) + (b + n \mathbb{Z}) := (a + b) + n \mathbb{Z}, \quad (a + n \mathbb{Z})(b + n \mathbb{Z}) := ab + n \mathbb{Z} $$

で定めると, これらは代表元 $a, b$ の取り方によらない.

</div>

<div class="proof" markdown="1">

証明
---

* (1)

$a$ を $n$ で割った商を $q$, 余りを $r$ とすると, $a = qn + r, ~ 0 \leq r \lt n$ であるから, $a \equiv r \pmod{n}$ である.

また, $0 \leq r, r' \lt n$ かつ $r \equiv r' \pmod{n}$ ならば, $\lvert r - r' \rvert \lt n$ かつ $r - r'$ は $n$ の倍数であるから, $r = r'$ である.

* (2)

$a \equiv a', b \equiv b' \pmod{n}$ とすると, 整数 $s, t$ を用いて $a' = a + sn, b' = b + tn$ と書ける. このとき,

$$ \begin{align*} a' + b' &= (a + b) + (s + t) n \\ a' b' &= ab + (at + bs + stn) n \end{align*} $$

であるから, $a' + b' \equiv a + b, ~ a' b' \equiv ab \pmod{n}$ である.

</div>

命題 2 (1) の $r$ を剰余類 $a + n \mathbb{Z}$ の代表元として保持する.

<div class="proposition" markdown="1">

命題 3
---

$n$ を正の整数, $a$ を整数とする. 以下は同値である.

* (a) $(a + n \mathbb{Z})(x + n \mathbb{Z}) = 1 + n \mathbb{Z}$ を満たす整数 $x$ が存在する.
* (b) $\gcd(a, n) = 1$ である.

</div>

<div class="proof" markdown="1">

証明
---

* (a) ならば (b)

$ax \equiv 1 \pmod{n}$ より, 整数 $y$ を用いて $ax + ny = 1$ と書ける. $\gcd(a, n)$ は左辺を割り切るので, $1$ も割り切る. よって, $\gcd(a, n) = 1$ である.

* (b) ならば (a)

Bézout の等式より, $ax + ny = \gcd(a, n) = 1$ を満たす整数 $x, y$ が存在する. このとき, $ax \equiv 1 \pmod{n}$ である.

</div>

命題 3 の (b) ならば (a) の証明から, 逆元は拡張 Euclid の互除法で $ax + ny = 1$ を満たす $x$ を求めることで計算できる. この計算は $O(\log n)$ 時間である.

法を小さくする操作 (退化) が意味を持つ条件は, 次の命題で与えられる.

<div class="proposition" markdown="1">

命題 4
---

$n, m$ を正の整数とする. 以下は同値である.

* (a) 任意の整数 $a$ に対して, $a + n \mathbb{Z} \subset a + m \mathbb{Z}$ である.
* (b) 写像 $\mathbb{Z}/n\mathbb{Z} \to \mathbb{Z}/m\mathbb{Z}, ~ a + n \mathbb{Z} \mapsto a + m \mathbb{Z}$ が代表元 $a$ の取り方によらずに定まる. 即ち, 任意の整数 $a, a'$ に対して, $a \equiv a' \pmod{n}$ ならば $a \equiv a' \pmod{m}$ である.
* (c) $m \mid n$ である.

</div>

<div class="proof" markdown="1">

証明
---

* (a) ならば (b)

$a \equiv a' \pmod{n}$ とすると, $a' \in a + n \mathbb{Z}$ である. (a) より $a' \in a + m \mathbb{Z}$ であるから, $a \equiv a' \pmod{m}$ である.

* (b) ならば (c)

$n \equiv 0 \pmod{n}$ であるから, (b) より $n \equiv 0 \pmod{m}$ である. 即ち, $m \mid n$ である.

* (c) ならば (a)

$n = mq$ を満たす整数 $q$ をとる. $x \in a + n \mathbb{Z}$ とすると, 整数 $k$ を用いて $x = a + nk = a + m(qk)$ と書けるので, $x \in a + m \mathbb{Z}$ である.

</div>

命題 4 (b) より, $m \mid n$ のとき, $a + n \mathbb{Z}$ の代表元 $a ~ (0 \leq a \lt n)$ を $m$ で割った余りが $a + m \mathbb{Z}$ の代表元になる. また, $m \mid n$ でないときは, 代表元の取り方によって結果が変わるので, 退化は定まらない.

## Contents

以下, `Modulo` の値 $a + n \mathbb{Z}$ について, 代表元 $a ~ (0 \leq a \lt n)$ をメンバ `a` に, 法 $n$ をメンバ `n` に持つ.

### コンストラクタ

```cpp
Modulo()
explicit Modulo(long long a, long long n)
explicit Modulo(const string &s, long long n)
```

* 引数なしの場合, $0 + 1 \mathbb{Z}$ を表す.
* 引数 `a`, `n` の場合, $a + n \mathbb{Z}$ を表す. $a$ は負でもよい.
* 引数 `s`, `n` の場合, 文字列 `s` が $10$ 進表記で表す整数を $a$ として, $a + n \mathbb{Z}$ を表す. $a$ は `long long` に収まらなくてもよい.
* **制約**
    * $n \geq 1$
    * `s` は数字のみからなる文字列, またはその先頭に符号 (`+`, `-`) を $1$ つ付けたもの.
* **計算量**: 文字列からの場合は, `s` の長さを $L$ として $O(L)$ 時間. それ以外は $O(1)$ 時間.

### 四則演算

```cpp
Modulo operator-() const
Modulo operator+(const Modulo &x, const Modulo &y)
Modulo operator-(const Modulo &x, const Modulo &y)
Modulo operator*(const Modulo &x, const Modulo &y)
Modulo operator/(const Modulo &x, const Modulo &y)
```

* 命題 2 (2) で定めた演算を行う. 除算 $x / y$ は $x \cdot y^{-1}$ である.
* 片方が `long long` の場合, それを同じ法の剰余類とみなして計算する. 複合代入演算子 (`+=` など) も同様.
* **制約**
    * $x, y$ の法が異なる場合, 例外 `DifferentModulus` を送出する.
    * 除算で $y$ が可逆でない場合, 例外 `NotInvertible` を送出する.
* **計算量**: 除算以外は $O(1)$ 時間. 除算は $O(\log n)$ 時間.

### degenerate

```cpp
Modulo& degenerate(const long long m)
```

* 法を $n$ の約数 $m$ に落とす. 即ち, $a + n \mathbb{Z}$ を $a + m \mathbb{Z}$ に置き換える. 命題 4 より, 置き換えた後の剰余類は元の剰余類を含む.
* **制約**
    * $m \geq 1$ かつ $m \mid n$ (満たさない場合は `assert` で停止する). $m \mid n$ は, 退化が定まるための必要十分条件である (命題 4).
* **計算量**: $O(1)$ 時間.

### invertible, inverse

```cpp
bool invertible() const
Modulo inverse() const
```

* `invertible` は $a + n \mathbb{Z}$ が可逆かどうか, 即ち $\gcd(a, n) = 1$ かどうか (命題 3) を判定する.
* `inverse` は $a + n \mathbb{Z}$ の逆元を求める.
* **制約**
    * `inverse` は, 可逆でない場合に例外 `NotInvertible` を送出する.
* **計算量**: $O(\log n)$ 時間.

### is_member, is_zero

```cpp
bool is_member(const ll x) const
bool is_zero() const
```

* `is_member` は整数 $x$ が $a + n \mathbb{Z}$ に属するかどうかを判定する.
* `is_zero` は $a + n \mathbb{Z} = 0 + n \mathbb{Z}$ かどうかを判定する.
* **計算量**: $O(1)$ 時間.

### 比較

```cpp
bool operator==(const Modulo &x, const Modulo &y)
bool operator==(const Modulo &x, const long long &a)
```

* `Modulo` どうしの比較は, 代表元と法がともに等しいときに `true` を返す. 法が異なる場合は例外を送出せず `false` を返す.
* `long long` との比較は `x.is_member(a)` と同じ.
* `!=` と, 左右を入れ替えた比較 (`a == x`) も使える.
* **計算量**: $O(1)$ 時間.

### pow

```cpp
Modulo pow(const Modulo &x, const long long k)
```

* $x^k$ を求める. $k \lt 0$ の場合は $(x^{-1})^{-k}$ を求める.
* **制約**
    * $k \lt 0$ で $x$ が可逆でない場合, 例外 `NotInvertible` を送出する.
* **計算量**: $O(\log \lvert k \rvert + \log n)$ 時間.

### 入出力

```cpp
istream &operator>>(istream &is, Modulo &x)
ostream &operator<<(ostream &os, const Modulo &x)
```

* 入力は $a, n$ の順に読む.
* 出力は `a (mod n)` の形式.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| 10 進表記の文字列からのコンストラクタを追加 |
|2026/12/21| 法が大きいときのオーバーフロー, `degenerate` の引数の切り捨て, `==` が法を比較しない不具合を修正. 逆元が存在しない場合に `NotInvertible` を送出するように変更. document 作成 |
