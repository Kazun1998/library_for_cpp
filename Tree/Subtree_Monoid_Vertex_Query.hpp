#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Tree/Subtree_Monoid_Vertex_Query.hpp

#include "../template/template.hpp"
#include "Tree.hpp"
#include "Euler_Tour.hpp"
#include "../Segment_Tree/Segment_Tree.hpp"

template<typename M>
class Subtree_Monoid_Vertex_Query {
    private:
    // 頂点 v の行きがけ順での番号を left[v] とすると, v を根とする部分木は閉区間 [left[v], right[v]] に対応する.
    vector<int> left, right;
    unique_ptr<Segment_Tree<M, function<M(M, M)>>> S;

    public:
    /// @brief コンストラクタ. 頂点集合に可換モノイド `M` の値を割り当て, 部分木クエリの準備を行う.
    /// @param tree 対象となる Tree オブジェクト. 事前に seal() (is_locked() == true) されている必要がある.
    /// @param data 各頂点 `v` における初期値 `data[v]`.
    /// @param op `M` 上の演算.
    /// @param unit `M` の単位元.
    Subtree_Monoid_Vertex_Query(Tree &tree, const vector<M> &data, const function<M(M, M)> op, const M unit): left(tree.vector_size(), -1), right(tree.vector_size(), -1) {
        // NEXT: 遅延セグメント木に対応

        Euler_Tour ET(tree);
        ET.calculate_euler_tour_vertex();

        // オイラーツアーの列 (長さ 2N - 1) から各頂点が最初に現れる位置だけを取り出し, 長さ N の列にする.
        vector<M> first;
        first.reserve(tree.order());
        for (int t = 0; t < (int)ET.euler_tour_vertex.size(); t++) {
            int v = ET.euler_tour_vertex[t];
            if (ET.in_time[v] == t) {
                left[v] = (int)first.size();
                first.emplace_back(data[v]);
            }

            if (ET.out_time[v] == t) { right[v] = (int)first.size() - 1; }
        }

        S = make_unique<Segment_Tree<M, function<M(M, M)>>>(first, op, unit);
    }

    /// @brief 頂点 `v` における値を `x` に変更する.
    /// @param v 頂点
    /// @param x 変更後の `M` の頂点 `v` における値
    void update(const int &v, const M &x) {
        S->update(left[v], x);
    }

    /// @brief 頂点 `v` を根とする部分木に関する総積を求める.
    /// @param v 部分木の根
    /// @return 頂点 `v` を根とする部分木に関する総積
    M query(const int &v) {
        return S->product(left[v], right[v]);
    }
};