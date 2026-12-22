---
title: 強連結成分分解
documentation_of: //Graph/Digraph/Strongly_Connected_Components.hpp
---

## Outline

有向グラフ $D = (V, A)$ を強連結成分に分解する. 得られる強連結成分は, トポロジカル順 (弧は番号の小さい成分から大きい成分へ向かう) に並ぶ.

Kosaraju 法による. 計算量は位数 $N$, サイズ $M$ に対して $O(N + M)$ 時間である.

グラフの用語は [グラフ](/Graph.html) のページに従う.

## Theory

### 強連結成分

$u, v \in V$ について, $u$ から $v$ へ到達可能であることを $u \rightsquigarrow v$ と書く. 長さ $0$ の歩道があるので $v \rightsquigarrow v$ であり, 歩道をつなげることで, $u \rightsquigarrow v$ かつ $v \rightsquigarrow w$ ならば $u \rightsquigarrow w$ である.

<div class="definition" markdown="1">

定義 1
---

$u, v \in V$ について, $u \rightsquigarrow v$ かつ $v \rightsquigarrow u$ であるとき, $u$ と $v$ は **強連結** であるといい, $u \leftrightarrow v$ と書く.

</div>

<div class="proposition" markdown="1">

命題 2
---

$\leftrightarrow$ は $V$ 上の同値関係である.

</div>

<div class="proof" markdown="1">

証明
---

* (反射律) $v \rightsquigarrow v$ なので $v \leftrightarrow v$ である.
* (対称律) 定義 1 の条件は $u, v$ について対称である.
* (推移律) $u \leftrightarrow v$ かつ $v \leftrightarrow w$ とする. $u \rightsquigarrow v \rightsquigarrow w$ より $u \rightsquigarrow w$ であり, $w \rightsquigarrow v \rightsquigarrow u$ より $w \rightsquigarrow u$ である. よって $u \leftrightarrow w$ である.

</div>

<div class="definition" markdown="1">

定義 3
---

* $\leftrightarrow$ による $V$ の同値類を $D$ の **強連結成分** という. $v \in V$ を含む強連結成分を $C(v)$ と書く.
* $V$ が空でなく, 強連結成分がちょうど $1$ 個であるとき, $D$ は **強連結** であるという.

</div>

<div class="proposition" markdown="1">

命題 4
---

$u, v \in V$ について $u \leftrightarrow v$ とする. このとき, $u$ から $v$ への任意の歩道上の頂点は全て $C(u)$ に属する.

</div>

<div class="proof" markdown="1">

証明
---

歩道上の頂点 $x$ について, $u \rightsquigarrow x$ であり, $x \rightsquigarrow v \rightsquigarrow u$ である. よって $u \leftrightarrow x$ である.

</div>

<div class="definition" markdown="1">

定義 5
---

有向グラフ $\overline{D} := (V / {\leftrightarrow}, \overline{A}, \overline{s}, \overline{t})$ を以下で定義する. ここで, 弧 $a \in A$ の始点・終点を $s(a), t(a)$ と書く.

* 頂点集合は, 商集合 $V / {\leftrightarrow}$ (強連結成分全体の集合) である.
* 弧集合は, $\overline{A} := \lbrace a \in A \mid C(s(a)) \neq C(t(a)) \rbrace$ である.
* $\overline{s}, \overline{t} \colon \overline{A} \to V / {\leftrightarrow}$ は, $\overline{s}(a) := C(s(a)), \overline{t}(a) := C(t(a))$ で定める.

$\overline{D}$ を $D$ を強連結成分に **縮約** した有向グラフという.

</div>

<div class="proposition" markdown="1">

命題 6
---

$\overline{D}$ は DAG になる.

</div>

<div class="proof" markdown="1">

証明
---

$\overline{D}$ が長さ $k \geq 1$ の回路 $(C_0, a_1, C_1, a_2, \dots, a_k, C_k)$ を持つと仮定する. ここで, $C_k = C_0$ である.

各 $i = 1, \dots, k$ について, $a_i \in A$ なので $s(a_i) \rightsquigarrow t(a_i)$ であり, $s(a_i) \in C_{i-1}, t(a_i) \in C_i$ である. また, 各 $i = 1, \dots, k-1$ について, $t(a_i), s(a_{i+1})$ はともに $C_i$ に属するので $t(a_i) \rightsquigarrow s(a_{i+1})$ であり, $t(a_k), s(a_1)$ はともに $C_k = C_0$ に属するので $t(a_k) \rightsquigarrow s(a_1)$ である. よって,

