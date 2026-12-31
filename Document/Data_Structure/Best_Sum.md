---
title: Best Sum / Worst Sum
documentation_of: //Data_Structure/Best_Sum.hpp
---

## Outline

要素数 $N$ の多重集合の要素を昇順に並べた列を $(a_0, a_1, \dots, a_{N-1})$ とする. $K \leq N$ として, 要素の追加と削除を行いながら, 以下を管理する.

* `Best_Sum`: 大きい方から $K$ 個の要素の総和 $a_{N-K} + a_{N-K+1} + \dots + a_{N-1}$
* `Worst_Sum`: 小さい方から $K$ 個の要素の総和 $a_0 + a_1 + \dots + a_{K-1}$

要素の追加と削除は $O(\log N)$ 時間, 総和の取得は $O(1)$ 時間である. $K$ を途中で変更することもできる.

## Theory

<div class="definition" markdown="1">

定義 1
---

可換群 $G = (G, +)$ と $G$ 上の全順序 $\leq$ について, 任意の $x, y, z \in G$ に対して

$$ x \leq y \Rightarrow x + z \leq y + z $$

が成り立つとき, $G$ を全順序可換群という.

</div>

<div class="definition" markdown="1">

定義 2
---

$G$ を全順序可換群, $A$ を $G$ の元からなる要素数 $N$ の多重集合, $K$ を $0 \leq K \leq N$ である整数とする. $A$ から $K$ 個の要素を選んだときの総和の最大値を $\operatorname{best}_K(A)$, 最小値を $\operatorname{worst}_K(A)$ と書く.

</div>

<div class="theorem" markdown="1">

定理 3
---

$G$ を全順序可換群, $A$ を $G$ の元からなる要素数 $N$ の多重集合, $K$ を $0 \leq K \leq N$ である整数とする. $A$ の要素を昇順に並べた列を $(a_0, a_1, \dots, a_{N-1})$ とするとき,

$$\begin{align*}
\operatorname{best}_K(A) &= a_{N-K} + a_{N-K+1} + \dots + a_{N-1}, \\
\operatorname{worst}_K(A) &= a_0 + a_1 + \dots + a_{K-1}
\end{align*}$$

である.

</div>

<div class="proof" markdown="1">

証明
---

$A$ から選んだ $K$ 個の要素の添字を $0 \leq i_0 < i_1 < \dots < i_{K-1} \leq N-1$ とする. $0 \leq j < K$ に対して, $i_j$ より小さい添字が $j$ 個, 大きい添字が $K - 1 - j$ 個選ばれているので,

$$ j \leq i_j \leq N - K + j $$

である. 列は昇順なので, $a_j \leq a_{i_j} \leq a_{N-K+j}$ である. $G$ は全順序可換群なので, これらを $j = 0, 1, \dots, K-1$ について足し合わせると,

$$ a_0 + a_1 + \dots + a_{K-1} \leq a_{i_0} + a_{i_1} + \dots + a_{i_{K-1}} \leq a_{N-K} + a_{N-K+1} + \dots + a_{N-1} $$

を得る. 左側の等号は $i_j = j$ と選んだとき, 右側の等号は $i_j = N - K + j$ と選んだときに成り立つ. よって, 主張が成り立つ.

</div>

### 上位の和の管理

$A$ を次の $2$ つの条件を満たす多重集合 $M, L$ に分割して管理する.

* (1) 任意の $x \in M, y \in L$ に対して, $x \geq y$ である.
* (2) $M$ の要素数は $K$ である.

このとき, $M$ は $a_{N-K}, a_{N-K+1}, \dots, a_{N-1}$ からなるので, 定理 3 より, $M$ の総和は $\operatorname{best}_K(A)$ である.

<div class="proposition" markdown="1">

命題 4
---

多重集合 $A$ の分割 $M, L$ が条件 (1), (2) を満たすとする. $A$ に要素を $1$ 個追加, または $A$ から要素を $1$ 個削除したとき, その後の $A$ の要素数が $K$ 以上ならば, $M, L$ の間で高々 $1$ 個の要素を移動することで, 再び条件 (1), (2) を満たすようにできる.

</div>

<div class="proof" markdown="1">

証明
---

**追加**

$x$ を追加するとし, まず $M$ に $x$ を加える. $M$ の要素数は $K + 1$ になるので, $M$ の最小値 $m$ を $L$ に移せば, 条件 (2) が成り立つ.

条件 (1) を示す. $M$ に残った要素は $m$ 以上である. また, 元の $L$ の要素は, $x$ 以外の $M$ の要素以下である. $x$ が $M$ に残る場合は, $m$ は元の $M$ の要素であり, $m \leq x$ なので, 元の $L$ の要素は $x$ 以下でもある. よって, 条件 (1) が成り立つ.

**削除**

$M$ または $L$ から要素を $1$ 個取り除く. このとき, 条件 (1) は保たれる.

* $L$ から取り除いたとき: $M$ は変化しないので, 条件 (2) も成り立つ.
* $M$ から取り除いたとき: $M$ の要素数は $K - 1$ になる. 削除後の $A$ の要素数は $K$ 以上なので, $L$ は空でない. $L$ の最大値を $M$ に移せば, 条件 (1) を保ったまま条件 (2) が成り立つ.

</div>

要素を移動するときに, $M, L$ の総和も更新する. $G$ は群なので, 要素を取り除いた後の総和は逆元を加えることで求められる.

$K$ を $K'$ に変更するときも, $M$ の最小値を $L$ に移す, または $L$ の最大値を $M$ に移すことを, 条件 (2) を満たすまで繰り返せばよい. 移動する要素は $\lvert K - K' \rvert$ 個である.

