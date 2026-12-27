#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Stern_Brocot_Tree.hpp

#include"../template/template.hpp"

struct Stern_Brocot_Tree {
    using Fraction = pair<ll, ll>;
    template<typename Direction>
    using Path = vector<pair<Direction, ll>>;

    /// @brief SB 木における 1/1 から a/b へのパスを求める.
    /// @tparam Direction 向きを表す値を格納するクラス
    /// @param a 分子 (a > 0)
    /// @param b 分母 (b > 0)
    /// @param left 左 (0/1 への向き) を表す値
    /// @param right 右 (1/0 への向き) を表す値
    /// @return pair<Direction, ll> 型の (d, k) からなるリスト. (d, k) は d の向きへ k 回連続で進むことを表す.
    template<typename Direction>
    static Path<Direction> encode(ll a, ll b, const Direction left, const Direction right) {
        assert(a > 0 && b > 0);

        Path<Direction> path;
        ll q, r;
        tie (q, r) = divmod(a, b);
        if (q > 0) { path.emplace_back(right, q); }

        a = b;
        b = r;
        bool parity = true;
        until (b == 0) {
            tie (q, r) = divmod(a, b);
            Direction direction = parity ? left : right;
            path.emplace_back(direction, q);

            tie (a, b) = make_tuple(b, r);
            parity = !parity;
        }

        if (path.back().second > 1) {
            path.back().second--;
        } else {
            path.pop_back();
        }

        return path;
    }

    /// @brief SB 木における 1/1 から code に沿って, 到達の可能性がある有理数の集合は有理数開区間になる. この有理数開区間の下限と上限を求める.
    /// @param code pair<Direction, ll> 型の (d, k) からなるリスト. (d, k) は d の向きへ k 回連続で進むことを表す.
    /// @param left 左 (0/1 への向き) を表す値
    /// @param right 右 (1/0 への向き) を表す値
    /// @return `pair<Fraction, Fraction>` {{下限分子, 下限分母}, {上限分子, 上限分母}}
    template<typename Direction>
    static constexpr pair<Fraction, Fraction> decode_interval(const Path<Direction> &code, const Direction left, const Direction right) {
        ll p = 0, q = 1, r = 1, s = 0;
        for (auto &&[direction, k]: code) {
            if (direction == left) {
                r += k * p;
                s += k * q;
            } else {
                p += k * r;
                q += k * s;
            }
        }

        return {{p, q}, {r, s}};
    }

    /// @brief SB 木における 1/1 から移動した際の有理数を求める.
    /// @tparam Direction code における向きを格納するクラス
    /// @param code pair<Direction, ll> 型の (d, k) からなるリスト. (d, k) は d の向きへ k 回連続で進むことを表す.
    /// @param left 左 (0/1 への向き) を表す値
    /// @param right 右 (1/0 への向き) を表す値
    template<typename Direction>
    static constexpr Fraction decode(const Path<Direction> &code, const Direction left, const Direction right) {
        auto &&[x, y] = decode_interval(code, left, right);
        auto &&[p, q] = x;
        auto &&[r, s] = y;
        return { p + r, q + s };
    }

    /// @brief SB 木における a/b と c/d の最小共通祖先を求める
    /// @param a 有理数 1 の分子
    /// @param b 有理数 1 の分母
    /// @param c 有理数 2 の分子
    /// @param d 有理数 2 の分母
    /// @return {分子, 分母} の形の pair<ll, ll>
    static Fraction lowest_common_ancestor(const ll a, const ll b, const ll c, const ll d) {
        if (a == b || c == d) {
            return {1, 1};
        }

        Path<bool> code_1 = encode(a, b, true, false);
        Path<bool> code_2 = encode(c, d, true, false);

        unless (code_1.front().first == code_2.front().first) { return {1, 1}; }

        Path<bool> lca_code;
        for (size_t i = 0; i < min(code_1.size(), code_2.size()); i++) {
            bool t; ll k, l;
            tie (t, k) = code_1[i];
            tie (ignore, l) = code_2[i];

            lca_code.emplace_back(t, min(k, l));
            unless (k == l) { break; }
        }

        return decode(lca_code, true, false);
    }

    /// @brief SB 木における有理数 a/b の深さ
    /// @param a 分子
    /// @param b 分母
    static ll depth(const ll a, const ll b) {
        ll res = 0;
        for (auto &&[ignore, k]: encode(a, b, true, false)) { res += k; }

        return res;
    }

    /// @brief SB 木における有理数 a/b と c/d の距離 (2 頂点を結ぶパスの辺の数) を求める.
    /// @param a 有理数 1 の分子 (a > 0)
    /// @param b 有理数 1 の分母 (b > 0)
    /// @param c 有理数 2 の分子 (c > 0)
    /// @param d 有理数 2 の分母 (d > 0)
    static ll distance(const ll a, const ll b, const ll c, const ll d) {
        auto [p, q] = lowest_common_ancestor(a, b, c, d);
        return depth(a, b) + depth(c, d) - 2 * depth(p, q);
    }

    /// @brief SB 木における有理数 a/b の祖先で深さが k である有理数を求める.
    /// @param a 基準となる有理数の分子
    /// @param b 基準となる有理数の分母
    /// @param k 求める有理数の深さ
    /// @param default_value 存在しない場合の返り値
    /// @return {分子, 分母} の形の pair<ll, ll>
    static Fraction ancestor(const ll a, const ll b, ll k, const Fraction default_value = {-1, -1}) {
        if (k < 0) { return default_value; }
        if (k == 0) { return {1, 1}; }

        Path<bool> code;
        for (auto &&[direction, l]: encode(a, b, true, false)) {
            l = min(k, l);
            code.emplace_back(direction, l);
            k -= l;
            if (k == 0) { return decode(code, true, false); }
        }

        return default_value;
    }