$$ t(a_1) \rightsquigarrow s(a_2) \rightsquigarrow t(a_2) \rightsquigarrow \dots \rightsquigarrow s(a_k) \rightsquigarrow t(a_k) \rightsquigarrow s(a_1) $$

より $t(a_1) \rightsquigarrow s(a_1)$ である. $s(a_1) \rightsquigarrow t(a_1)$ と合わせて $s(a_1) \leftrightarrow t(a_1)$ となるので, $C(s(a_1)) = C(t(a_1))$ である. これは $a_1 \in \overline{A}$ に矛盾する.

</div>

### アルゴリズム

以下の深さ優先探索 (DFS) を考える.

* 全ての頂点を未訪問とする. 各頂点 $s \in V$ について, $s$ が未訪問ならば $\mathrm{DFS}(s)$ を呼ぶ.
* $\mathrm{DFS}(x)$ は, $x$ を訪問済みにしたのち, $x$ を始点とする各弧 $\overrightarrow{xy}$ について, $y$ が未訪問ならば $\mathrm{DFS}(y)$ を呼ぶ. 全ての弧を調べ終えたら, $\mathrm{DFS}(x)$ は **完了** する.

$\mathrm{DFS}(x)$ が完了したのが何番目であるかを $f(x)$ と書く. $f$ は $V$ から $\lbrace 1, 2, \dots, N \rbrace$ への全単射である. また, 強連結成分 $C$ に対して $f(C) := \max_{v \in C} f(v)$ とおく.

$\mathrm{DFS}(x)$ の呼び出しの間に訪問済みになる頂点は, 呼び出しの入れ子をたどれば分かるように, $x$ から到達可能である. また, そのような頂点 $y \neq x$ について, $\mathrm{DFS}(y)$ は $\mathrm{DFS}(x)$ の中で呼ばれるので, $f(y) < f(x)$ である.

<div class="lemma" markdown="1">

補題 7
---

$x \in V$ とし, $\mathrm{DFS}(x)$ が呼ばれた時点で, $x$ から $w$ への歩道であって, その上の頂点が全て未訪問であるものが存在するとする. このとき, $\mathrm{DFS}(w)$ は $\mathrm{DFS}(x)$ の呼び出しの間に呼ばれる. 特に, $w \neq x$ ならば $f(w) < f(x)$ である.

</div>

<div class="proof" markdown="1">

証明
---

歩道の頂点を $x = y_0, y_1, \dots, y_k = w$ とし, 各 $y_i$ が $\mathrm{DFS}(x)$ の呼び出しの間に訪問済みになることを $i$ に関する帰納法で示す. $i = 0$ は明らかである.

$y_{i-1}$ が $\mathrm{DFS}(x)$ の呼び出しの間に訪問済みになったとする. $\mathrm{DFS}(y_{i-1})$ は $\mathrm{DFS}(x)$ の中で呼ばれるので, $\mathrm{DFS}(y_{i-1})$ が弧 $\overrightarrow{y_{i-1} y_i}$ を調べるのも $\mathrm{DFS}(x)$ の呼び出しの間である. その時点で $y_i$ が未訪問ならば, ここで $\mathrm{DFS}(y_i)$ が呼ばれる. 訪問済みならば, $\mathrm{DFS}(x)$ が呼ばれた時点では未訪問だったので, $\mathrm{DFS}(x)$ の呼び出しの間に訪問済みになっている.

</div>

<div class="lemma" markdown="1">

補題 8
---

$C, C'$ を相異なる強連結成分とする. $u \in C, v \in C'$ で $u \rightsquigarrow v$ となるものが存在するならば, $f(C) > f(C')$ である.

</div>

<div class="proof" markdown="1">

証明
---

まず, $\overrightarrow{uv} \in A$ となる $u \in C, v \in C'$ が存在する場合を示す. $C \cup C'$ のうち最初に訪問済みになった頂点を $x$ とする.

**$x \in C$ のとき**

$\mathrm{DFS}(x)$ が呼ばれた時点で $C \cup C'$ の頂点は全て未訪問である. 任意の $w \in C'$ について, $x$ から $u$ への歩道, 弧 $\overrightarrow{uv}$, $v$ から $w$ への歩道をつなげると, 命題 4 よりその上の頂点は全て $C \cup C'$ に属するので未訪問である. よって, 補題 7 より $f(w) < f(x) \leq f(C)$ であり, $f(C') < f(C)$ である.