### 下位の和の管理

<div class="proposition" markdown="1">

命題 5
---

$G$ を全順序可換群, $A$ を $G$ の元からなる要素数 $N$ の多重集合, $K$ を $0 \leq K \leq N$ である整数とする. $A$ の各要素の逆元からなる多重集合を $-A$ と書くと,

$$ \operatorname{worst}_K(A) = - \operatorname{best}_K(-A) $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$x \leq y$ の両辺に $(-x) + (-y)$ を加えると $-y \leq -x$ を得る. よって, $A$ の要素を昇順に並べた列を $(a_0, a_1, \dots, a_{N-1})$ とすると, $-A$ の要素を昇順に並べた列は $(-a_{N-1}, \dots, -a_1, -a_0)$ である. したがって, 定理 3 より,

$$ \operatorname{best}_K(-A) = (-a_{K-1}) + \dots + (-a_1) + (-a_0) = - \operatorname{worst}_K(A) $$

である.

</div>

### 実装

空の状態から要素を追加していく途中など, 要素数が $K$ 未満の間は, 全ての要素を $M$ に入れ, $L$ を空にしておく. 要素数が $K$ になった時点で, 条件 (1), (2) が成り立つ.

`Best_Sum` のメンバー変数は, 以下のように対応する.

* `more`, `less`: $M, L$
* `more_sum`, `less_sum`: $M, L$ の総和
* `K`: $K$
* `reversal`: `true` のとき, $A$ の代わりに $-A$ を管理する. `Worst_Sum` は, これを `true` にした `Best_Sum` である.

## Contents

以下, 多重集合の要素数を $N$, 要素を昇順に並べた列を $(a_0, a_1, \dots, a_{N-1})$ とする. 計算量は, `G` の演算と比較が $O(1)$ 時間でできるとしたときのものである.

### Constructor

```cpp
Best_Sum<G, add, zero, neg>(int K)
Best_Sum<G, add, zero, neg>(int K, const vector<G> &vec)

Worst_Sum<G, add, zero, neg>(int K)
Worst_Sum<G, add, zero, neg>(int K, const vector<G> &vec)
```

* `Best_Sum` は大きい方から $K$ 個, `Worst_Sum` は小さい方から $K$ 個の要素の総和を管理する. 多重集合は, `vec` を与えた場合はその要素からなり, 与えない場合は空である.
* **テンプレート引数**
  * `G`: 要素の型. 全順序可換群をなす必要がある.
  * `add`: `G` の加法.
  * `zero`: `G` の加法の単位元.
  * `neg`: `G` の加法に関する逆元を求める関数.
* **引数**
  * `K`: 総和を求める要素の個数.
  * `vec`: 最初に追加する要素の列.
* **制約**
  * $K \geq 0$. 生成した時点では $K > N$ でもよいが, `best_sum`, `worst_sum` を呼び出す時点で $K \leq N$ である必要がある.
* **計算量**
  * `vec` の長さを $N$ として, $O(N \log N)$ 時間.

例えば, `long long` の通常の加法に関する `Best_Sum` は, `template/math.hpp` の `add`, `neg` を使って次のように宣言できる.

```cpp
Best_Sum<ll, add<ll>, 0LL, neg<ll>> B(K);
```

### insert

```cpp
void insert(G x)
```

* $x$ を $1$ 個追加する. すでに同じ値が存在しても追加される.
* **計算量**
  * $O(\log N)$ 時間.

### discard

```cpp
void discard(G x)
```

* $x$ を $1$ 個だけ削除する. $x$ が存在しない場合は何もしない.
* **計算量**
  * $O(\log N)$ 時間.

### change

```cpp
void change(G from, G to)
```

* `from` を $1$ 個削除し, `to` を $1$ 個追加する.
* **注意**
  * `from` が存在しない場合も, `to` は追加される.
* **計算量**
  * $O(\log N)$ 時間.

### best_sum

```cpp
G best_sum() const
```

* 大きい方から $K$ 個の要素の総和 $a_{N-K} + a_{N-K+1} + \dots + a_{N-1}$ を求める. `Best_Sum` でのみ使用できる.
* **制約**
  * $K \leq N$.
* **計算量**
  * $O(1)$ 時間.

### worst_sum

```cpp
G worst_sum() const
```

* 小さい方から $K$ 個の要素の総和 $a_0 + a_1 + \dots + a_{K-1}$ を求める. `Worst_Sum` でのみ使用できる.
* **制約**
  * $K \leq N$.
* **計算量**
  * $O(1)$ 時間.

### all_sum

```cpp
G all_sum() const
```

* 全ての要素の総和を求める.
* **計算量**
  * $O(1)$ 時間.

### change_K

```cpp
void change_K(int new_K)
```

* 総和を求める要素の個数 $K$ を `new_K` に変更する.
* **制約**
  * `new_K` は $0$ 以上 $N$ 以下である.
* **計算量**
  * 変更後の $K$ を $K'$ として, $O(1 + \lvert K - K' \rvert \log N)$ 時間.

### contains

```cpp
bool contains(G x) const
```

* $x$ が含まれているかどうかを判定する.
* **計算量**
  * $O(\log N)$ 時間.

### size

```cpp
int size() const
```

* 要素数 $N$ を求める.
* **計算量**
  * $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/31| document の作成 |
|2026/12/13| `Worst_Sum` の `contains` が誤った結果を返す不具合を修正 |
|2026/01/31| Best_Sum 実装 |
