---
title: $q$ -類似による組み合わせ論に関する基本的な計算
documentation_of: //Counting/Q_Analog_Combination_Calculator.hpp
---

## Outline

素数 $p$ と $q \in \mathbb{F}_p$ を固定して, $q$ -数, $q$ -階乗, $q$ -二項係数, $q$ -順列, $q$ -重複組合せ, $q$ -多項係数を $\mathbb{F}_p$ において計算する.

$q$ -階乗とその逆元の表を必要に応じて伸ばしながら保持する. $q$ -階乗が $0$ になる範囲では, $q$ -Lucas の定理を用いる.

$q = 1$ の場合は, [通常の組み合わせ論の計算](./Combination_Calculator.hpp)に一致する.

## Theory

### 理論付け

以下, 特に断らない限り, $n, r$ は非負整数とする.

<div class="definition" markdown="1">

定義 1
---

ある理論に対して, $q \to 1$ の極限によって元の理論に一致するようなパラメータ $q$ を導入して拡張したものを, 元の理論の **$q$ -類似**という.

</div>

<div class="definition" markdown="1">

定義 2
---

$q$ を不定元とする.

* $\displaystyle [n] _q := \sum _{k=0}^{n-1} q^k = \dfrac{1-q^n}{1-q}$ を **$q$ -数**という.
* $\displaystyle [n] _q! := \prod _{k=1}^{n} [k] _q$ を **$q$ -階乗**という.
* $0 \leq r \leq n$ に対して, $\dbinom{n}{r} _q := \dfrac{[n] _q!}{[r] _q! [n-r] _q!}$ を **$q$ -二項係数**という. $r \lt 0$ や $r \gt n$ のときは $0$ とする.
* 非負整数 $k_1, k_2, \dots, k_m$ に対して, $\dbinom{k_1 + k_2 + \dots + k_m}{k_1, k_2, \dots, k_m} _q := \dfrac{[k_1 + k_2 + \dots + k_m] _q!}{[k_1] _q! [k_2] _q! \dots [k_m] _q!}$ を **$q$ -多項係数**という.

</div>

<div class="proposition" markdown="1">

命題 3
---

$q$ -数 $[n] _q$ は, 非負整数 $n$ の $q$ -類似である. すなわち, 以下が成り立つ.

$$ \lim_{q \to 1} [n] _q = n. $$

</div>

<div class="proof" markdown="1">

証明
---

各 $k = 0, 1, \dots, n-1$ に対して, $q \to 1$ のとき $q^k \to 1$ である. よって,

$$ \lim_{q \to 1} [n] _q = \sum_{k=0}^{n-1} \lim_{q \to 1} q^k = \sum_{k=0}^{n-1} 1 = n $$

である.

</div>

<div class="corollary" markdown="1">

系 4
---

$q$ -階乗, $q$ -二項係数, $q$ -多項係数は, それぞれ階乗, 二項係数, 多項係数の $q$ -類似である.

</div>

<div class="proof" markdown="1">

証明
---

いずれも $q$ -数の積と商で定義されているので, 命題 3 と極限の四則演算より従う.

</div>

<div class="proposition" markdown="1">

命題 5
---

$1 \leq r \leq n$ とする. このとき, 以下が成り立つ.

$$ \dbinom{n}{r} _q = \dbinom{n-1}{r-1} _q + q^r \dbinom{n-1}{r} _q. $$

特に, $q$ -二項係数は $q$ の整数係数多項式である.

</div>

<div class="proof" markdown="1">

証明
---

$r = n$ のときは両辺とも $1$ である. $r \lt n$ のときは, $[n] _q = [r] _q + q^r [n-r] _q$ の両辺に $\dfrac{[n-1] _q!}{[r] _q! [n-r] _q!}$ を掛ければよい.

$\dbinom{n}{0} _q = 1$ なので, 後半は $n$ に関する帰納法によって従う.

</div>

<div class="proposition" markdown="1">

命題 6
---

$k_1, k_2, \dots, k_m$ を非負整数とし, $s_i := k_1 + k_2 + \dots + k_i$ とする. このとき, 以下が成り立つ.