**$x \in C'$ のとき**

命題 4 と補題 7 より, $C'$ の頂点は全て $\mathrm{DFS}(x)$ の呼び出しの間に訪問済みになり, $f(C') = f(x)$ である. 一方, $x \rightsquigarrow w$ となる $w \in C$ が存在すると, $w \rightsquigarrow u \rightsquigarrow v \rightsquigarrow x$ より $w \leftrightarrow x$ となって $C \neq C'$ に矛盾する. よって $C$ の頂点は $\mathrm{DFS}(x)$ の呼び出しの間には訪問済みにならず, $x$ の選び方からそれ以前にも訪問済みでないので, $\mathrm{DFS}(x)$ の完了後に呼ばれる. したがって $f(C) > f(x) = f(C')$ である.

**一般の場合**

$u$ から $v$ への歩道の頂点を順に見て, 属する強連結成分が変わるところで区切ると, 相異なる強連結成分の列 $C = C_0, C_1, \dots, C_k = C'$ で, 各 $i$ について $C_{i-1}$ から $C_i$ への弧が存在するものが得られる (命題 4 より, 一度離れた強連結成分に歩道が戻ることはない). 前半より $f(C_0) > f(C_1) > \dots > f(C_k)$ である.

</div>

<div class="theorem" markdown="1">

定理 9
---

$f$ の大きい順に頂点 $v$ を見ていき, $v$ がどの成分にも割り当てられていなければ, 新しい成分 $K$ を作り, 「$w \rightsquigarrow v$ であって, $w$ から $v$ への歩道上の頂点が全て未割り当てであるような $w$」を全て $K$ に割り当てる. このとき, 以下が成り立つ.

* (1) 各ステップで作られる $K$ は, $C(v)$ に一致する.
* (2) 作られた順に成分を $K_1, K_2, \dots, K_r$ とすると, $u \in K_i, w \in K_j$ で $\overrightarrow{uw} \in A$ ならば $i \leq j$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

作られた成分の個数に関する帰納法で示す. 帰納法の仮定より, それまでに割り当てられた頂点の集合は強連結成分の和集合なので, $v$ が未割り当てならば $C(v)$ の頂点は全て未割り当てである. また, $f$ の大きい順に見ているので, $f(v)$ は未割り当ての頂点における $f$ の最大値であり, 特に $f(v) = f(C(v))$ である.

* $w \in C(v)$ ならば, 命題 4 より $w$ から $v$ への歩道上の頂点は全て $C(v)$ に属し, 未割り当てである. よって $w \in K$ である.
* $w \in K$ とし, $w \notin C(v)$ と仮定する. $w \rightsquigarrow v$ なので, 補題 8 より $f(C(w)) > f(C(v)) = f(v)$ である. 一方, $w$ は未割り当てなので, 帰納法の仮定より $C(w)$ の頂点も全て未割り当てであり, $f(C(w)) \leq f(v)$ となって矛盾する.

よって $K = C(v)$ である.

**(2)**

$i \neq j$ とする. (1) より $K_i, K_j$ は相異なる強連結成分なので, 補題 8 より $f(K_i) > f(K_j)$ である. (1) の証明より, $K_i$ を作ったときの頂点 $v$ について $f(K_i) = f(v)$ であり, $K_j$ についても同様である. 頂点は $f$ の大きい順に見るので, $K_i$ は $K_j$ より先に作られる. よって $i < j$ である.

</div>

$w \rightsquigarrow v$ であることは, $D$ の全ての弧の向きを逆にした有向グラフにおいて $v$ から $w$ へ到達可能であることと同値である. よって, 定理 9 の各ステップは, 逆向きのグラフ上で $v$ から未割り当ての頂点だけをたどる探索で実行できる. 前半の DFS と後半の探索はどちらも各頂点・各弧を高々 $1$ 回ずつしか処理しないので, 全体の計算量は $O(N + M)$ 時間である.

### 実装

