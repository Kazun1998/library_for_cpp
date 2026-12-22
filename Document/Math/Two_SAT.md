---
title: 2-SAT
documentation_of: //Math/Two_SAT.hpp
---

## Outline

- 論理変数 $X_1, \dots, X_N$ 及び, これらの否定 $\lnot X_1, \dots, \lnot X_N$ をリテラルという.
- リテラル $V_1, \dots, V_K$ の論理和 $V_1 \lor \dots \lor V_K$ を節という.

SATISFIABILITY (SAT) とは, 次のような問題である.

<div class="problem" markdown="1">

SAT
---

$2N$ 個のリテラルからなる論理式 $\varphi(X_1,\dots, X_N)$ に対して, これを $\mathbb{T}$ にするような $X_1, \dots, X_N$ への $\mathbb{T}, \mathbb{F}$ の割り当ては存在するか?

</div>

また, SAT のうち, 次のような特別な場合には名前がついている.

- CNF-SAT : $\varphi(X_1, \dots, X_N)$ が節の論理積からなっているもの.
- 2-SAT : CNF-SAT のうち, 全ての節の中のリテラルが高々 $2$ つであるもの.

つまり, 2-SAT とは次のような問題である.

<div class="problem" markdown="1">

2-SAT
---

リテラル全体の集合を $\mathcal{X} := \lbrace X_1, \dots, X_N, \lnot X_1, \dots, \lnot X_N \rbrace$ とする.

$j = 1, 2, \dots, M$ に対して, $F_j, G_j \in \mathcal{X}$ とする.

$$\varphi(X_1, \dots, X_N) := \bigwedge_{j=1}^M (F_j \lor G_j)$$

と定めるとき, $\varphi(X_1, \dots, X_N) = \mathbb{T}$ となるような $X_1, \dots, X_N$ への $\mathbb{T}, \mathbb{F}$ の割り当ては存在するか?

</div>

含意グラフを強連結成分分解することで, 変数の数 $N$, 節の数 $M$ に対して $O(N + M)$ 時間で解くことができる.

## Theory

### 充足可能性の判定

以下, リテラル $L = \lnot X_i$ に対して $\lnot L := X_i$ と定める. また, 割り当てを $1$ つ固定したとき, リテラル $L$ の値が $\mathbb{T}$ であることを単に「$L$ は真である」という.

グラフの用語は [グラフ](/Graph.html) のページに従い, 有向グラフにおいて $L$ から $L'$ へ到達可能であることを $L \rightsquigarrow L'$ と書く.

<div class="definition" markdown="1">

定義 1
---

$\mathcal{X}$ を頂点集合とし, 各 $j = 1, 2, \dots, M$ について, $\lnot F_j$ から $G_j$ への弧と, $\lnot G_j$ から $F_j$ への弧を $1$ 本ずつ持つ有向グラフ $D$ を, $\varphi$ の **含意グラフ** という. $D$ の位数は $2N$, サイズは $2M$ である.

</div>

節 $F_j \lor G_j$ は, 含意 $\lnot F_j \Rightarrow G_j$ とも, 含意 $\lnot G_j \Rightarrow F_j$ とも同値である. 含意グラフの弧は, これらの含意を表している.

<div class="proposition" markdown="1">

命題 2
---

割り当てが $\varphi$ を充足するとする. このとき, リテラル $L, L' \in \mathcal{X}$ について, $L \rightsquigarrow L'$ かつ $L$ が真ならば, $L'$ も真である.

</div>

<div class="proof" markdown="1">

証明
---

まず, $L$ から $L'$ への弧がある場合を示す. この弧が $\lnot F_j$ から $G_j$ への弧であるとする. $L = \lnot F_j$ が真なので $F_j$ は偽であり, 節 $F_j \lor G_j$ は真なので, $L' = G_j$ は真である. $\lnot G_j$ から $F_j$ への弧の場合も同様である.

一般の場合は, $L$ から $L'$ への歩道に沿って, 弧の場合を繰り返し用いればよい.

</div>

<div class="proposition" markdown="1">

命題 3
---

全ての $i = 1, 2, \dots, N$ について, $X_i$ と $\lnot X_i$ は $D$ の異なる強連結成分に属するとする. また, 写像 $\gamma \colon \mathcal{X} \to \mathbb{Z}$ が以下を満たすとする.

* (1) $L, L' \in \mathcal{X}$ について, $\gamma(L) = \gamma(L')$ であることと, $L, L'$ が同じ強連結成分に属することは同値である.
* (2) $L$ から $L'$ への弧があるならば, $\gamma(L) \leq \gamma(L')$ である.

