---
name: library-verify
description: このライブラリ (C++ 競技プログラミング用ヘッダライブラリ) のヘッダを実装・変更したとき、および verify/ の検証ファイル (verify/original, verify/<judge>/) を追加・修正するときの規約。oj-verify での単体確認、ヘッダの API を変更・移動・削除したあとの呼び出し側 (他のヘッダ・検証ファイル) の洗い出し、実装の挙動の確認方法、コードの書き方 (unless, is_even / is_odd) を扱う。ヘッダの実装や検証ファイルを触るときは、明示的に「スキル」と言われなくても使うこと。
---

# ヘッダの実装と検証 (verify)

## 検証ファイルを書く

* 置き場所: アルゴリズム単体の検証は `verify/original/<Name>.test.cpp`、ジャッジの問題を使うものは `verify/<judge>/<category>/`。
* `verify/original` は `#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"` を先頭に置き、`verify()` に `assert` を並べ、`main` で `verify(); cout << "Hello World" << endl;` とする (既存の `Double_Add_Convolution.test.cpp` などに倣う)。
* CI は `g++-13 -std=c++23 -O3 -Wall -g` で全件実行する。**ヘッダの API を変えたら、旧 API を使う検証ファイルが壊れていないか必ず確認する** (今回も、旧版の群用 API が残っていた)。
* 位数や既知の値との一致、作用表の整合性、小さい例での全探索との突き合わせなど、**実装と独立な根拠**でテストする。無限になる入力など、終了しないものはテストにしない。
* 期待値は定義から作る (例: Digit では、返り値が定理 1 の条件を満たすかを `__int128` で判定する関数を書いた)。ドキュメントの Theory に書いた命題も、ライブラリの関数を使ってテストに入れる。
* 境界の値 (0, 空列, `LLONG_MAX`, 底が値より大きい場合など) と、不正な引数で例外が送出されることもテストする。
* 配列外参照は通常のビルドでは見逃すので、手元の確認では `-D_GLIBCXX_ASSERTIONS` を付ける。表を必要に応じて伸ばすクラスは、**作った直後のインスタンス**で各メソッドを呼ぶ (`multinomial_coefficient` は、表を伸ばす前に参照していた)。
* 単体の確認は `oj-verify run verify/original/<Name>.test.cpp` で行う。

## ヘッダのコードの書き方

`template/` にあるヘルパーを優先して使う。新しく書くコードと手を入れる箇所では最初からこの書き方にし、既存コードの一括置換はユーザーに確認してから行う。

* 否定条件の `if` は `if (!cond)` ではなく **`unless (cond)`** と書く (`template/macro.hpp`)。
* 偶奇判定は `x % 2 == 0` や `x & 1` ではなく **`is_even(x)` / `is_odd(x)`** を使う (`template/math.hpp`)。

## 実装・API 変更時の注意

* **API の移動・削除をしたら、呼び出し側のヘッダと検証ファイルを `grep` で洗う**。`inverse` と `multiple_convolution` を NTT から FPS に移したときは、`Partition_P`, `Huge_Factorial` と関連する `verify/yosupo_library_checker/polynomial/*.test.cpp` まで直した。ドキュメントの Contents も同じ API を載せているので、あとで合わせる。
* **実装の挙動をドキュメントに書く前に、スクラッチパッド (`/tmp` ではなくセッションのスクラッチパッド) で小さいプログラムを書いて確かめる**。`g++-13 -std=c++23` でヘッダを直接 `#include` して、直接計算した値と突き合わせる (例: `ntt` と $\sum_j a_j \zeta^{jk}$ の比較)。
* **CRTP の基底クラスにスライシングや二重定義を残さない**。線形演算は基底に一本化し、戻り値は `Derived` にする。派生クラスで基底の演算子を隠すときは `using Base::operator+=;` のように引き上げる。

ドキュメント (`Document/<Topic>/*.md`) は `library-doc`、ブランチ・コミット・push は `library-git` を参照。
