---
name: library-doc
description: このライブラリ (C++ 競技プログラミング用ヘッダライブラリ) の Document/<Topic>/*.md を新規作成・書き直しするときの手順と書式規約。ヘッダに対するドキュメント、Theory 欄 (定義・命題・証明)、Contents、具体例、計算量の説明、数式の表示崩れ (マークダウン/kramdown/Jekyll Liquid) の修正を頼まれたら、明示的に「スキル」と言われなくても必ずこのスキルを使うこと。verify/ の検証ファイルは library-verify、ブランチ・コミット・push は library-git を参照。
---

# ライブラリのドキュメントを書く

`oj-verify` は `Document/<Topic>/<Name>.md` を `.hpp` と対応づけて GitHub Pages のサイトを作る。サイトは Jekyll (kramdown + MathJax) で組まれるので、**普通のマークダウンでは問題ない記述でも、数式やコード例が壊れることがある**。以下は Todd–Coxeter 法と Digit (整数の桁) のドキュメントを書いたときに、実際に踏んだ問題と決まった書式をまとめたもの。

## 進め方

1. **周りを読む**: 同じトピックのドキュメントと、書式の手本 (`Document/Others/Topological_Sort.md`, `Document/Algebra/Nimber.md`) を先に読む。列/文字列を扱うなら `.verify-helper/docs/static/String.md` (記法の取り決め)。独自の書式を作らず、周りに合わせる。
2. **実装を確定してからドキュメントを書く**: API 名・引数・計算量がコードと食い違わないようにする。コードを直したらドキュメントも直す (旧 API の記述が残りやすい)。
3. **主張は実行して確かめる**: 具体例の値 (位数、一致・不一致など)、計算量の見積もりに使う実測値は、実際にコンパイルして実行して確かめてから書く。確かめていない定理の出典や「必ず終了する」のような主張は書かない。
4. **描画を確かめる**: 次のコマンドで HTML にし、`<em>` が数式の中に紛れていないかを見る ([references/notation.md](references/notation.md) の「表示崩れ」参照)。`ruby -e 'require "kramdown"; require "kramdown-parser-gfm"; s = File.read(ARGV[0]).sub(/\A---.*?---\n/m, ""); puts Kramdown::Document.new(s, input: "GFM", math_engine: nil, hard_wrap: false).to_html.scan(/<em>.{0,60}/)' Document/<Topic>/<Name>.md`。Jekyll 自体はローカルに無いことが多い。確認できない部分は、確認できていないと報告する。
5. **ユーザーが書いた定義は尊重する**: 定義や命題をユーザーが自分で書き換えたときは、その番号・記法に合わせて残りの本文を直す。番号の衝突 (定義 3 のあとに別の命題 2 が残る等) が起きやすいので、書き換えのたびに番号と参照 (「命題 12 より」など) を全文検索して揃える。
6. **編集の直前に読み直す**: ユーザーは作業の合間にエディタでファイルを直接書き換える (Digit では、修正を当てている間に Theory 節の構成が変わり、命題が追加されていた)。まとめて置き換える前に必ず読み直し、置き換え元が見つからないときは上書きせず、ユーザーの新しい構成に合わせて修正を当て直す。
7. **引数の想定範囲は作者の意図を確認する**: 実装の挙動から仕様を推測して書かない。Digit では `abs(N)` があるのを見て「符号は無視される」「$N \neq -2^{63}$」と書いたが、作者の想定は $N \geq 0$ だった。境界の挙動 (負数・0・オーバーフロー) を見つけたら、制約として書く前に「どこまでを想定しているか」を聞く。
8. **レビューを頼まれたら、まずレビューだけ返す**: 指摘には番号を振り (ユーザーは「(1), (2), (3) を修正」のように選ぶ)、修正は指示を待つ。直す範囲も指示どおりにする (「ドキュメントを修正」ならヘッダのコメントは触らずに報告する)。

## 文書の構成

```
---
title: <名前>
documentation_of: //<Topic>/<Name>.hpp
---

## Outline    何を求めるか。戦略。計算量・制約のひとこと。
## Theory     一般論 (定義・命題・証明)。
## Contents   ### <関数名> ごとにシグネチャ・説明・**制約**・**計算量**。
## History    |日付|内容| の表 (新しい順)。
```

* **`Define` セクションは作らない**。`Define` は、ドキュメントに HTML タグが使えなかった頃に、定義を書く場所として使っていた名残である。今は定義を Theory の `<div class="definition">` で書くので、記法・用語はそこ (簡単なものは Outline) で導入する。既存の文書に `Define` が残っていても、頼まれていなければ触らない (書き直すときは、中身を Theory の定義の枠に移す)。
* Theory は一般論として書き、**有限性などの仮定を勝手に置かない**。議論は実装の変数に依存させない。
* **実装の変数と理論の記号の対応は、Theory の最後に `### 実装` の節を設けて書く** (Contents には書かない)。例: `Document/Math/Two_SAT.md`, `Document/Graph/Digraph/Strongly_Connected_Components.md`。
* **Theory はアルゴリズムの正しさを示すのに必要な最小限にとどめる**。係数の上界、反復回数の定数、途中計算がオーバーフローしないことの証明など、頼まれていない評価は書かない (Extended_Euclid では、互除法の正しさまでが想定だったのに評価まで証明し、削ることになった)。どの命題まで書くか迷うときは、書き始める前に短く確認するか、最小限の構成で出して追加の要否を聞く。
* Theory は `###` で細かく切らない。「理論付け」と「アルゴリズム」くらいの粒度 (と、最後の `### 実装`)。具体例が要るなら `### 具体例` を作り、その下は `####`。
* 定義・命題・証明は次の形式で囲む (見出しは `---` のセットアップ見出し):

  ```markdown
  <div class="proposition" markdown="1">

  命題 3
  ---

  ...

  </div>

  <div class="proof" markdown="1">

  証明
  ---

  ...

  </div>
  ```

  種類は `definition` / `proposition` / `theorem` / `corollary` (系) / `lemma` (補題) / `proof` / `remark` (ほかに `problem` / `box`)。枠のスタイルは `.verify-helper/docs/static/assets/css/style.scss` で定義されたクラスにしか付かないので、`theory` のような未定義のクラスを使うと枠なしで表示される。番号は定義・命題・定理・系・補題・注意で通し番号。
* Contents の各関数は、コードブロックのシグネチャ → 箇条書きの説明 → `* **制約**` / `* **計算量**` (その下に入れ子で内容)。
* 計算量は、記号 (`N`, `K`, `L` など) を定義してから導出を Theory に書き、Contents には結論と参照だけを書く。決定不能な問題が絡むときは、**なぜ上界を示せないか**まで書く。
* Contents の用語は Theory の定義と揃える (Theory で「数字和」と定義したら、Contents も「桁和」ではなく「数字和」)。
* Contents の **制約** には、引数の範囲 (例: $N \geq 0$, $b \geq 2$) と、満たさないときの挙動 (例外が送出されるか) を書く。

## 詳細な規約 (必要なときに読む)

作業の内容に応じて、次のファイルを読むこと。

| ファイル | 読むとき |
|:---|:---|
| [references/theory.md](references/theory.md) | Theory 欄 (定義・命題・証明) を書く・直すとき。存在・一意性の書き方、天下り的でない証明、系の切り方 |
| [references/notation.md](references/notation.md) | 数式を書くとき。記法の取り決め (`\subset`, `\ast`, `\lbrace` など) と、kramdown / Liquid での表示崩れの回避 |
| [references/lessons-doc-modulo-polynomial.md](references/lessons-doc-modulo-polynomial.md) | 実装の分割・API の移動に伴うドキュメント整備、補題の使い方、番号の一括更新、History の日付、`align*` の使い分け |

検証ファイル (`verify/`) とヘッダの実装は `library-verify`、ブランチ・コミット・push は `library-git` のスキルを参照すること。
