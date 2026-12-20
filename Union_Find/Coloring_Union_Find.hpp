#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Coloring_Union_Find.hpp

#include"../template/template.hpp"
#include"../template/concepts.hpp"
#include"Union_Find.hpp"

template<class Color, auto merge, auto unit>
requires Monoid_Concept<Color, merge, unit>
class Coloring_Union_Find : public Union_Find {
    private:
    vector<Color> colors; // colors[r]: 代表元 r の族の色

    public:
    /// @brief 色が全て単位元である n 頂点の空グラフを生成する.
    /// @param n 頂点数 (n >= 0)
    explicit Coloring_Union_Find(int n): Union_Find(n), colors(n, unit) {}

    /// @brief 頂点 i の色が colors[i] である空グラフを生成する.
    /// @param colors 各頂点の色
    explicit Coloring_Union_Find(vector<Color> colors): Union_Find(colors.size()), colors(move(colors)) {}

    /// @brief 色が単位元である頂点を 1 個追加する.
    /// @return 追加した頂点の番号
    int add_vertex() override {
        colors.emplace_back(unit);
        return Union_Find::add_vertex();
    }

    /// @brief 色が color である頂点を 1 個追加する.
    /// @param color 追加する頂点の色
    /// @return 追加した頂点の番号
    int add_vertex(Color color) {
        int x = add_vertex();
        colors[x] = move(color);
        return x;
    }

    /// @brief x と y を結合し, 連結になった場合は色を merge(x 側の色, y 側の色) に更新する.
    /// @param x 頂点番号
    /// @param y 頂点番号
    /// @param force true にすると, 必ず find(x) が根になるように結合する.
    /// @return 元々非連結ならば true, 連結ならば false
    bool unite(int x, int y, bool force = false) override {
        x = find(x);
        y = find(y);

        if (!Union_Find::unite(x, y, force)) { return false; }

        Color merged = merge(colors[x], colors[y]);
        colors[find(x)] = move(merged);

        return true;
    }

    /// @brief x が属する族の色を求める.
    /// @param x 頂点番号
    /// @return x が属する族の色
    Color get(int x) { return colors[find(x)]; }

    /// @brief x が属する族の色を color に変更する.
    /// @param x 頂点番号
    /// @param color 変更後の色
    void set(int x, Color color) { colors[find(x)] = move(color); }

    /// @brief x が属する族の色に, 右から color を結合する.
    /// @param x 頂点番号
    /// @param color 結合する色
    void merge_color(int x, const Color &color) {
        int r = find(x);
        colors[r] = merge(colors[r], color);
    }

    /// @brief 連結成分ごとの頂点の一覧と色の組を求める.
    /// @return (頂点番号の列, 色) の列 (順序は groups() と同じ)
    vector<pair<vector<int>, Color>> group_colors() {
        vector<pair<vector<int>, Color>> res;
        for (auto &group: groups()) {
            Color color = get(group[0]);
            res.emplace_back(move(group), move(color));
        }

        return res;
    }
};
