#pragma once

#include "../template/template.hpp"
#include "Tree.hpp"

/**
 * @brief 木の重軽分解 (Heavy-Light Decomposition).
 * 各頂点に行きがけ順 (index) を振り, 部分木・パスを O(log N) 個の連続区間に分解する.
 * 構築に O(N) 時間かかる.
 */
class Heavy_Light_Decomposition {
    private:
    const Tree &T;

    // 各頂点を根とする部分木の頂点数を求める.
    vector<int> calculate_subtree_size() const {
        vector<int> size(T.vector_size(), 1);
        for (int x: T.bottom_up()) {
            if (T.is_root(x)) { continue; }

            int parent = T.get_parent(x);
            size[parent] += size[x];
        }

        return size;
    }

    // 各頂点の heavy child (部分木の頂点数が最大の子) を決める.
    void decide_heavy_child(const vector<int> &size) {
        int offset = T.offset();

        heavy_child.assign(T.vector_size(), -1);
        for (int x = offset; x < T.order() + offset; x++) {
            for (int y: T.get_children(x)) {
                if (heavy_child[x] == -1 || size[heavy_child[x]] < size[y]) { heavy_child[x] = y; }
            }
        }
    }

    // heavy child を優先して DFS を行い, head, in_time, out_time, order を求める.
    void decompose(const vector<int> &size) {
        int M = T.vector_size();

        head.assign(M, -1);
        in_time.assign(M, -1);
        out_time.assign(M, -1);
        order.clear();
        order.reserve(T.order());

        const int root = T.get_root();

        // heavy child を最後に積むことで, heavy child が直後に訪問され, パスと部分木がそれぞれ連続区間になる.
        vector<int> stack{ root };
        head[root] = root;
        while (!stack.empty()) {
            int x = stack.back(); stack.pop_back();

            in_time[x] = (int)order.size();
            order.emplace_back(x);

            for (int y: T.get_children(x)) {
                if (y == heavy_child[x]) { continue; }

                head[y] = y;
                stack.emplace_back(y);
            }

            if (heavy_child[x] == -1) { continue; }

            head[heavy_child[x]] = head[x];
            stack.emplace_back(heavy_child[x]);
        }

        for (int x: T.bottom_up()) {
            out_time[x] = in_time[x] + size[x];
        }
    }

    public:
    vector<int> heavy_child; // heavy_child[x]: x の heavy child (葉ならば -1)
    vector<int> head;        // head[x]: x が属する heavy path (chain) の最上位の頂点
    vector<int> in_time;     // in_time[x]: 頂点 x が, 行きがけ順で何番目か (0-indexed)
    vector<int> out_time;    // out_time[x]: 頂点 x の部分木に含まれる頂点の行きがけ順の最大値 + 1
    vector<int> order;       // order[i]: 行きがけ順で i 番目の頂点 (in_time の逆写像. order[in_time[x]] == x)

    /**
     * @param tree 対象となる Tree オブジェクト. 事前に seal() されている必要がある.
     */
    Heavy_Light_Decomposition(const Tree &tree): T(tree) {
        assert(T.is_locked());

        vector<int> size = calculate_subtree_size();
        decide_heavy_child(size);
        decompose(size);
    }

    /// @brief 行きがけ順において頂点 x が何番目か (0-indexed) を求める.
    /// @param x 頂点
    /// @return 頂点 x の行きがけ順
    inline int index(const int &x) const { return in_time[x]; }

    // 頂点 x を根とする部分木に対応する半開区間 [l, r) を返す. edge = true の場合, x の親への辺は含まない (辺を子側の頂点に割り当てた場合).
    pair<int, int> subtree_range(const int &x, bool edge = false) const {
        return make_pair(in_time[x] + (edge ? 1 : 0), out_time[x]);
    }

    /// @brief 頂点 x, y の最小共通祖先を求める.
    /// @param x, y 頂点
    /// @return 頂点 x, y の最小共通祖先
    int lowest_common_ancestor(int x, int y) const {
        while (head[x] != head[y]) {
            if (T.vertex_depth(head[x]) > T.vertex_depth(head[y])) {
                x = T.get_parent(head[x]);
            } else {
                y = T.get_parent(head[y]);
            }
        }

        return T.vertex_depth(x) < T.vertex_depth(y) ? x : y;
    }

    /// @brief 頂点 x, y 間の距離を求める.
    /// @param x, y 頂点
    /// @return 頂点 x, y 間の距離
    int distance(int x, int y) const {
        int z = lowest_common_ancestor(x, y);
        return T.vertex_depth(x) + T.vertex_depth(y) - 2 * T.vertex_depth(z);
    }

    /// @brief 頂点 x から k 個上の先祖を求める. 存在しない場合は -1.
    /// @param x 頂点
    /// @param k 上がる深さ
    /// @return 頂点 x から k 個上の先祖. ただし, 存在しない場合は -1 とする.
    int level_ancestor(int x, int k) const {
        if (k < 0 || T.vertex_depth(x) < k) { return -1; }

        while (true) {
            int h = head[x];
            int d = T.vertex_depth(x) - T.vertex_depth(h);
            if (k <= d) { return order[in_time[x] - k]; }

            k -= d + 1;
            x = T.get_parent(h);
        }
    }

    /// @brief 頂点 u から頂点 v へのパスを, 行きがけ順上の半開区間の列に分解する.
    /// @param u, v 頂点
    /// @param edge false ならば頂点に, true ならば辺 (子側の頂点に割り当てる) に対するパスとみなす.
    /// @return (l, r, rev) の列. パスを u から v へ辿る順に並んでいる.
    ///         rev = false ならば行きがけ順が l, l+1, ..., r-1 の頂点を, rev = true ならば r-1, r-2, ..., l の頂点をこの順に辿る.
    vector<tuple<int, int, bool>> path_ranges(int u, int v, bool edge = false) const {
        vector<tuple<int, int, bool>> front, back;

        while (head[u] != head[v]) {
            if (T.vertex_depth(head[u]) >= T.vertex_depth(head[v])) {
                front.emplace_back(in_time[head[u]], in_time[u] + 1, true);
                u = T.get_parent(head[u]);
            } else {
                back.emplace_back(in_time[head[v]], in_time[v] + 1, false);
                v = T.get_parent(head[v]);
            }
        }

        if (T.vertex_depth(u) >= T.vertex_depth(v)) {
            int l = in_time[v] + (edge ? 1 : 0), r = in_time[u] + 1;
            if (l < r) { front.emplace_back(l, r, true); }
        } else {
            int l = in_time[u] + (edge ? 1 : 0), r = in_time[v] + 1;
            if (l < r) { back.emplace_back(l, r, false); }
        }

        front.insert(front.end(), back.rbegin(), back.rend());
        return front;
    }
};