* 前半の DFS は `dfs1` で, 再帰を使わずに (頂点, 次に調べる弧の位置) の組のスタックで実行する. 頂点 $x$ をスタックから取り除く時点が $\mathrm{DFS}(x)$ の完了に対応し, その順に `order` に追加する. よって, `order` を反転したものが $f$ の大きい順である.
* 後半の探索は `dfs2` で, `predecessors` をたどる (逆向きのグラフをたどることに対応する). 未割り当ての頂点は `component_ids` の値が $-1$ である.
* 定理 9 の $K_1, K_2, \dots, K_r$ が `components[0]`, `components[1]`, $\dots$, `components[r - 1]` に対応する.
* `condensation` は, 定義 5 の $\overline{D}$ を, 強連結成分 $K_{i+1}$ を頂点 $i$ として構築する. 定理 9 (2) より, $\overline{D}$ の弧は番号の小さい頂点から大きい頂点へ向かう.

## Contents

与えられる有向グラフ $D$ の位数を $N$, サイズを $M$ とする. 頂点は $0, 1, \dots, N-1$ で表される.

### Constructor

```cpp
template<typename W>
Strongly_Connected_Components(const Digraph<W> &D)
```

* 有向グラフ $D$ の強連結成分分解を求める.
* DFS は再帰を用いないので, 深いグラフでもスタックオーバーフローしない.
* **計算量**
  * $O(N + M)$ 時間.

### components, component_ids

```cpp
vector<vector<int>> components
vector<int> component_ids
```

* `components`: 強連結成分の一覧である. `components[i]` は第 $i$ 強連結成分に属する頂点のリストである.
  * 強連結成分はトポロジカル順に並ぶ. すなわち, 弧 $\overrightarrow{uv}$ について, $u$ が第 $i$ 強連結成分, $v$ が第 $j$ 強連結成分に属するならば $i \leq j$ である (定理 9 (2)).
* `component_ids`: 長さ $N$ の配列である. `component_ids[v]` は頂点 $v$ が属する強連結成分の番号 $i$ (すなわち, `components[i]` が $v$ を含む) である.

### component_count

```cpp
int component_count() const
```

* 強連結成分の個数を返す.
* **計算量**
  * $O(1)$ 時間.

### same

```cpp
bool same(const int u, const int v) const
```

* 頂点 $u, v$ が強連結である (同じ強連結成分に属する) かどうかを判定する.
* **制約**
  * $0 \leq u < N$, $0 \leq v < N$
* **計算量**
  * $O(1)$ 時間.

### condensation

```cpp
template<typename W>
pair<Strongly_Connected_Components, Digraph<W>> condensation(const Digraph<W> &D)
```

* 有向グラフ $D$ を強連結成分に縮約する.
* **返り値**
  * $D$ の強連結成分分解 `S` と, $D$ を強連結成分に縮約した有向グラフ $\overline{D}$ (定義 5) の組 `(S, C)`. 命題 6 より, $\overline{D}$ は DAG である.
  * `C` の頂点 $i$ は第 $i$ 強連結成分 (`S.components[i]`) に対応する. よって, `C` の位数は `S.component_count()` に等しい.
  * $D$ の弧 $\overrightarrow{uv}$ のうち, $u, v$ が異なる強連結成分に属するものについて, 弧 $\overrightarrow{ij}$ (`i = S.component_ids[u]`, `j = S.component_ids[v]`) を重みを保ったまま `C` に追加する.
    * 多重弧は 1 本にまとめず, そのまま残す.
    * 弧は, $u$ の小さい順に追加する. $u$ が等しい弧どうしは, $D$ の `successors(u)` の順に追加する.
    * 弧 $\overrightarrow{ij}$ は $i < j$ を満たす (定理 9 (2)).
* **計算量**
  * $O(N + M)$ 時間.

### is_Strongly_Connected

```cpp
template<typename W>
bool is_Strongly_Connected(const Digraph<W> &D)
```

* 有向グラフ $D$ が強連結であるかどうかを判定する.
* **返り値**
  * $D$ の強連結成分がちょうど $1$ つであるとき `true`, そうでないとき `false`.
  * 特に, 頂点が $0$ 個のグラフに対しては `false` を返す.
* **計算量**
  * $O(N + M)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/22|ドキュメントの作成 <br> `group` を `component_ids` に改名 <br> `component_count`, `same`, `condensation`, `is_Strongly_Connected` の実装|
|2026/10/04|DFS を非再帰に変更|
|2025/08/17|強連結成分分解の実装|