$$ \dbinom{s_m}{k_1, k_2, \dots, k_m} _q = \prod_{i=1}^{m} \dbinom{s_i}{k_i} _q. $$

特に, $q$ -多項係数は $q$ の整数係数多項式である.

</div>

<div class="proof" markdown="1">

証明
---

$s_i - k_i = s_{i-1}$ (ただし, $s_0 := 0$) なので, 右辺の分子と分母が順に打ち消し合う.

</div>

よって, これらの $q$ に $\mathbb{F}_p$ の元を代入できる. 以下, $q \in \mathbb{F}_p$ とし, $q$ -二項係数, $q$ -多項係数は多項式に代入した値とする.

<div class="proposition" markdown="1">

命題 7
---

$q$ -二項定理: $\mathbb{F}_p$ 係数の多項式として, 以下が成り立つ.

$$ \prod_{i=0}^{n-1} (1 + q^i X) = \sum_{r=0}^{n} q^{r(r-1)/2} \dbinom{n}{r} _q X^r. $$

</div>

<div class="proof" markdown="1">

証明
---

$n$ に関する帰納法で示す. $n = 0$ のときは両辺とも $1$ である.

$n \geq 1$ とする. 左辺は $(1 + X) \displaystyle \prod_{i=0}^{n-2} (1 + q^i (qX))$ と書けるので, 帰納法の仮定より, $X^r$ の係数は

$$ q^{r(r-1)/2} q^r \dbinom{n-1}{r} _q + q^{(r-1)(r-2)/2} q^{r-1} \dbinom{n-1}{r-1} _q = q^{r(r-1)/2} \left( q^r \dbinom{n-1}{r} _q + \dbinom{n-1}{r-1} _q \right) $$

である. 命題 5 より, これは右辺の $X^r$ の係数に等しい.

</div>

### アルゴリズム

<div class="definition" markdown="1">

定義 8
---

$q \in \mathbb{F}_p$ とする. $\mathbb{F}_p$ において $[d] _q = 0$ となる正の整数 $d$ が存在するとき, その最小値を $q$ の**周期**という.

</div>

<div class="proposition" markdown="1">

命題 9
---

$q \in \mathbb{F}_p$ の周期について, 以下が成り立つ.

* (1) $q = 0$ のとき, 周期は存在しない.
* (2) $q = 1$ のとき, 周期は $p$ である.
* (3) $q \neq 0, 1$ のとき, 周期は $q$ の乗法に関する位数である.

特に, $q \neq 0$ ならば周期は存在し, $p$ 以下である.

</div>

<div class="proof" markdown="1">

証明
---

* (1) $n \geq 1$ ならば $[n] _q = 1$ である.
* (2) $[n] _q = n$ である.
* (3) $(1 - q) [n] _q = 1 - q^n$ と $1 - q \neq 0$ より, $[n] _q = 0$ であることと $q^n = 1$ であることは同値である.

</div>

<div class="proposition" markdown="1">

命題 10
---

$q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n$ を $d$ で割った余りを $b$ とすると, 以下が成り立つ.

* (1) $q^n = q^b$.
* (2) $[n] _q = [b] _q$. 特に, $[n] _q = 0$ であることと $d \mid n$ であることは同値である.
* (3) $[n] _q! = 0$ であることと $n \geq d$ であることは同値である.

</div>

<div class="proof" markdown="1">

証明
---

* (1) $1 - q^d = (1 - q) [d] _q = 0$ より, $q^d = 1$ である.
* (2) $[n+d] _q = [d] _q + q^d [n] _q = [n] _q$ である. また, $d$ の最小性より, $1 \leq b \lt d$ ならば $[b] _q \neq 0$ である.
* (3) (2) より従う.

</div>

よって, $0 \leq k \lt d$ (周期が存在しないときは $k \geq 0$) に対する $q^k, [k] _q, [k] _q!, ([k] _q!)^{-1}$ を表に持てば, $q^n$ と $q$ -数, $q$ -階乗は全ての $n$ に対して求まる. $q$ -二項係数は次の定理で求める.

<div class="theorem" markdown="1">

定理 11
---

