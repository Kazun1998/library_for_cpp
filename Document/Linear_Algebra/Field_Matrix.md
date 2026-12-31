---
title: 体上の行列
documentation_of: //Linear_Algebra/Field_Matrix.hpp
---

## Outline

体 $F$ 上の行列に関する機能を提供する. 行列の和・差・積・スカラー倍, 転置, トレース, 行列式, 逆行列, 累乗, 対角行列, ブロック行列を扱う.

行列式・逆行列・正則判定は, 掃き出し法 (Gauss の消去法) により $O(n^3)$ 時間で求める. 体の元は, 加減乗, 比較 (`== 0`), 逆元 (`inverse()`) が使える型 `F` で表す.

## Theory

### 行列と基本的な演算

<div class="definition" markdown="1">

定義 1 (行列)
---

$F$ を体, $m, n$ を非負整数とする.

有限集合 $[m] := \lbrace 1, \dots, m \rbrace$, $[n] := \lbrace 1, \dots, n \rbrace$ に対して, 写像

$$ [m] \times [n] \to F $$

を $m$ 行 $n$ 列の行列という.

* $m$ 行 $n$ 列の行列全体の集合を $M_{m,n}(F)$ と書く.
* $m = n$ のとき, この行列は $n$ 次正方行列といい, $M_n(F) := M_{n, n}(F)$ とする.
* $A \in M_{m,n}(F)$ とする. $i \in [m], j \in [n]$ に対して, $A(i, j)$ を $A$ の $(i, j)$ 成分という.
* $i \in [m], j \in [n]$ に対して $a_{ij} \in F$ とする. $A(i, j) = a_{ij}$ となる $A \in M_{m,n}(F)$ のことを $A = (a_{ij})$ と書く.

</div>

<div class="definition" markdown="1">

定義 2 (和・差・スカラー倍)
---

$A = (a_{ij}), B = (b_{ij}) \in M_{m,n}(F)$, $c \in F$ に対して, 和・差・スカラー倍を成分ごとに

$$ A \pm B := (a_{ij} \pm b_{ij}), \qquad cA := (c a_{ij}) $$

で定める.

</div>

<div class="definition" markdown="1">

定義 3 (零行列)
---

すべての成分が $0$ である $m \times n$ 行列を **零行列** といい, $O_{m,n}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 4
---

$M_{m,n}(F)$ は, 定義 2 の和について可換群をなす. 零元は零行列 $O_{m,n}$ であり, $A = (a_{ij})$ の逆元は $-A = (-a_{ij})$ である. さらに, 定義 2 のスカラー倍とあわせて, $F$ 上のベクトル空間になる.

</div>

<div class="proof" markdown="1">

証明
---

和は $F$ の和を成分ごとに考えたものなので, 結合法則・交換法則が成り立つ. 零行列 $O_{m,n}$ が零元であり, $-A$ が $A$ の逆元である. スカラー倍についてのベクトル空間の公理 (V5) – (V8) も, $F$ の演算を成分ごとに適用すれば従う. $\square$

</div>

<div class="definition" markdown="1">

定義 5 (積)
---

$A = (a_{ij}) \in M_{m,n}(F), B = (b_{ij}) \in M_{n,l}(F)$ に対して, 積 $AB \in M_{m,l}(F)$ を

$$ AB := \left( \sum_{k=1}^n a_{ik} b_{kj} \right)_{i,j} $$

で定める.

</div>

<div class="definition" markdown="1">

定義 6 (単位行列)
---

対角成分が $1$, それ以外が $0$ である $n$ 次正方行列を **$n$ 次の単位行列** といい, $I_n$ と書く.

</div>

<div class="proposition" markdown="1">

命題 7 (単位行列の性質)
---

$A \in M_{m,n}(F)$ に対して, $A I_n = A = I_m A$ である.

