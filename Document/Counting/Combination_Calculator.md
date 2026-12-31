---
title: 組み合わせ論に関する基本的な計算
documentation_of: //Counting/Combination_Calculator.hpp
---

## Outline

素数 $p$ を法として, 階乗, 二項係数, 順列, 重複組合せ, 多項係数, Catalan 数を計算する.

階乗とその逆元の表を必要に応じて伸ばしながら保持することで, 各値を表の参照と定数回の乗算で求める.

## Theory

### 理論付け

以下, 特に断らない限り, $n, r$ は非負整数とする.

<div class="definition" markdown="1">

定義 1
---

* $n! := 1 \times 2 \times \dots \times n$ を $n$ の**階乗**という. ただし, $0! := 1$ とする.
* $n$ 個の区別できるものから $r$ 個を選び出し, 一列に並べる方法の数を**順列の数**といい, ${}_n \mathrm{P}_r$ と書く.
* $n$ 個の区別できるものから $r$ 個を選び出す方法の数を**二項係数**といい, $\dbinom{n}{r}$ または ${}_n \mathrm{C}_r$ と書く.

$r \lt 0$ や $r \gt n$ のときは, ${}_n \mathrm{P}_r = \dbinom{n}{r} = 0$ とする.

</div>

<div class="proposition" markdown="1">

命題 2
---

$n!$ は, $n$ 個の区別できるものを一列に並べる方法の数である. すなわち, $n! = {}_n \mathrm{P}_n$ である.

</div>

<div class="proposition" markdown="1">

命題 3
---

$0 \leq r \leq n$ とする. このとき, 以下が成り立つ.

$$ {}_n \mathrm{P}_r = \dfrac{n!}{(n-r)!}, \quad \dbinom{n}{r} = \dfrac{n!}{r! (n-r)!}. $$

</div>

<div class="proof" markdown="1">

証明
---

順列は, $1$ 番目から順に選ぶと, 選び方がそれぞれ $n, n-1, \dots, n-r+1$ 通りあるので,

$$ {}_n \mathrm{P}_r = n (n-1) \dots (n-r+1) = \dfrac{n!}{(n-r)!} $$

である.

また, 順列は「$r$ 個を選び出してから, それらを並べる」ことでも作れるので, ${}_n \mathrm{P}_r = \dbinom{n}{r} \times r!$ である. よって, 二項係数の式を得る.

</div>

<div class="proposition" markdown="1">

命題 4
---

$0 \leq r \leq n$ とする. このとき, 以下が成り立つ.

* (1) 対称性: $\dbinom{n}{r} = \dbinom{n}{n-r}$.
* (2) 加法公式 (Pascal の三角形の漸化式): $n \geq 1$ ならば, $\dbinom{n}{r} = \dbinom{n-1}{r-1} + \dbinom{n-1}{r}$.
* (3) 総和公式: $\displaystyle \sum_{k=0}^{n} \dbinom{n}{k} = 2^n$.

</div>

<div class="proof" markdown="1">

証明
---

* (1) 選ぶ $r$ 個を決めることは, 選ばない $n-r$ 個を決めることと同じである.
* (2) $n$ 個のうちの $1$ つ $x$ を固定する. $x$ を選ぶ方法は $\dbinom{n-1}{r-1}$ 通り, 選ばない方法は $\dbinom{n-1}{r}$ 通りである.
* (3) 両辺とも, $n$ 個のものの選び方 (個数は問わない) の総数である.

</div>

<div class="definition" markdown="1">

定義 5
---

$n$ 種類の区別できるものから, 重複を許して $r$ 個を選ぶ方法の数を**重複組合せ**の数といい, ${}_n \mathrm{H}_r$ と書く.

</div>

<div class="proposition" markdown="1">

命題 6
---

以下の数は, いずれも ${}_n \mathrm{H}_r$ に等しい.

* (1) 区別できない $r$ 個のものを区別できる $n$ 人に配る方法の数 (各人が受け取る個数は $0$ 個以上).
* (2) 方程式 $x_1 + x_2 + \dots + x_n = r$ の非負整数解の個数.

</div>

<div class="proposition" markdown="1">

命題 7
---

* (1) $(n, r) \neq (0, 0)$ ならば, ${}_n \mathrm{H}_r = \dbinom{n+r-1}{r}$ である. また, ${}_0 \mathrm{H}_0 = 1$ である.
* (2) $1 \leq n \leq r$ とする. 区別できない $r$ 個のものを区別できる $n$ 人に少なくとも $1$ 個ずつ配る方法の数は, ${}_n \mathrm{H} _{r-n} = \dbinom{r-1}{n-1}$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

$n = 0$ のときは, $r = 0$ ならば何も選ばない $1$ 通り, $r \geq 1$ ならば $0$ 通りであり, 主張が成り立つ.