このとき, 各 $i = 1, 2, \dots, N$ について

$$
  X_i := \begin{cases}
    \mathbb{T} & (\gamma(X_i) > \gamma(\lnot X_i)) \\
    \mathbb{F} & (\gamma(X_i) < \gamma(\lnot X_i))
  \end{cases}
$$

と割り当てると, $\varphi$ は充足される.

</div>

<div class="proof" markdown="1">

証明
---

仮定と (1) より, 各 $i$ について $\gamma(X_i) \neq \gamma(\lnot X_i)$ なので, 割り当ては定まる. このとき, 任意のリテラル $L$ について,

$$ L \text{ が真} \iff \gamma(L) > \gamma(\lnot L) $$

が成り立つ. 実際, $L = X_i$ のときは割り当ての定義そのものであり, $L = \lnot X_i$ のときは

$$
\begin{align*}
  L \text{ が真} &\iff X_i \text{ が偽} \\
  &\iff \gamma(X_i) < \gamma(\lnot X_i) \\
  &\iff \gamma(L) > \gamma(\lnot L)
\end{align*}
$$

である.

ある $j$ について節 $F_j \lor G_j$ が偽になったと仮定する. $F_j, G_j$ はともに偽なので, $\gamma(F_j) < \gamma(\lnot F_j)$ かつ $\gamma(G_j) < \gamma(\lnot G_j)$ である. また, $\lnot F_j$ から $G_j$ への弧と $\lnot G_j$ から $F_j$ への弧があるので, (2) より $\gamma(\lnot F_j) \leq \gamma(G_j)$ かつ $\gamma(\lnot G_j) \leq \gamma(F_j)$ である. よって

$$ \gamma(F_j) < \gamma(\lnot F_j) \leq \gamma(G_j) < \gamma(\lnot G_j) \leq \gamma(F_j) $$

となって矛盾する. したがって, 全ての節は真であり, $\varphi$ は充足される.

</div>

命題 3 の (1), (2) を満たす $\gamma$ は, 強連結成分をトポロジカル順に並べて番号を付けることで得られる ([強連結成分分解](/library_for_cpp/Graph/Digraph/Strongly_Connected_Components.hpp.html) の定理 9 (2)).

<div class="theorem" markdown="1">

定理 4
---

以下は同値である.

* (a) $\varphi$ は充足可能である.
* (b) 全ての $i = 1, 2, \dots, N$ について, $X_i$ と $\lnot X_i$ は $D$ の異なる強連結成分に属する.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

$\varphi$ を充足する割り当てを $1$ つ取る. ある $i$ について $X_i$ と $\lnot X_i$ が同じ強連結成分に属するとすると, $X_i \rightsquigarrow \lnot X_i$ かつ $\lnot X_i \rightsquigarrow X_i$ である. $X_i, \lnot X_i$ の一方は真なので, 命題 2 より他方も真となり, 矛盾する.

**(b) ならば (a)**

強連結成分をトポロジカル順に並べて番号を付ければ, 命題 3 の (1), (2) を満たす $\gamma$ が得られる. よって, 命題 3 より $\varphi$ は充足可能である.

</div>

### 制約の帰着

含意 $F \Rightarrow G$ は節 $\lnot F \lor G$ と同値なので, 含意グラフに $F$ から $G$ への弧と $\lnot G$ から $\lnot F$ への弧を加えることで表せる. 多くの制約は, 次のように含意の連言に書き換えることができる.

|変換前|変換後|
|:---:|:---:|
|$X \Rightarrow Y$|$X \Rightarrow Y$|
|$X \lor Y$|$\lnot X \Rightarrow Y$|
|$\lnot (X \land Y)$|$X \Rightarrow \lnot Y$|
|$X = Y$|$(X \Rightarrow Y) \land (\lnot X \Rightarrow \lnot Y)$|
|$X \neq Y$|$(X \Rightarrow \lnot Y) \land (\lnot X \Rightarrow Y)$|
|$X$|$\lnot X \Rightarrow X$|
|$\lnot X$|$X \Rightarrow \lnot X$|

また, $X_1 = X_2 = \dots = X_K$ は, $K$ 個の含意 $X_1 \Rightarrow X_2, X_2 \Rightarrow X_3, \dots, X_{K-1} \Rightarrow X_K, X_K \Rightarrow X_1$ の連言に書き換えられる.