特に, $I_n \in M_n(F)$ は $M_n(F)$ における積の単位元である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$ とし, $I_n$ の $(k, j)$ 成分を $\delta_{kj}$ とおく. すなわち $\delta_{kj}$ は $k = j$ のとき $1$, $k \neq j$ のとき $0$ である. このとき $A I_n$ の $(i, j)$ 成分は $\sum_{k=1}^n a_{ik} \delta_{kj} = a_{ij}$ であるから $A I_n = A$. 同様に $I_m A$ の $(i, j)$ 成分は $\sum_{k=1}^m \delta_{ik} a_{kj} = a_{ij}$ であるから $I_m A = A$. $\square$

</div>

<div class="proposition" markdown="1">

命題 8
---

$M_n(F)$ は, 定義 2 の和と定義 5 の積について, 単位元を $I_n$ とする **環** (単位的結合環) をなす. $n \geq 2$ のとき, この環は可換でない.

</div>

<div class="proof" markdown="1">

証明
---

命題 4 より $M_n(F)$ は和について可換群である. 以下, $A = (a_{ij}), B = (b_{ij}), C = (c_{ij}) \in M_n(F)$ とする.

* 結合法則: $(AB)C$ と $A(BC)$ の $(i, l)$ 成分は, どちらも $\sum_{j=1}^n \sum_{k=1}^n a_{ij} b_{jk} c_{kl}$ に等しい ($F$ の分配法則と和の交換による).
* 分配法則: $A(B + C)$ の $(i, j)$ 成分は $\sum_k a_{ik}(b_{kj} + c_{kj}) = \sum_k a_{ik} b_{kj} + \sum_k a_{ik} c_{kj}$ であるから $A(B + C) = AB + AC$. 同様に $(A + B)C = AC + BC$.
* 単位元: 命題 7 より $A I_n = A = I_n A$.

最後に $n \geq 2$ のとき, $E_{ij}$ を $(i, j)$ 成分のみ $1$ で他が $0$ である行列とすると, $E_{12} E_{21} = E_{11} \neq E_{22} = E_{21} E_{12}$ である. $\square$

</div>

### 行列に関する基本的な概念

<div class="definition" markdown="1">

定義 9 (転置行列)
---

$A = (a_{ij}) \in M_{m,n}(F)$ に対して, $A$ の **転置行列** $A^\top \in M_{n,m}(F)$ を

$$ A^\top := (a_{ji})_{1 \leq i \leq n, 1 \leq j \leq m} $$

で定める.

</div>

<div class="proposition" markdown="1">

命題 10 (転置行列の性質)
---

* (1). $\bullet^\top$ は対合である. つまり, $A \in M_{m,n}(F)$ で $(A^\top)^\top = A$.
* (2). $\bullet^\top$ は線形写像である. つまり, 以下が成り立つ.
  * $A, B \in M_{m, n}(F)$ に対して, $(A + B)^\top = A^\top + B^\top$.
  * $c \in F, A \in M_{m, n}(F)$ に対して, $(cA)^\top = c A^\top$.

</div>

<div class="proof" markdown="1">

証明
---

定義 9 から成分を比べれば直ちに従う. $\square$

</div>

<div class="proposition" markdown="1">

命題 11 (積の転置)
---

$A \in M_{m,n}(F)$, $B \in M_{n,l}(F)$ に対して, $(AB)^\top = B^\top A^\top$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$, $B = (b_{ij})$ とする. $(AB)^\top$ の $(i, j)$ 成分は $AB$ の $(j, i)$ 成分であるから $\sum_{k=1}^n a_{jk} b_{ki}$ である. 一方, $B^\top$ の $(i, k)$ 成分は $b_{ki}$, $A^\top$ の $(k, j)$ 成分は $a_{jk}$ であるから, $B^\top A^\top$ の $(i, j)$ 成分は $\sum_{k=1}^n b_{ki} a_{jk}$ である. $F$ の乗法は可換なので, 両者は等しい. $\square$

</div>

<div class="definition" markdown="1">

定義 12 (対称行列・交代行列)
---

$A \in M_n(F)$ とする.

* $A = A^\top$ が成り立つとき, $A$ は **対称行列** であるという.
* $A = -A^\top$ が成り立つとき, $A$ は **交代行列** であるという.

</div>

<div class="definition" markdown="1">

定義 13 (トレース)
---

$A = (a_{ij}) \in M_n(F)$ に対して, **トレース** を

