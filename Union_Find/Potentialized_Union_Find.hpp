#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentialized_Union_Find.hpp

#include"../template/template.hpp"

template<typename Pot>
class Potentialized_Union_Find {
    int n, _group_number;
    vector<int> par, rank;
    vector<Pot> pot; // P(x) = pot[x] P(par[x])
    vector<bool> valid;
    vector<int> link; // 同じ連結成分の頂点を輪状につなぐリスト

    Pot unit;
    function<Pot(const Pot&, const Pot&)> add;
    function<Pot(const Pot&)> neg;

    public:
    /// @brief ポテンシャルが未定の n 頂点の空グラフを生成する.
    /// @param n 頂点数 (n >= 0)
    /// @param add ポテンシャルの演算 (結合律を満たす. 非可換でもよい)
    /// @param unit add の単位元
    /// @param neg 逆元を返す関数
    Potentialized_Union_Find(int n, function<Pot(const Pot&, const Pot&)> add, const Pot &unit, const function<Pot(const Pot &)> neg):
        n(n), _group_number(n), par(vector<int>(n, -1)), rank(vector<int>(n, 0)), pot(vector<Pot>(n, unit)), valid(vector<bool>(n, true)), link(n),
        unit(unit), add(add), neg(neg) {
            iota(link.begin(), link.end(), 0);
        }

    /// @brief ポテンシャルが未定の頂点を 1 個追加する.
    /// @return 追加した頂点の番号
    int add_vertex() {
        par.emplace_back(-1);
        rank.emplace_back(0);
        pot.emplace_back(unit);
        valid.push_back(true);
        link.emplace_back(n);
        _group_number++;

        return n++;
    }

    /// @brief ポテンシャルが未定の頂点を k 個追加する.
    /// @param k 追加する個数 (k <= 0 の場合は何もしない)
    /// @return 追加した頂点の番号の列
    vector<int> add_vertices(int k) {
        vector<int> ids;
        for (; k > 0; k--) { ids.emplace_back(add_vertex()); }

        return ids;
    }

    /// @brief 頂点 x が属する連結成分の代表元を求める.
    /// @param x 頂点番号
    /// @return 代表元の頂点番号
    int find(int x) {
        // x 自身が代表元ならば, x で決定
        if (par[x] < 0) { return x; }

        int r = find(par[x]);
        pot[x] = add(pot[x], pot[par[x]]);
        return par[x] = r;
    }

    /// @brief 頂点 x, y が連結かを判定する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @return 連結ならば true, そうでなければ false
    inline bool same(int x, int y) { return find(x) == find(y); }

    /// @brief 頂点 x が属する連結成分における頂点数を求める.
    /// @param x 頂点番号
    /// @return 連結成分の頂点数
    inline int size(int x) { return -par[find(x)]; }

    /// @brief P(x) = a + P(y) という情報を加える.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @param a P(x) と P(y) の差
    /// @return 結合後の x, y が属する連結成分が無矛盾ならば true, 矛盾があれば false
    bool unite(int x, int y, Pot a) {
        a = add(a, potential(y));
        a = add(neg(potential(x)), a);

        x = find(x), y = find(y);

        if (x == y) {
            valid[x] = valid[x] && (a == unit);
            return valid[x];
        }

        if (rank[x] > rank[y]) {
            swap(x, y);
            a = neg(a);
        }

        if (rank[x] == rank[y]) { rank[x]++; }

        valid[y] = valid[x] && valid[y];

        par[y] += par[x];

        par[x] = y;
        pot[x] = a;
        swap(link[x], link[y]);

        _group_number--;

        return valid[y];
    }

    /// @brief 代表元を基準とした頂点 x のポテンシャルを求める. つまり, P(x) + (-P(find(x))) を求める.
    /// @param x 頂点番号
    /// @return 代表元を基準としたポテンシャル
    Pot potential(int x) {
        find(x);
        return pot[x];
    }

    /// @brief y を基準とした x のポテンシャルを求める. つまり, P(x) + (-P(y)) を求める.
    /// @param x ポテンシャルを求める頂点
    /// @param y 基準の頂点
    /// @return P(x) + (-P(y))
    /// @note same(x, y) である必要がある.
    Pot potential(int x, int y) { return add(potential(x), neg(potential(y))); }

    /// @brief 頂点 x が属する連結成分が無矛盾かを判定する.
    /// @param x 頂点番号
    /// @return 無矛盾ならば true, 矛盾があれば false
    bool is_valid(int x) { return valid[find(x)]; }

    /// @brief x - y 間のポテンシャルが一意に定まるかを判定する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @return x, y が連結で, その連結成分が無矛盾ならば true
    inline bool is_well_defined(int x, int y) { return same(x, y) && is_valid(x); }

    /// @brief P(x) = a + P(y) となり得るかを判定する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @param a P(x) と P(y) の差
    /// @return x, y が非連結, または potential(x, y) == a ならば true
    bool is_possible(int x, int y, Pot a) { return !same(x, y) || potential(x, y) == a; }

    /// @brief 頂点 x が属する連結成分の頂点の一覧を求める.
    /// @param x 頂点番号
    /// @return 頂点番号の列 (先頭は x, それ以降の順序は不定)
    vector<int> members(int x) const {
        vector<int> res{x};
        for (int y = link[x]; y != x; y = link[y]) { res.emplace_back(y); }

        return res;
    }

    /// @brief 頂点 x が属する連結成分の各頂点について, x を基準としたポテンシャルを求める.
    /// @param x 基準の頂点
    /// @return (頂点 y, potential(y, x)) の列 (順序は members(x) と同じ)
    /// @note 連結成分に矛盾がある場合 (is_valid(x) が false), ポテンシャルの値に意味はない.
    vector<pair<int, Pot>> group_potentials(int x) {
        vector<pair<int, Pot>> res;
        for (int y: members(x)) { res.emplace_back(y, potential(y, x)); }

        return res;
    }

    /// @brief 全ての連結成分の代表元の一覧を求める.
    /// @return 代表元の頂点番号の列 (昇順)
    vector<int> representatives() const {
        vector<int> res;
        res.reserve(_group_number);
        for (int x = 0; x < n; x++) {
            if (par[x] < 0) { res.emplace_back(x); }
        }

        return res;
    }

    /// @brief 連結成分ごとの頂点の一覧を求める.
    /// @return 各連結成分の頂点番号の列 (成分内は昇順, 成分は最小の頂点番号の昇順)
    vector<vector<int>> groups() {
        vector<int> id(n, -1);
        vector<vector<int>> res;
        res.reserve(_group_number);

        for (int x = 0; x < n; x++) {
            int r = find(x);
            if (id[r] == -1) {
                id[r] = res.size();
                res.emplace_back();
                res.back().reserve(-par[r]);
            }
            res[id[r]].emplace_back(x);
        }

        return res;
    }

    /// @brief 連結成分の数を求める.
    /// @return 連結成分の数
    int group_count() const { return _group_number; }
};
