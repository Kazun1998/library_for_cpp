---
title: Binary Trie 木
documentation_of: //Data_Structure/Binary_Trie.hpp
---

## Outline

非負整数をビット列に変換して Trie 木で管理することにより, 値の挿入, 削除, 検索などをオンライン $O(w)$ 時間で行うことができる.

## History

|日付|内容|
|:---:|:---|
|2026/12/13| `less_count` が要素を数え漏らす, またはクラッシュする不具合と, `act_xor` のあとに誤る不具合を修正 |
|2026/12/13| `default_value` を取る `low_value`, `high_value` がコンパイルできない不具合を修正 |