$$ \operatorname{tr} A := \sum_{i=1}^n a_{ii}$$

で定める.

</div>

<div class="proposition" markdown="1">

命題 14 (トレースの性質)
---

次が成り立つ.

* (1). $\operatorname{tr}$ は線形写像である. つまり, 以下が成り立つ.
  * $A, B \in M_n(F)$ に対して, $\operatorname{tr}(A + B) = \operatorname{tr} A + \operatorname{tr} B$.
  * $c \in F, A \in M_n(F)$ に対して, $\operatorname{tr} cA = c \operatorname{tr} A$.
* (2). $A \in M_n(F)$ に対して, $\operatorname{tr} A^\top = \operatorname{tr} A$.

</div>

<div class="proof" markdown="1">

証明
---

定義 13 から対角成分を比べれば従う ($A^\top$ の対角成分は $A$ の対角成分と一致する). $\square$

</div>

<div class="proposition" markdown="1">

命題 15 (積のトレース)
---

$A \in M_{m,n}(F)$, $B \in M_{n,m}(F)$ に対して, $\operatorname{tr}(AB) = \operatorname{tr}(BA)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$, $B = (b_{ij})$ とする. $AB$ は $m$ 次, $BA$ は $n$ 次の正方行列であり,

$$ \operatorname{tr}(AB) = \sum_{i=1}^m \sum_{k=1}^n a_{ik} b_{ki} = \sum_{k=1}^n \sum_{i=1}^m b_{ki} a_{ik} = \operatorname{tr}(BA) $$

である. $\square$

</div>

<div class="definition" markdown="1">

定義 16 (対角行列)
---

$d_1, \dots, d_n \in F$ に対して, $(i, i)$ 成分が $d_i$, それ以外の成分が $0$ である $n$ 次正方行列を $\operatorname{diag}(d_1, \dots, d_n)$ と書く.

</div>

<div class="definition" markdown="1">

定義 17 (ブロック行列)
---

$A_{ij} \in M_{m_i, n_j}(F)$ ($1 \leq i \leq p, 1 \leq j \leq q$) に対して, これらを格子状に並べた $\left( \sum_i m_i \right) \times \left( \sum_j n_j \right)$ 行列

$$ \begin{pmatrix} A_{11} & \cdots & A_{1q} \\ \vdots & \ddots & \vdots \\ A_{p1} & \cdots & A_{pq} \end{pmatrix} $$

を **ブロック行列** という. 同じ行に並べる $A_{i1}, \dots, A_{iq}$ の行数は等しく, 同じ列に並べる $A_{1j}, \dots, A_{pj}$ の列数は等しくなければならない.

</div>

### 行列式・正則行列

<div class="definition" markdown="1">

定義 18 (行列式)
---

$A = (a_{ij}) \in M_n(F)$ に対して, **行列式** を

$$ \det A := \sum_{\sigma \in \mathfrak{S}_n} \operatorname{sgn}(\sigma) \prod_{i=1}^n a_{i \sigma(i)} $$

で定める. ここで $\mathfrak{S}_n$ は $n$ 次対称群である. $n = 0$ のとき $\det A = 1$ とする.

</div>

<div class="definition" markdown="1">

定義 19 (正則行列)
---

$A \in M_n(F)$ に対して, $AB = BA = I_n$ を満たす $B \in M_n(F)$ が存在するとき, $A$ は **正則** であるという.

</div>

<div class="proposition" markdown="1">

命題 20 (逆行列の一意性)
---

$A \in M_n(F)$ が正則であるとき, $AB = BA = I_n$ を満たす $B \in M_n(F)$ はただ 1 つである.

</div>

<div class="proof" markdown="1">

証明
---

$B, B' \in M_n(F)$ がともに $AB = BA = I_n$, $AB' = B'A = I_n$ を満たすとする. 命題 8 より $M_n(F)$ では結合法則が成り立ち, 命題 7 より $I_n$ は単位元であるから,

