#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Union_Find.hpp

#include "../template/template.hpp"

class Union_Find {
    private:
    int N;
    vector<int> data;
    int _group_number;
    vector<int> link; // 同じ族の頂点を輪状につなぐリスト

    public:
    /// @brief N 頂点の空グラフを生成する.
    /// @param N 頂点数 (N >= 0)
    Union_Find(int N) : N(N), data(N, -1), _group_number(N), link(N) {
        iota(link.begin(), link.end(), 0);
    }

    /// @brief x が属する族の代表元を求める.
    /// @param x 頂点番号
    /// @return 代表元の頂点番号
    int find(int x) { return is_representative(x) ? x: data[x] = find(data[x]); }

    /// @brief x が属する族の代表元であるかを判定する.
    /// @param x 頂点番号
    /// @return x が代表元ならば true, そうでなければ false
    bool is_representative(int x) const { return data[x] < 0; }

    /// @brief 全ての族の代表元の一覧を求める.
    /// @return 代表元の頂点番号の列 (昇順)
    vector<int> representatives() const {
        vector<int> res;
        res.reserve(_group_number);
        for (int x = 0; x < N; x++) {
            if (is_representative(x)) { res.emplace_back(x); }
        }

        return res;
    }

    /// @brief 頂点を 1 個追加する.
    /// @return 追加した頂点の番号
    virtual int add_vertex() {
        data.emplace_back(-1);
        link.emplace_back(N);
        N++;
        _group_number++;

        return N - 1;
    }

    /// @brief 頂点を k 個追加する.
    /// @param k 追加する個数 (k <= 0 の場合は何もしない)
    /// @return 追加した頂点の番号の列
    vector<int> add_vertices(int k) {
        vector<int> ids;
        for (; k > 0; k--) { ids.emplace_back(add_vertex()); }

        return ids;
    }

    /// @brief x と y を結合する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @param force true にすると, 必ず find(x) が根になるように結合する.
    /// @return 元々非連結ならば true, 連結ならば false
    virtual bool unite(int x, int y, bool force = false) {
        x = find(x);
        y = find(y);

        if (x == y) { return false; }

        if (!force && (data[x] > data[y])) { swap(x, y); }

        data[x] += data[y];
        data[y] = x;
        swap(link[x], link[y]);

        _group_number--;

        return true;
    }

    /// @brief x が属する族における位数を求める.
    /// @param x 頂点番号
    /// @return x が属する族の位数
    int size(int x) { return -data[find(x)]; }

    /// @brief x, y は同じ連結成分にあるかを判定する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @return 同じ連結成分にあれば true, なければ false
    bool same(int x, int y) { return find(x) == find(y); }

    /// @brief x が属する族の頂点の一覧を求める.
    /// @param x 頂点番号
    /// @return x が属する族の頂点番号の列 (先頭は x, それ以降の順序は不定)
    vector<int> members(int x) const {
        vector<int> res{x};
        for (int y = link[x]; y != x; y = link[y]) { res.emplace_back(y); }

        return res;
    }

    /// @brief 連結成分の数を求める.
    /// @return 連結成分の数
    inline int group_count() const { return _group_number; }

    /// @brief 連結成分ごとの頂点の一覧を求める.
    /// @return 各連結成分の頂点番号の列 (成分内は昇順, 成分は最小の頂点番号の昇順)
    vector<vector<int>> groups() {
        vector<int> id(N, -1);
        vector<vector<int>> res;
        res.reserve(_group_number);

        for (int x = 0; x < N; x++) {
            int r = find(x);
            if (id[r] == -1) {
                id[r] = res.size();
                res.emplace_back();
                res.back().reserve(-data[r]);
            }
            res[id[r]].emplace_back(x);
        }

        return res;
    }
};
