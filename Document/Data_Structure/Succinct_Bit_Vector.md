---
title: 完備辞書
documentation_of: //Data_Structure/Succinct_Bit_Vector.hpp
---

## Outline

0/1 からなる長さ $N$ の列 $B = (B_0, B_1, \dots, B_{N-1})$ に対して, 次の操作を高速に行う静的なデータ構造を提供する.

* `access`: 第 $i$ 要素を取得する. ($O(1)$)
* `rank`: 区間における $0$ もしくは $1$ の個数を求める. ($O(1)$)
* `select`: $k$ 回目の $0$ もしくは $1$ が現れる位置を求める. ($O(\log N)$)

列の更新 (`set`) は可能であるが, `rank` / `select` を利用する前に `build_up` による前計算が必要である. 主に Wavelet Matrix などの構成要素として用いられる.

## Theory

### バケット

列を $64$ 個ごとのバケットに分割し, 各バケットを `uint64_t` 1 つで保持する. 第 $i$ 要素は

* バケット番号: $\lfloor i / 64 \rfloor$
* バケット内オフセット: $i \bmod 64$

に対応する (ビットシフト・ビット演算で求める).

### 累積個数

第 $j$ バケットより前にある $1$ の個数を `acc[j]` として前計算する (`build_up`). これにより,

$$
\mathrm{rank}_1(i) = \mathrm{acc}[\lfloor i / 64 \rfloor] + \mathrm{popcount}(\text{第 } \lfloor i / 64 \rfloor \text{ バケットの下位 } (i \bmod 64) \text{ ビット})
$$

として $O(1)$ で求められる. $0$ の個数は $\mathrm{rank}_0(i) = i - \mathrm{rank}_1(i)$ から得る.

### select

$\mathrm{rank}_b(i)$ は $i$ について単調非減少であるため, 「$\mathrm{rank}_b(i) > k$ を満たす最小の $i$」を二分探索で求め, その $1$ つ手前が $k$ 回目 (0-indexed) の $b$ の位置となる. $\mathrm{rank}$ が $O(1)$ であるため, 全体で $O(\log N)$ である.

## Contents

### Constructor

```cpp
(1) explicit Succinct_Bit_Vector(int size = 0)
(2) Succinct_Bit_Vector(const vector<bool> &vec)
```

* (1) 長さ `size` の $0$ だけからなる列を生成する.
* (2) `vec` と同じ内容の列を生成し, 前計算 (`build_up`) まで行う.
* **制約**
  * (1) $0 \le \mathrm{size}$
* **計算量**: $O(N)$ 時間

### size

```cpp
int size() const
```

* 列の長さ $N$ を取得する.
* **計算量**: $O(1)$ 時間

### set

```cpp
void set(const int i, const bool b = true)
```

* 第 $i$ 要素を `b` にする.
* 呼び出すと前計算が無効になるため, `rank` / `select` などを利用する前に `build_up` を呼ぶ必要がある.
* **引数**
  * `i`: 要素番号
  * `b`: 設定する値 (省略時は $1$)
* **制約**
  * $0 \le i < N$
* **計算量**: $O(1)$ 時間

### build_up

```cpp
void build_up()
```

* 累積個数 (`acc`) を計算し, `rank` / `select` / `count` / `previous` / `next` を利用可能にする.
* **計算量**: $O(N / 64)$ 時間

### access / operator[]

```cpp
bool access(const int i) const
bool operator[](const int i) const
```

* 第 $i$ 要素を取得する. (`operator[]` は `access` と同じ)
* `build_up` 前でも利用できる.
* **制約**
  * $0 \le i < N$
* **計算量**: $O(1)$ 時間

### rank

```cpp
(1) int rank(const int i, const bool b) const
(2) int rank(const int l, const int r, const bool b) const
```

* (1) 区間 $[0, i)$ における `b` の個数を求める.
* (2) 区間 $[l, r)$ における `b` の個数を求める.
* **引数**
  * `i`, `l`, `r`: 区間の端 (右端は開区間)
  * `b`: 数える値 (**省略不可**)
* **制約**
  * `build_up` 済みである.
  * (1) $0 \le i \le N$
  * (2) $0 \le l \le r \le N$
* **計算量**: $O(1)$ 時間

### count

```cpp
int count(const bool b) const
```

* 列全体における `b` の個数を求める. (`rank(N, b)` と同じ)
* **制約**
  * `build_up` 済みである.
* **計算量**: $O(1)$ 時間

### select

```cpp
(1) int select(const int k, const bool b) const
(2) int select(const int k, const bool b, const int l) const
```

* (1) 先頭から数えて $k$ 回目 (0-indexed) に `b` が現れる位置を求める.
* (2) 位置 $l$ 以降 ($[l, N)$) で, $k$ 回目 (0-indexed) に `b` が現れる位置を求める.
* 該当する位置が存在しない場合は $-1$ を返す.
* **引数**
  * `k`: 回数 (0-indexed)
  * `b`: 検索する値
  * `l`: 左端 (閉区間)
* **制約**
  * `build_up` 済みである.
  * $0 \le k$
  * (2) $0 \le l \le N$
* **計算量**: $O(\log N)$ 時間

### previous

```cpp
int previous(const int i, const bool b) const
```

* 位置 $i$ 以前 ($[0, i]$) で, 最後に `b` が現れる位置を求める.
* 存在しない場合は $-1$ を返す.
* **制約**
  * `build_up` 済みである.
  * $0 \le i < N$
* **計算量**: $O(\log N)$ 時間

### next

```cpp
int next(const int i, const bool b) const
```

* 位置 $i$ 以降 ($[i, N)$) で, 最初に `b` が現れる位置を求める.
* 存在しない場合は $-1$ を返す.
* **制約**
  * `build_up` 済みである.
  * $0 \le i \le N$
* **計算量**: $O(\log N)$ 時間