$$ B = B I_n = B (A B') = (B A) B' = I_n B' = B' $$

である. $\square$

</div>

<div class="definition" markdown="1">

定義 21 (逆行列)
---

$A \in M_n(F)$ が正則であるとき, 命題 20 の $B$ を $A$ の **逆行列** といい, $A^{-1}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 22 (転置行列と逆行列)
---

$A \in M_n(F)$ が正則ならば, $A^\top$ も正則であり, $(A^\top)^{-1} = (A^{-1})^\top$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A A^{-1} = A^{-1} A = I_n$ である. 命題 11 より

$$ (A^{-1})^\top A^\top = (A A^{-1})^\top = (I_n)^\top = I_n, \qquad A^\top (A^{-1})^\top = (A^{-1} A)^\top = (I_n)^\top = I_n $$

である. ここで $(I_n)^\top = I_n$ は, $I_n$ の $(i, j)$ 成分が $(j, i)$ 成分と等しいことから従う.

よって $A^\top$ は正則で, 逆行列は $(A^{-1})^\top$ である. $\square$

</div>

<div class="definition" markdown="1">

定義 23 (行基本変形)
---

行列 $A \in M_{m,n}(F)$ に対する次の 3 つの操作を **行基本変形** という.

* 2 つの行を入れ替える.
* ある行を $c$ 倍する ($c \neq 0$).
* ある行の $c$ 倍を別の行に加える.

</div>

<div class="proposition" markdown="1">

命題 24
---

$A \in M_n(F)$ について, 次は同値である.

* (a). $A$ は正則である.
* (b). $\det A \neq 0$.
* (c). $A$ に行基本変形 (定義 23) を有限回施して, 単位行列 $I_n$ にできる.

</div>

これは線形代数の標準的な事実であるので, 証明は省略する.

<div class="proposition" markdown="1">

命題 25
---

$A \in M_n(F)$ に行基本変形を施したとき, 行列式は次のように変化する.

* (1). 2 つの行を入れ替えると, $\det$ は $-1$ 倍になる.
* (2). ある行を $c$ 倍すると, $\det$ は $c$ 倍になる.
* (3). ある行の $c$ 倍を別の行に加えても, $\det$ は変わらない.

</div>

<div class="definition" markdown="1">

定義 26 (上三角行列)
---

$A = (a_{ij}) \in M_n(F)$ が, $i > j$ ならば $a_{ij} = 0$ を満たすとき, $A$ を **上三角行列** という.

</div>

<div class="proposition" markdown="1">

命題 27 (上三角行列の行列式)
---

$A = (a_{ij}) \in M_n(F)$ が上三角行列であるとき, $\det A = a_{11} a_{22} \cdots a_{nn}$ である.

</div>

<div class="proof" markdown="1">

証明
---

定義 18 の和のうち, 置換 $\sigma$ に対する項 $\operatorname{sgn}(\sigma) \prod_{i=1}^n a_{i \sigma(i)}$ が $0$ でないためには, すべての $i$ について $a_{i \sigma(i)} \neq 0$, したがって $\sigma(i) \geq i$ でなければならない. このような $\sigma$ は恒等写像 $\mathrm{id}$ に限る. 実際, $k = n, n-1, \dots, 1$ の順に $\sigma(k) = k$ を示す. $\sigma(n) \geq n$ より $\sigma(n) = n$ である. $k < n$ で $\sigma(k+1) = k+1, \dots, \sigma(n) = n$ とすると, $\sigma$ は単射なので $\sigma(k) \notin \lbrace k+1, \dots, n \rbrace$ であり, $\sigma(k) \geq k$ と合わせて $\sigma(k) = k$ である.

よって和に残る項は $\sigma = \mathrm{id}$ に対するものだけであり, $\operatorname{sgn}(\mathrm{id}) = 1$ なので $\det A = \prod_{i=1}^n a_{ii}$ である. $\square$

</div>

### 掃き出し法

行列式・逆行列・正則判定は, 次の考え方で $O(n^3)$ 時間で計算できる. $A \in M_n(F)$ に対して, $j = 1, 2, \dots, n$ の順に以下を行う.

1. $a_{jj} = 0$ ならば, $i > j$ で $a_{ij} \neq 0$ となる最小の $i$ を探し, 第 $i$ 行と第 $j$ 行を入れ替える. そのような $i$ が無ければ, $A$ は正則でない (このとき $\det A = 0$).
2. 第 $j$ 行に必要な変形を施し, 他の行 (行列式・正則判定では第 $j+1$ 行以降, 逆行列では第 $j$ 行以外すべて) の第 $j$ 列を $0$ にする.

<div class="proof" markdown="1">

正当性
---

ステップ 1 で $i$ が見つからないとき, この時点の行列は第 $1, \dots, j-1$ 列が対角成分が $0$ でない上三角になっており, 第 $j$ 列の第 $j$ 行以降はすべて $0$ である. このとき行列の第 $j, \dots, n$ 行は, 第 $1, \dots, j-1$ 列が $0$ かつ第 $j$ 列も $0$ なので, 高々 $n-j$ 次元の空間に属する $n-j+1$ 本のベクトルとなり一次従属である. よって行列式は $0$ であり, 命題 25 より元の $A$ の行列式も $0$, 命題 24 の (b) から $A$ は正則でない.

ステップ 1 が毎回成功するとき, 変形後の行列は上三角で対角成分はすべて $0$ でない. よって命題 25 と命題 27 から $\det A$ は, 入れ替えの回数 $s$ に対して $(-1)^s \prod_j a_{jj}$ (変形後の対角成分) である. また行列 $(A \mid I_n)$ に同じ変形を施して左半分を $I_n$ にすれば, 右半分は $A^{-1}$ になる. $\square$

</div>

## Contents

以下, `F` は体を表す型で, 加減乗, `== 0` / `!= 0`, 単項 `-`, `inverse()`, `F(int)` による構成が可能なものとする. 行列は $m \times n$ (`row` $= m$, `col` $= n$) とする. 添字は $0$-indexed である.

### Constructor

```cpp
Field_Matrix()
Field_Matrix(int row, int col)
Field_Matrix(int row)
Field_Matrix(const vector<vector<F>> &ele)
```

* `Field_Matrix()`: 何も初期化しない (`row`, `col` は不定).
* `Field_Matrix(row, col)`: $row \times col$ の零行列を生成する.
* `Field_Matrix(row)`: $row$ 次の零行列を生成する.
* `Field_Matrix(ele)`: 2 次元配列 `ele` から行列を生成する. `ele` が空のときは $0 \times 0$ 行列とする. ($0 \times n$ 行列は `Field_Matrix(0, n)` で生成する.)
* **制約**
  * `Field_Matrix(ele)` では, すべての行の長さが等しい. 満たさない場合は `assert` で失敗する.
* **計算量**: 行列の成分数を $mn$ として, $O(mn)$ 時間.

### Zero_Matrix / Identity_Matrix

```cpp
static Field_Matrix Zero_Matrix(int row, int col)
static Field_Matrix Identity_Matrix(int size)
```

* `Zero_Matrix`: $row \times col$ の零行列を生成する.
* `Identity_Matrix`: `size` 次の単位行列 $I_{size}$ を生成する.
* **計算量**: $O(row \cdot col)$ 時間, $O(size^2)$ 時間.

### size / is_square

```cpp
pair<int, int> size() const
bool is_square() const
```

* `size`: $(m, n)$ を返す.
* `is_square`: 正方行列 ($m = n$) か判定する.
* **計算量**: $O(1)$ 時間.

### operator[]

```cpp
const vector<F> &operator[](int i) const
vector<F> &operator[](int i)
const F &operator[](int i, int j) const
F &operator[](int i, int j)
```

* `A[i]` は第 $i$ 行を, `A[i, j]` は $(i, j)$ 成分を返す. 書き換えも可能.
* **制約**: $0 \leq i < m$, $0 \leq j < n$.
* **計算量**: $O(1)$ 時間.

### 比較演算子

```cpp
bool operator==(const Field_Matrix &B) const
bool operator!=(const Field_Matrix &B) const
```

* サイズと全成分が等しいかどうかを判定する.
* **計算量**: $O(mn)$ 時間.

### 算術演算子

```cpp
Field_Matrix operator-() const
Field_Matrix &operator+=(const Field_Matrix &B)
Field_Matrix operator+(const Field_Matrix &B) const
Field_Matrix &operator-=(const Field_Matrix &B)
Field_Matrix operator-(const Field_Matrix &B) const
```

* `-A`, $A + B$, $A - B$ を求める.
* **制約**: $A, B$ のサイズが一致する. (和・差のみ. 満たさない場合は `assert` で失敗する.)
* **計算量**: $O(mn)$ 時間.

```cpp
Field_Matrix &operator*=(const Field_Matrix &B)
Field_Matrix operator*(const Field_Matrix &B) const
```

* 行列積 $AB$ を求める. `*=` は $A$ を $AB$ で置き換える.
* **制約**: $A$ の列数と $B$ の行数が等しい. (満たさない場合は `assert` で失敗する.)
* **計算量**: $A \in M_{m,n}(F), B \in M_{n,l}(F)$ に対して $O(mnl)$ 時間.

```cpp
friend Field_Matrix operator*(const F &scaler, const Field_Matrix &rhs)
```

* スカラー倍 $cA$ を求める. 行列を左に置く `A * c` は提供していない.
* **計算量**: $O(mn)$ 時間.

### inverse

```cpp
Field_Matrix inverse() const
```

* 逆行列 $A^{-1}$ を求める.
* **制約**
  * $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
  * $A$ は正則である. 満たさない場合は `SingularMatrixError` を送出する.
* **計算量**: $O(n^3)$ 時間.

### is_regular

```cpp
bool is_regular() const
```

* 正方行列 $A$ が正則かどうかを判定する. 元の行列は変更しない.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $O(n^3)$ 時間.

### transpose

```cpp
Field_Matrix transpose() const
```

* 転置行列 $A^\top$ を求める.
* **計算量**: $O(mn)$ 時間.

### 入出力

```cpp
istream &operator>>(istream &is, Field_Matrix &A)
ostream &operator<<(ostream &os, const Field_Matrix &A)
```

* `>>`: 事前にサイズを決めた `A` に, 行ごとに成分を読み込む.
* `<<`: 成分を空白区切りで, 行ごとに改行して出力する. 最後の行の後ろに改行は付かない.
* **計算量**: $O(mn)$ 時間.

### power

```cpp
Field_Matrix<F> power(Field_Matrix<F> A, int64_t n)
```

* $A^n$ を求める. $n < 0$ のときは $(A^{-1})^{-n}$ である.
* **制約**
  * $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
  * $n < 0$ のとき $A$ は正則である. 満たさない場合は `SingularMatrixError` を送出する.
* **計算量**: $A$ が $k$ 次のとき, $O(k^3 \log \lvert n \rvert)$ 時間 ($n < 0$ のときは逆行列の $O(k^3)$ 時間が加わる).

### Determinant

```cpp
F Determinant(const Field_Matrix<F> &A)
```

* 行列式 $\det A$ を求める.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $A$ が $n$ 次のとき, $O(n^3)$ 時間.

### Trace

```cpp
F Trace(const Field_Matrix<F> &A)
```

* トレース $\operatorname{tr}(A)$ を求める.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $O(n)$ 時間.

### Diagonal_Matrix

```cpp
Field_Matrix<F> Diagonal_Matrix(vector<F> a)
```

* $\operatorname{diag}(a_0, \dots, a_{n-1})$ を求める.
* **計算量**: $O(n^2)$ 時間.

### Block_Matrix

```cpp
Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks)
```

* `blocks[i][j]` を $(i, j)$ ブロックとするブロック行列 (定義 17) を求める. `blocks` が空, または `blocks[0]` が空のときは $0 \times 0$ 行列を返す.
* **制約**
  * 同じ行 `blocks[i]` に並ぶ行列の行数は等しい. 満たさない場合は `assert` で失敗する.
  * 同じ列に並ぶ行列の列数も等しい必要があるが, 検査されない. (`blocks[0]` の列数の合計で全体の列数を決める.)
* **計算量**: 出力の成分数を $N$ として, $O(N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/11/29| ドキュメントの整備 |
|2026/05/02| Block_Matrix メソッドの実装 |