$n \geq 1$ とする. 非負整数解 $(x_1, \dots, x_n)$ に対して, $x_1$ 個の○, 区切り, $x_2$ 個の○, 区切り, $\dots$, $x_n$ 個の○ を順に並べた列を対応させる. これは, $r$ 個の○と $n-1$ 個の区切りを並べた列との $1$ 対 $1$ 対応である. このような列は, 長さ $n+r-1$ の列のうち○を置く $r$ 箇所を選ぶことで定まる.

**(2)**

先に全員に $1$ 個ずつ配ると, 残りの $r-n$ 個を自由に配ることになる. よって, (1) と命題 4 (1) より,

$$ {}_n \mathrm{H} _{r-n} = \dbinom{r-1}{r-n} = \dbinom{r-1}{n-1} $$

である.

</div>

<div class="definition" markdown="1">

定義 8
---

$r_1, r_2, \dots, r_m$ を非負整数とし, $n = r_1 + r_2 + \dots + r_m$ とする. $n$ 個の区別できるものを, それぞれサイズが $r_1, r_2, \dots, r_m$ である $m$ 個の区別できるグループに分ける方法の数を**多項係数**といい, $\dbinom{n}{r_1, r_2, \dots, r_m}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 9
---

定義 8 の記号の下で, 以下が成り立つ.

* (1) $\dbinom{n}{r_1, r_2, \dots, r_m} = \dbinom{n}{r_1} \dbinom{n-r_1}{r_2} \dots \dbinom{r_m}{r_m}$.
* (2) $\dbinom{n}{r_1, r_2, \dots, r_m} = \dfrac{n!}{r_1! r_2! \dots r_m!}$.

</div>

<div class="proof" markdown="1">

証明
---

* (1) 第 $1$ グループ, 第 $2$ グループ, $\dots$ の順に, まだ選ばれていないものから中身を選べばよい.
* (2) (1) の右辺に命題 3 を適用すると, 分子と分母が順に打ち消し合う.

</div>

<div class="proposition" markdown="1">

命題 10
---

多項定理: 以下が成り立つ.

$$ (x_1 + x_2 + \dots + x_m)^n = \sum_{r_1+\dots+r_m=n} \dbinom{n}{r_1, r_2, \dots, r_m} x_1^{r_1} x_2^{r_2} \dots x_m^{r_m}. $$

</div>

<div class="definition" markdown="1">

定義 11
---

$n$ 個の `(` と $n$ 個の `)` からなる正しいカッコ列の数を **Catalan 数**といい, $C_n$ と書く.

</div>

<div class="proposition" markdown="1">

命題 12
---

以下の数は, いずれも $C_n$ に等しい.

* (1) 格子上の $(0, 0)$ から $(n, n)$ までの最短経路のうち, 対角線 $y = x$ を超えないものの数.
* (2) $n+1$ 枚の葉を持つ全二分木の数.
* (3) $n \geq 1$ のとき, 凸 $(n+2)$ 角形の三角形分割の数.

</div>

<div class="proposition" markdown="1">

命題 13
---

以下が成り立つ.

* (1) $C_0 = 1$ であり, $C_{n+1} = \displaystyle \sum_{i=0}^{n} C_i C_{n-i}$.
* (2) $C_n = \dbinom{2n}{n} - \dbinom{2n}{n-1} = \dfrac{(2n)!}{(n+1)! n!}$.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

空列のみなので, $C_0 = 1$ である. 長さ $2(n+1)$ の正しいカッコ列は, 先頭の `(` に対応する `)` に注目することで, 正しいカッコ列 $A, B$ を用いて `(` $A$ `)` $B$ の形に一意に分解できる. $A$ に含まれる `(` の数を $i$ とすると, $B$ に含まれる `(` の数は $n-i$ である.

**(2)**

$n$ 個の `(` と $n$ 個の `)` を並べた列は $\dbinom{2n}{n}$ 通りある. このうち, 正しくない列の数を数える.

正しくない列には, `)` の数が `(` の数を初めて上回る位置がある. その位置より後ろの `(` と `)` をすべて入れ替えると, $n-1$ 個の `(` と $n+1$ 個の `)` からなる列になる. 逆に, このような列には必ず `)` の数が `(` の数を初めて上回る位置があり, 同じ入れ替えで元に戻る. よって, 正しくない列は $\dbinom{2n}{n-1}$ 通りである.

したがって, $C_n = \dbinom{2n}{n} - \dbinom{2n}{n-1}$ である. 右辺は, $n = 0$ のときは $1$ であり, $n \geq 1$ のときは命題 3 より,

$$ \dfrac{(2n)!}{n! n!} \left( 1 - \dfrac{n}{n+1} \right) = \dfrac{(2n)!}{(n+1)! n!} $$

である.

</div>

<div class="proposition" markdown="1">

命題 14
---

Stirling の公式: $n! \sim \sqrt{2 \pi n} \left( \dfrac{n}{e} \right)^n ~ (n \to \infty)$.

</div>

### アルゴリズム

<div class="proposition" markdown="1">

命題 15
---

