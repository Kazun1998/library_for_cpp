#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Group_Action_Union_Find.hpp

#include "../template/template.hpp"
#include "../template/concepts.hpp"
#include "Union_Find.hpp"

template<class G, auto op, G identity, auto inv>
requires Group_Concept<G, op, identity, inv>
class Group_Action_Union_Find : public Union_Find {
    private:
    // 頂点 x の値は lazy[find(x)]・eager[x]
    vector<G> lazy, eager;

    public:
    /// @brief 全ての頂点の値が単位元である n 頂点の空グラフを生成する.
    /// @param n 頂点数 (n >= 0)
    explicit Group_Action_Union_Find(int n): Union_Find(n), lazy(n, identity), eager(n, identity) {}

    /// @brief 値が単位元である頂点を 1 個追加する.
    /// @return 追加した頂点の番号
    int add_vertex() override {
        lazy.emplace_back(identity);
        eager.emplace_back(identity);
        return Union_Find::add_vertex();
    }

    /// @brief 値が a である頂点を 1 個追加する.
    /// @param a 追加する頂点の値
    /// @return 追加した頂点の番号
    int add_vertex(G a) {
        int x = add_vertex();
        eager[x] = a;
        return x;
    }

    /// @brief x と y を結合する. 各頂点の値は変化しない.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @param force true にすると, 必ず find(x) が根になるように結合する.
    /// @return 元々非連結ならば true, 連結ならば false
    bool unite(int x, int y, bool force = false) override {
        x = find(x);
        y = find(y);

        if (x == y) { return false; }

        // どちらが根になるかに関わらず, 小さい方の族の値を書き換える.
        int large = x, small = y;
        if (size(large) < size(small)) { swap(large, small); }

        const G root_action = lazy[large];
        const G d = op(inv(root_action), lazy[small]);
        for (int z: members(small)) { eager[z] = op(d, eager[z]); }

        Union_Find::unite(x, y, force);
        lazy[find(x)] = root_action;

        return true;
    }

    /// @brief x が属する族の全ての頂点の値に, 左から a を作用させる.
    /// @param x 頂点番号
    /// @param a 作用させる群の元
    void action(int x, G a) {
        x = find(x);
        lazy[x] = op(a, lazy[x]);
    }

    /// @brief 頂点 x の値 V(x) にのみ, 左から a を作用させ V(x) <- a・V(x) とする.
    /// @param x 頂点番号
    /// @param a 作用させる群の元
    void vertex_action(int x, G a) { update(x, op(a, get(x))); }

    /// @brief 頂点 x の値を a に更新する.
    /// @param x 頂点番号
    /// @param a 更新後の値
    void update(int x, const G& a) { eager[x] = op(inv(lazy[find(x)]), a); }

    /// @brief 頂点 x の現在の値を求める.
    /// @param x 頂点番号
    /// @return 頂点 x の値
    G get(int x) {
        int r = find(x);
        return op(lazy[r], eager[x]);
    }

    /// @brief 頂点 x の現在の値を求める (get(x) の別名).
    /// @param x 頂点番号
    /// @return 頂点 x の値
    G operator[](int x) { return get(x); }

    /// @brief 全ての頂点の現在の値を求める.
    /// @return 頂点番号順の値の列
    vector<G> values() {
        int n = eager.size();
        vector<G> res;
        res.reserve(n);
        for (int x = 0; x < n; x++) { res.emplace_back(get(x)); }

        return res;
    }
};