$q$ -Lucas の定理: $q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n = ad + b, r = sd + t ~ (0 \leq b \lt d, 0 \leq t \lt d)$ とすると, $\mathbb{F}_p$ において以下が成り立つ.

$$ \dbinom{n}{r} _q = \dbinom{a}{s} \dbinom{b}{t} _q. $$

ここで, $\dbinom{a}{s}$ は通常の二項係数である.

</div>

<div class="proof" markdown="1">

証明
---

$0 \lt r \lt d$ のとき, $[r] _q! [d-r] _q! \dbinom{d}{r} _q = [d] _q! = 0$ と命題 10 (3) より, $\dbinom{d}{r} _q = 0$ である. よって, $c := q^{d(d-1)/2}$ とすると, 命題 7 より,

$$ \prod_{i=0}^{d-1} (1 + q^i X) = 1 + c X^d $$

である. $q^d = 1$ なので,

$$ \prod_{i=0}^{n-1} (1 + q^i X) = (1 + c X^d)^a \prod_{i=0}^{b-1} (1 + q^i X) $$

である. $b \lt d$ に注意して, 両辺の $X^r = X^{sd+t}$ の係数を比較すると, 命題 7 より,

$$ q^{r(r-1)/2} \dbinom{n}{r} _q = c^s \dbinom{a}{s} \cdot q^{t(t-1)/2} \dbinom{b}{t} _q $$

である. ここで,

$$ \dfrac{r(r-1)}{2} = s \cdot \dfrac{d(d-1)}{2} + \dfrac{t(t-1)}{2} + d \left( st + d \cdot \dfrac{s(s-1)}{2} \right) $$

と $q^d = 1$ より, $q^{r(r-1)/2} = c^s q^{t(t-1)/2} \neq 0$ である. よって, 両辺をこれで割ればよい.

</div>

$\dbinom{b}{t} _q$ は, $b \lt d$ なので表から求まる. $\dbinom{a}{s}$ は, 定理 11 で $q = 1$ とした場合 (通常の Lucas の定理) を繰り返し用いて, $p$ 未満の二項係数の積に分解する.

$q$ -多項係数は, 命題 6 により $q$ -二項係数の積として求める.

<div class="proposition" markdown="1">

命題 12
---

$0 \leq r \leq n$ とし, $q \in \mathbb{F}_p$ の周期 $d$ が存在するとする. $n, n-r$ を $d$ で割った商をそれぞれ $a, a'$, 余りをそれぞれ $b, b'$ とすると, 以下が成り立つ.

