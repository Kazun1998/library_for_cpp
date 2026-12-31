#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Segment_Tree/Segment_Tree.hpp

#include "../template/template.hpp"

template<typename M, typename Op = function<M(M, M)>>
class Segment_Tree{
    private:
    int n, _size;
    vector<M> data;
    const Op op;
    const M unit;

    public:
    Segment_Tree(int size, Op op, const M unit): n(), _size(size), op(op), unit(unit) {
        int m = 1;
        while (m < size) { m *= 2; }

        n = m;
        data.assign(2 * n, unit);
    }

    Segment_Tree(const vector<M> &vec, Op op, const M unit):
        Segment_Tree(vec.size(), op, unit) {
            for (int k = 0; k < vec.size(); k++) { data[k + n] = vec[k]; }
            for (int k = n - 1; k > 0; k--) { recalc(k); }
        }

    private:
    void recalc(int k) { data[k] = op(data[k << 1], data[k << 1 | 1]); }

    public:
    // 第 k 要素を x に更新する
    void update(int k, M x) {
        k += n;
        data[k] = x;

        for (k >>= 1; k; k >>= 1) { recalc(k); }
    }

    // 第 k 要素を取得する
    M get(int k) { return data[k + n]; }

    M operator[](int k) { return get(k); }

    // 第 l 要素から第 r 要素までの総積を求める
    M product(int l, int r){
        l += n; r += n + 1;
        M vl = unit, vr = unit;
        while (l < r){
            if (l & 1){
                vl = op(vl, data[l]);
                l++;
            }

            if (r & 1){
                r--;
                vr = op(data[r], vr);
            }

            l >>= 1; r >>= 1;
        }

        return op(vl, vr);
    }

    template<typename Func>
    int max_right(int l, const Func &cond) {
        assert(cond(unit));
        if (l == _size) return _size;

        l += n;
        M sm = unit;
        do {
            while (l % 2 == 0) l >>= 1;

            if (cond(op(sm, data[l]))) {
                sm = op(sm ,data[l]);
                ++l;
                continue;
            }

            while (l < n) {
                l = l << 1;
                if (cond(op(sm, data[l]))) {
                    sm = op(sm, data[l]);
                    ++l;
                }
            }
            // 内部では 2 冪に切り上げているので, 要素数で打ち切る.
            return min(l - n, _size);
        } while ((l & -l) != l);
        return _size;
    }

    template<typename Func>
    int min_left(int r, const Func &cond) {
        assert(cond(unit));
        if (r == 0) return 0;

        r += n;
        M sm = unit;
        do {
            r--;
            while (r > 1 && (r % 2)) r >>= 1;

            if (cond(op(data[r], sm))) {
                sm = op(data[r], sm);
                continue;
            }

            while (r < n) {
                r = (r << 1) | 1;
                if (cond(op(data[r], sm))) {
                    sm = op(data[r], sm);
                    r--;
                }
            }
            return r + 1 - n;

        } while ((r & -r) != r);
        return 0;
    }
};

template<typename M, typename Op>
Segment_Tree(int, Op, M) -> Segment_Tree<M, Op>;

template<typename M, typename Op>
Segment_Tree(const vector<M> &, Op, M) -> Segment_Tree<M, Op>;