「リテラル $L_1, \dots, L_K$ のうち, 真であるものは高々 $1$ つ」という制約は, 全ての $2$ つ組について $\lnot (L_a \land L_b)$ を課すと $O(K^2)$ 個の含意が必要になる. 補助変数を導入することで, これを $O(K)$ 個の含意で表すことができる.

<div class="proposition" markdown="1">

命題 5
---

$K \geq 2$ とし, $L_1, \dots, L_K$ をリテラル, $Y_1, \dots, Y_{K-1}$ を $L_1, \dots, L_K$ に現れない新しい変数とする. 次の $3K - 4$ 個の含意の連言を $\psi$ とする.

* $L_i \Rightarrow Y_i \quad (i = 1, 2, \dots, K-1)$
* $Y_i \Rightarrow \lnot L_{i+1} \quad (i = 1, 2, \dots, K-1)$
* $Y_{i-1} \Rightarrow Y_i \quad (i = 2, 3, \dots, K-1)$

このとき, $L_1, \dots, L_K$ に現れる変数への任意の割り当てについて, 以下は同値である.

* (a) $L_1, \dots, L_K$ のうち, 真であるものは高々 $1$ つである.
* (b) $Y_1, \dots, Y_{K-1}$ への割り当てをうまく選ぶと, $\psi$ が真になる.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

各 $i = 1, 2, \dots, K-1$ について $Y_i := L_1 \lor \dots \lor L_i$ と割り当てる. $\psi$ の各含意が真であることを確かめる.

* $L_i \Rightarrow Y_i$: $L_i$ が真ならば $Y_i$ は真である.
* $Y_{i-1} \Rightarrow Y_i$: $Y_{i-1}$ が真ならば $Y_i = Y_{i-1} \lor L_i$ は真である.
* $Y_i \Rightarrow \lnot L_{i+1}$: $Y_i$ が真ならば, ある $a \leq i$ について $L_a$ は真である. (a) より $L_a$ 以外は偽なので, $a < i + 1$ より $L_{i+1}$ は偽である.

**(b) ならば (a)**

対偶を示す. $1 \leq a < b \leq K$ について $L_a, L_b$ がともに真であるとする. $\psi$ が真であると仮定すると, $a \leq b - 1 \leq K - 1$ なので, 含意

$$ L_a \Rightarrow Y_a \Rightarrow Y_{a+1} \Rightarrow \dots \Rightarrow Y_{b-1} \Rightarrow \lnot L_b $$

をたどって $L_b$ は偽となり, 矛盾する. よって, $Y_1, \dots, Y_{K-1}$ への割り当てをどのように選んでも, $\psi$ は偽である.

</div>

### 実装

* 変数は $0$-indexed で, 変数 $i$ のリテラル $X_i, \lnot X_i$ をそれぞれ含意グラフの頂点 $2i, 2i+1$ とする. リテラルを引数に取るメソッドでは, 非負整数 $i$ が $X_i$ を, `~i` ($= -i-1$) が $\lnot X_i$ を表す.
* `add_imply(i, j)` は, 含意 $F \Rightarrow G$ に対応する $2$ 本の弧 ($F$ から $G$, $\lnot G$ から $\lnot F$) を加える. `add_or` などは, 「制約の帰着」の表に従って `add_imply` に帰着させる. ただし, `set_true(i)` と `set_false(i)` は, それぞれ $\lnot X_i$ から $X_i$ への弧, $X_i$ から $\lnot X_i$ への弧を $1$ 本だけ加える.
* `solve` は, 含意グラフを `Strongly_Connected_Components` で強連結成分分解する. `component_ids` は命題 3 の (1), (2) を満たすので, 命題 3 の $\gamma$ として用いる. 定理 4 より, `component_ids[2 * i] == component_ids[2 * i + 1]` となる $i$ があれば充足不能であり, そうでなければ `answer[i] = (component_ids[2 * i] > component_ids[2 * i + 1])` が解である.
* `add_at_most_one` は, 命題 5 の構成を用いる. 補助変数 $Y_1, \dots, Y_{K-1}$ は `add_variables(K - 1)` で追加した変数 `s[0], ..., s[K - 2]` である.

## Contents

変数の数を $N$, これまでに追加した制約から生じた含意グラフの弧の本数を $M$ とする. 変数は $0, 1, \dots, N-1$ で表される.

リテラルを引数に取るメソッドでは, 非負整数 $i$ が $X_i$ を, `~i` が $\lnot X_i$ を表す. 変数を引数に取るメソッドでは, 変数 $i$ に対して $0 \leq i < N$ でなければならない.

