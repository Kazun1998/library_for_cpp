---
name: library-git
description: このライブラリのリポジトリでブランチを切る・コミットする・push する・PR を作るときの規約。ブランチ名 (feature/ doc/ fix/ refactor/)、コミットメッセージの接頭辞、ヘッダ・ドキュメント・検証のコミット分割、git add の範囲、push が拒否された・ハングしたときの対処 (CI の auto-verifier コミット、force push 禁止) を扱う。コミットや push を頼まれたときは、明示的に「スキル」と言われなくても使うこと。
---

# コミット・ブランチ・push

## コミット・ブランチ

* `main` に直接コミットしない。ブランチ名は `feature/<name>` (ドキュメントのみなら `doc/<name>`、バグ修正なら `fix/<name>`、リファクタリングなら `refactor/<name>`)。`<name>` に接頭辞と同じ語を重ねない (`fix/fix_x` ではなく `fix/x`、`refactor/refactor_x` ではなく `refactor/x`)。
* ブランチ名の接頭辞は、そのブランチの主目的で決める。バグ修正のために `refactor:` や `test:` のコミットが加わってもよい (その場合も `fix/`)。無関係な変更 (規約の更新など) は別のブランチ・PR に分ける。
* ブランチは `git fetch` してから `origin/main` を元に切る。マージされたら、ローカルとリモートのブランチを削除する。
* コミットメッセージは `feature:` / `docs:` / `fix:` / `refactor:` / `test:` などの接頭辞 + 日本語の要約。本文に変更ファイルを列挙してよい。
* ヘッダの変更・ドキュメントの変更・テストの追加は、別々のコミットに分ける。
* 関係のないファイル (他のトピックの未追跡ファイル) はコミットに含めない。プッシュや PR 作成は、頼まれたときだけ行う。

## コミット分割・push

* **ヘッダ、ドキュメント、検証は別々のコミットにする**。ドキュメントのコミットでは、`git add` に対象の `.md` を明示し、`git add -A` を使わない。
* **push は頼まれたときだけ行う**。拒否されたら (`rejected ... fetch first`)、まず `git fetch` して `git log HEAD..origin/<branch>` で中身を見る。CI の `[auto-verifier]` コミット (`.verify-helper/timestamps.remote.json` だけを変える) なら、`git rebase origin/<branch>` で上に乗せ直してから push する。**force push はしない**。追跡ブランチが `[gone]` のときは `git push -u origin <branch>` でブランチを作り直す。
* **push がハングしたら、バックグラウンドに回して放置せず**、`ssh -T -o BatchMode=yes -o ConnectTimeout=10 git@github.com` で接続を確認し、止めてからやり直す。push のたびに CI がタイムスタンプのコミットを積むので、次の push の前に `git pull --rebase` が必要になることを覚えておく。