$$ \prod_{i=0}^{r-1} [n-i] _q = \begin{cases} [b] _q! ([b'] _q!)^{-1} & (a = a') \\ 0 & (a \neq a') \end{cases} $$

</div>

<div class="proof" markdown="1">

証明
---

$a \neq a'$ のとき, $n-r+1, \dots, n$ の中に $d$ の倍数があるので, 命題 10 (2) より, 積は $0$ である. $a = a'$ のとき, 命題 10 (2) より, 積は $[b'+1] _q [b'+2] _q \dots [b] _q$ に等しい.

</div>

#### 計算量

表の長さが足りないときは, 長さを「現在の $2$ 倍」と「必要な長さ」の大きい方に伸ばす. ただし, 途中で周期 $d$ が見つかった場合は, 長さ $d$ で打ち切り, 以降は伸ばさない.

<div class="proposition" markdown="1">

命題 13
---

法 $p$ の下での逆元計算は $O(\log p)$ 時間であるとする. 最終的な表の長さを $N$ とすると, 表の計算にかかる時間の合計は $O(N + \log N \log p)$ 時間である.

</div>

<div class="proof" markdown="1">

証明
---

表を長さ $L$ 伸ばすのにかかる時間は $O(L + \log p)$ 時間である. 表の長さは伸ばすたびに $2$ 倍以上になる (周期が見つかる最後の $1$ 回を除く) ので, 伸ばす回数は $O(\log N)$ 回である. これらを合計すればよい.

</div>

### 実装

* `period` は周期 $d$ である. まだ見つかっていないとき, または存在しないときは $-1$ とする.
* `_power[k]`, `_bracket[k]`, `_fact[k]`, `_fact_inv[k]` は, それぞれ $q^k, [k] _q, [k] _q!, ([k] _q!)^{-1}$ である.

## Contents

以下, `mint` の法を $p$, $q$ の周期を $d$ とする. $q = 0$ のときは $d = \infty$ とみなす. 「ならし」の計算量は, アルゴリズムの節で述べた表の計算を全ての呼び出しにならしたものである.

### Constructor

```cpp
template<typename mint> class Q_Analog_Combination_Calculator
Q_Analog_Combination_Calculator(const mint q)
Q_Analog_Combination_Calculator(const mint q, const int n)
```

* パラメータを $q$ とする計算機を作成し, $n$ 以下 (ただし, $d$ 未満) の表を前計算する.
* $n$ を省略した場合は $n = 0$ とする. 表は必要に応じて伸びるので, $n$ は上限ではない.
* **制約**
  * $p$ は素数である.
  * $n \geq 0$.
* **注意**
  * `dynamic_modint` のように法を変更できる型では, 法を設定してから作成する. 法を変更した後は, 作り直す必要がある.
* **計算量**
  * $O(\min(n, d) + \log p)$ 時間.

### q_power

```cpp
mint q_power(const int k)
```

* $q^k$ を計算する.
* **制約**
  * $k \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_bracket

```cpp
mint q_bracket(const int n)
```

* $q$ -数 $[n] _q$ を計算する.
* **制約**
  * $n \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_fact

```cpp
mint q_fact(const int n)
```

* $q$ -階乗 $[n] _q!$ を計算する. $n \geq d$ のときは $0$ である.
* **制約**
  * $n \geq 0$.
* **計算量**
  * ならし $O(1)$ 時間.

### q_fact_inv

```cpp
mint q_fact_inv(const int n)
```

* $q$ -階乗の逆元 $([n] _q!)^{-1}$ を計算する.
* **制約**
  * $0 \leq n \lt d$ ($n \geq d$ のときは `assert` に失敗する).
* **計算量**
  * ならし $O(1)$ 時間.

### q_inv

```cpp
mint q_inv(const int n)
```

* $q$ -数の逆元 $([n] _q)^{-1}$ を計算する. $n \leq 0$ のときは $0$ を返す.
* **制約**
  * $n \geq 1$ の場合は, $n$ は $d$ の倍数ではない (倍数のときは `assert` に失敗する).
* **計算量**
  * ならし $O(1)$ 時間.

### q_nCr

```cpp
mint q_nCr(const int n, const int r)
```

* $q$ -二項係数 $\dbinom{n}{r} _q$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **計算量**
  * $n \lt dp$ のとき, ならし $O(1)$ 時間.
  * 一般には, ならし $O(1 + \log_p n)$ 時間.

### q_nPr

```cpp
mint q_nPr(const int n, const int r)
```

* $q$ -順列の数 $[n] _q [n-1] _q \dots [n-r+1] _q$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **計算量**
  * ならし $O(1)$ 時間.

### q_nHr

```cpp
mint q_nHr(const int n, const int r)
```

* $q$ -重複組合せの数 $\dbinom{n+r-1}{r} _q$ を計算する. ただし, $n = r = 0$ のときは $1$ とする. $r \lt 0$ のときは $0$ を返す.
* **制約**
  * $n \geq 0$.
  * $n + r - 1$ は `int` に収まる.
* **計算量**
  * `q_nCr(n + r - 1, r)` と同じ.

### q_multinomial_coefficient

```cpp
mint q_multinomial_coefficient(const vector<int> &ks)
```

* `ks` を $(k_1, \dots, k_m)$ として, $q$ -多項係数 $\dbinom{k_1+\dots+k_m}{k_1, \dots, k_m} _q$ を計算する.
* **制約**
  * $k_i \geq 0$.
  * $k_1 + \dots + k_m$ は `int` に収まる.
* **計算量**
  * `q_nCr` の $m$ 回分.

## History

|日付|内容|
|:---:|:---:|
|2026/12/27|クラス名を `Q_Analog_Combination_Calculator` に変更, 配列外参照と `q_inv` の誤りを修正, 周期以上の引数に対応|
|2025/12/04|`Q_Analog_Calculator` の実装|