$p$ を素数, $0 \leq k \lt p$ とする. このとき, $k!$ は $\mathbb{F}_p$ において逆元を持つ. よって, これまでに現れた階乗を含む等式は, 現れる階乗の引数がすべて $p$ 未満であれば $\mathbb{F}_p$ においても成り立つ.

</div>

そこで, $k = 0, 1, \dots, N-1 ~ (N \leq p)$ に対する $k!$ と $(k!)^{-1}$ を表に持つ. 表は次の命題を用いて計算できる.

<div class="proposition" markdown="1">

命題 16
---

$p$ を素数とする. $\mathbb{F}_p$ において, 以下が成り立つ.

* (1) $1 \leq k \lt p$ ならば, $k! = k \times (k-1)!$.
* (2) $0 \leq k \lt p-1$ ならば, $(k!)^{-1} = (k+1) \times ((k+1)!)^{-1}$.
* (3) $1 \leq k \lt p$ ならば, $k^{-1} = (k!)^{-1} \times (k-1)!$.

</div>

すなわち, $k!$ は (1) により $k$ の小さい順に計算する. 次に, $((N-1)!)^{-1}$ を $1$ 回だけ逆元計算で求め, $(k!)^{-1}$ は (2) により $k$ の大きい順に計算する.

表の長さが足りないときは, 長さを「現在の $2$ 倍」と「必要な長さ」の大きい方 (ただし, 上限は $p$) に伸ばす.

#### 計算量

<div class="proposition" markdown="1">

命題 17
---

法 $p$ の下での逆元計算は $O(\log p)$ 時間であるとする. 最終的な表の長さを $N$ とすると, 表の計算にかかる時間の合計は $O(N + \log N \log p)$ 時間である.

</div>

<div class="proof" markdown="1">

証明
---

表を長さ $L$ 伸ばすのにかかる時間は $O(L + \log p)$ 時間である. 表の長さは伸ばすたびに $2$ 倍以上になる (上限 $p$ に達する最後の $1$ 回を除く) ので, 伸ばす回数は $O(\log N)$ 回である. これらを合計すればよい.

</div>

この時間を除けば, 各値は表の参照と定数回の乗算で求まる.

## Contents

以下, `mint` の法を $p$ とする. 「ならし」の計算量は, アルゴリズムの節で述べた表の計算を全ての呼び出しにならしたものである.

### Constructor

```cpp
template<typename mint> class Combination_Calculator
Combination_Calculator()
Combination_Calculator(const int n)
```

* 法が $p$ の組み合わせ計算機を作成し, $n$ 以下 (ただし, $p$ 未満) の階乗とその逆元を前計算する.
* 引数を省略した場合は $n = 0$ とする. 表は必要に応じて伸びるので, $n$ は上限ではない.
* **制約**
  * $p$ は素数である.
  * $n \geq 0$.
* **注意**
  * `dynamic_modint` のように法を変更できる型では, 法を設定してから作成する. 法を変更した後は, 作り直す必要がある.
* **計算量**
  * $O(\min(n, p) + \log p)$ 時間.

### fact

```cpp
mint fact(const int k)
```

* $k!$ を計算する.
* **制約**
  * $0 \leq k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### fact_inv

```cpp
mint fact_inv(const int k)
```

* $(k!)^{-1}$ を計算する.
* **制約**
  * $0 \leq k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### inv

```cpp
mint inv(const int k)
```

* $k^{-1}$ を計算する. $k \leq 0$ のときは $0$ を返す.
* **制約**
  * $k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nCr

```cpp
mint nCr(const int n, const int r)
```

* 二項係数 $\dbinom{n}{r}$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **制約**
  * $0 \leq r \leq n$ の場合は, $n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nPr

```cpp
mint nPr(const int n, const int r)
```

* 順列の数 ${}_n \mathrm{P}_r$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **制約**
  * $0 \leq r \leq n$ の場合は, $n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nHr

```cpp
mint nHr(const int n, const int r)
```

* 重複組合せの数 ${}_n \mathrm{H}_r$ を計算する. $n \lt 0$ または $r \lt 0$ のときは $0$ を返す.
* **制約**
  * $n + r - 1 \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### multinomial_coefficient

```cpp
mint multinomial_coefficient(const vector<int> &ks)
```

* `ks` を $(k_1, \dots, k_m)$ として, 多項係数 $\dbinom{k_1+\dots+k_m}{k_1, \dots, k_m}$ を計算する.
* **制約**
  * $k_i \geq 0$.
  * $k_1 + \dots + k_m \lt p$.
* **計算量**
  * ならし $O(m)$ 時間.

### catalan

```cpp
mint catalan(const int n)
```

* Catalan 数 $C_n$ を計算する. $n \lt 0$ のときは $0$ を返す.
* **制約**
  * $2n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/14|`multinomial_coefficient` の配列外参照を修正|
|2025/12/04|表を伸ばすときの長さの求め方を修正|
|2025/10/26|`Combination_Calculator` の実装|