### Constructor

```cpp
explicit Two_SAT(const int N)
```

* $N$ 変数の 2-SAT を定義する.
* **計算量**
  * $O(1)$ 時間.

### add_variable

```cpp
int add_variable()
```

* 変数を $1$ 個追加する.
* **返り値**
  * 新たに追加された変数の番号.
* **計算量**
  * $O(1)$ 時間.

### add_variables

```cpp
vector<int> add_variables(const int k = 1)
```

* 変数を $k$ 個追加する.
* **返り値**
  * 新たに追加された変数の番号のリスト.
* **計算量**
  * $O(k)$ 時間.

### variable_number

```cpp
int variable_number() const
```

* 現在の変数の数を返す.
* **計算量**
  * $O(1)$ 時間.

### add_imply

```cpp
(1) void add_imply(const int i, const bool f, const int j, const bool g)
(2) void add_imply(const int i, const int j)
```

* 制約を追加する.
  * (1) $(X_i = f) \Rightarrow (X_j = g)$
  * (2) リテラル $i \Rightarrow$ リテラル $j$
* **計算量**
  * $O(1)$ 時間.

### add_or

```cpp
(1) void add_or(const int i, const bool f, const int j, const bool g)
(2) void add_or(const int i, const int j)
```

* 制約を追加する.
  * (1) $(X_i = f) \lor (X_j = g)$
  * (2) リテラル $i \lor$ リテラル $j$
* **計算量**
  * $O(1)$ 時間.

### add_nand

```cpp
(1) void add_nand(const int i, const bool f, const int j, const bool g)
(2) void add_nand(const int i, const int j)
```

* 制約を追加する.
  * (1) $\lnot ((X_i = f) \land (X_j = g))$
  * (2) $\lnot ($リテラル $i \land$ リテラル $j)$
* **計算量**
  * $O(1)$ 時間.

### add_equal

```cpp
void add_equal(const int i, const int j)
```

* 制約 $X_i = X_j$ を追加する.
* **計算量**
  * $O(1)$ 時間.

### add_not_equal

```cpp
void add_not_equal(const int i, const int j)
```

* 制約 $X_i \neq X_j$ を追加する.
* **計算量**
  * $O(1)$ 時間.

### set_true

```cpp
void set_true(const int i)
```

* 制約 $X_i = \mathbb{T}$ を追加する.
* **計算量**
  * $O(1)$ 時間.

### set_false

```cpp
void set_false(const int i)
```

* 制約 $X_i = \mathbb{F}$ を追加する.
* **計算量**
  * $O(1)$ 時間.

### add_at_most_one

```cpp
(1) void add_at_most_one(const vector<int> &literals)
(2) void add_at_most_one(const vector<pair<int, bool>> &literals)
```

* 与えられたリテラルのうち, 真になるものが高々 $1$ つであるという制約を追加する.
  * (1) リテラル `literals[0]`, $\dots$, `literals[k - 1]` のうち, 真になるのは高々 $1$ つ.
  * (2) `literals[t]` $= (i_t, f_t)$ として, $X_{i_t} = f_t$ を満たす $t$ は高々 $1$ つ.
* 長さ $k \geq 2$ のとき, 命題 5 の構成により, 補助変数を $k - 1$ 個追加する. 補助変数は `add_variable` と同様に変数の番号を消費する. $k \leq 1$ のときは何もしない.
* **計算量**
  * `literals` の長さを $k$ として, $O(k)$ 時間.

### solve

```cpp
bool solve()
```

* 2-SAT を解き, 充足可能かどうかを判定する.
* 制約を追加したあとに再び呼んでもよい. 呼ぶたびに, それまでに追加された全ての制約から解き直す.
* **返り値**
  * 充足可能であれば `true`, 不可能であれば `false`.
  * 返り値はメンバ変数 `satisfiable` にも格納される.
  * 充足可能な場合, メンバ変数 `answer` に各変数の真偽値が格納される (`answer[i]` が $X_i$ の値で, 長さは $N$). 充足不能な場合, `answer` は空になる.
* **計算量**
  * $O(N + M)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/22| ドキュメントの整理 (Theory に証明を追加) <br> 強連結成分分解を `Strongly_Connected_Components` に置き換え (再帰による DFS を廃止) |
|2026/07/01| ドキュメントの作成 |
|2026/06/05| `add_at_most_one` の実装 |
|2025/08/26| 2-SAT の実装 |