    /// @brief SB 木における有理数 a/b の親を求める.
    /// @param a 分子 (a > 0)
    /// @param b 分母 (b > 0)
    /// @param default_value 存在しない場合 (a/b が根 1/1 の場合) の返り値
    /// @return {分子, 分母} の形の pair<ll, ll>
    static Fraction parent(const ll a, const ll b, const Fraction default_value = {-1, -1}) {
        return ancestor(a, b, depth(a, b) - 1, default_value);
    }

    /// @brief SB 木における有理数 a/b の左右の子を求める.
    /// @param a 分子 (a > 0)
    /// @param b 分母 (b > 0)
    /// @return {{左の子の分子, 左の子の分母}, {右の子の分子, 右の子の分母}}
    static pair<Fraction, Fraction> children(const ll a, const ll b) {
        auto [lower, upper] = range(a, b);
        auto [p, q] = lower;
        auto [r, s] = upper;

        // a/b の既約分数による表示は (p + r) / (q + s) である.
        return {{2 * p + r, 2 * q + s}, {p + 2 * r, q + 2 * s}};
    }

    /// @brief SB 木における有理数 a/b の子孫の集合はある有理数開区間になる. この有理数開区間の下限と上限を求める.
    /// @param a 分子
    /// @param b 分母
    /// @return pair<pair<ll, ll>, pair<ll, ll>> の形のペア. それぞれ {{下限分子, 下限分母}, {上限分子, 上限分母}}
    static pair<Fraction, Fraction> range(const ll a, const ll b) {
        auto code = encode(a, b, true, false);
        return decode_interval(code, true, false);
    }

    /// @brief SB 木において, 有理数 a/b が有理数 c/d の祖先 (自身を含む) かどうかを判定する.
    /// @param a 祖先側の有理数の分子 (a > 0)
    /// @param b 祖先側の有理数の分母 (b > 0)
    /// @param c 子孫側の有理数の分子 (c > 0)
    /// @param d 子孫側の有理数の分母 (d > 0)
    static bool is_ancestor(const ll a, const ll b, const ll c, const ll d) {
        assert(c > 0 && d > 0);

        auto [lower, upper] = range(a, b);
        return is_less(lower, {c, d}) && is_less({c, d}, upper);
    }

    /// @brief a/b < x < c/d を満たす有理数 x のうち, 分子と分母がともに最小であるものを求める.
    /// @param a 下限の分子 (a >= 0)
    /// @param b 下限の分母 (b > 0)
    /// @param c 上限の分子 (c > 0)
    /// @param d 上限の分母 (d >= 0, d = 0 のときは上限なしを意味する)
    /// @return {分子, 分母} の形の pair<ll, ll>
    static Fraction simplest_between(const ll a, const ll b, const ll c, const ll d) {
        assert(a >= 0 && b > 0 && c > 0 && d >= 0);
        assert(is_less({a, b}, {c, d}));

        const ll n = div_floor(a, b);

        // n + 1 < c / d ?
        if (d == 0 || n + 1 < div_ceil(c, d)) { return {n + 1, 1}; }

        // x = n + 1 / y とすると, d / (c - n d) < y < b / (a - n b) である.
        auto [r, s] = simplest_between(d, c - n * d, b, a - n * b);
        return {s + n * r, r};
    }

    /// @brief 単調増加な cond において, cond(x) = T となる最小の x を挟む分子と分母が N 以下の有理数を求める.
    /// @param N 分子と分母の上限
    /// @param cond 2 変数関数で, cond(a, b) は cond(a / b) を意味する. x の増加に伴って F から T へ高々 1 回だけ変化すること.
    /// @return {{下限分子, 下限分母}, {上限分子, 上限分母}}. 下限は cond(x) = F となる最大の x (存在しない場合は 0/1), 上限は cond(x) = T となる最小の x (存在しない場合は 1/0).
    static pair<Fraction, Fraction> binary_search_range_increase(const ll N, const function<bool(ll, ll)> &cond) {
        // x + d * y <= N ?
        auto is_valid = [&N](const ll x, const ll y, const ll d) -> bool {
            if (y == 0) { return x <= N; }

            return d <= div_floor(N - x, y);
        };

        auto right_search = [&N, &cond, &is_valid](const ll p, const ll q, const ll r, const ll s) -> ll {
            ll lower = 0, upper = div_ceil(N + 1 - p, r);
            while (upper - lower > 1) {
                ll d = midpoint(lower, upper);
                if (is_valid(p, r, d) && is_valid(q, s, d) && !cond(p + d * r, q + d * s)) {
                    lower = d;
                } else {
                    upper = d;
                }
            }

            return lower;
        };

        auto left_search = [&N, &cond, &is_valid](const ll p, const ll q, const ll r, const ll s) -> ll {
            ll lower = 0, upper = div_ceil(N + 1 - s, q);
            while (upper - lower > 1) {
                ll d = midpoint(lower, upper);
                if (is_valid(r, p, d) && is_valid(s, q, d) && cond(r + d * p, s + d * q)) {
                    lower = d;
                } else {
                    upper = d;
                }
            }

            return lower;
        };

        ll p = 0, q = 1, r = 1, s = 0;
        while (p + r <= N && q + s <= N) {
            ll d;
            d = right_search(p, q, r, s);
            p += d * r; q += d * s;

            d = left_search(p, q, r, s);
            r += d * p; s += d * q;
        }

        return {{p, q}, {r, s}};
    }

    private:
    // x < y かどうかを判定する (1/0 は無限大とみなす).
    static bool is_less(const Fraction &x, const Fraction &y) {
        return static_cast<__int128_t>(x.first) * y.second < static_cast<__int128_t>(y.first) * x.second;
    }
};
