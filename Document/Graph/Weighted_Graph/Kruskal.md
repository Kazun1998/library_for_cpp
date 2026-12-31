---
title: Kruskal 法
documentation_of: //Graph/Weighted_Graph/Kruskal.hpp
---

## Outline

重み付き無向グラフ $G$ の最小全域木 $T$ を Kruskal 法で求める.

$G$ が非連結のときは, 最小全域森 ($G$ の各連結成分の最小全域木を合わせたもの) を求める. $G$ の位数を $N \geq 1$ とすると, 求めた辺の本数が $N - 1$ であることと, $G$ が連結であることは同値である.

## History

|日付|内容|
|:---:|:---|
|2025/11/25|Kruskal 法の実装|
