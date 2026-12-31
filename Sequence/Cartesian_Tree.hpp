#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Sequence/Cartesian_Tree.hpp

#include"../template/template.hpp"

/// @brief 列に対する Cartesian Tree (通りがけ順が添字の順, 親の値が子の値より小さい二分木)
/// @tparam O 列の要素の型 (全順序)
/// @note 列の要素は互いに異なることを想定している.
template<typename O>
class Cartesian_Tree {
    public:
    /// @brief true のとき, 大小を逆転する (親の値が子の値より大きい木になる)
    bool reversal = false;

    /// @brief 根 (空列のときは -1)
    int root = -1;

    /// @brief 左の子, 右の子, 親 (存在しないときは -1)
    vector<int> left, right, parent;

    /// @brief 空列に対する Cartesian Tree を作る
    Cartesian_Tree() = default;

    /// @brief data に対する Cartesian Tree を構築する
    /// @param data 列 (要素は互いに異なる)
    /// @param reversal true のとき, 大小を逆転する
    Cartesian_Tree(const vector<O> &data, bool reversal = false): reversal(reversal), left(data.size(), -1), right(data.size(), -1), parent(data.size(), -1) {
        build_up(data);
    }

    /// @brief 頂点 i は根か?
    inline bool is_root(const int i) const { return root == i; }

    private:
    /// @brief i の左の子として j を設定する
    /// @param i 親
    /// @param j 左の子
    void set_left(const int i, const int j) {
        left[i] = j;
        parent[j] = i;
    }

    /// @brief i の右の子として j を設定する
    /// @param i 親
    /// @param j 右の子
    void set_right(const int i, const int j) {
        right[i] = j;
        parent[j] = i;
    }

    /// @brief 頂点 i を追加するとき, 右端のパス上の頂点 x (< i) は i の子孫になるか?
    bool should_pop(const vector<O> &data, const int x, const int i) const {
        return reversal ? data[x] <= data[i] : data[x] >= data[i];
    }

    void build_up(const vector<O> &data) {
        // 根から右の子を辿ってできるパス上の頂点 (末尾が最も深い頂点)
        vector<int> path;

        for (int i = 0; i < (int)data.size(); i++) {
            int last_pop = -1;
            while (!path.empty() && should_pop(data, path.back(), i)) {
                last_pop = path.back();
                path.pop_back();
            }

            if (last_pop != -1) { set_left(i, last_pop); }

            if (path.empty()) {
                root = i;
            } else {
                set_right(path.back(), i);
            }

            path.emplace_back(i);
        }
    }
};
