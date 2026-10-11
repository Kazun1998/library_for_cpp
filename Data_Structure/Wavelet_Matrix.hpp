#pragma once

#include "Succinct_Bit_Vector.hpp"

template<typename T>
class Wavelet_Matrix {
    private:
    int n;
    vector<int> zeros;
    vector<Succinct_Bit_Vector> bit_vectors;
    int height;

    /// @brief data から zeros, bit_vectors を構築する.
    /// @param data 列 (各要素は 0 以上 2^height 未満)
    void build_up(const vector<T> &data) {
        assert(0 <= height);

        zeros.reserve(height);
        bit_vectors.reserve(height);

        vector<T> current = data, next(n);

        // 第 d 段 (d = 0, 1, ..., height - 1) では, 下から (height - 1 - d) ビット目を見る.
        for (int d = height - 1; d >= 0; --d) {
            vector<bool> bits(n);
            for (int i = 0; i < n; ++i) {
                assert(0 <= current[i]);
                // height が T の値ビット数以上のときは, 常に 2^height 未満であり, シフトは未定義動作となるため調べない.
                assert(height >= numeric_limits<T>::digits || (current[i] >> height) == 0);
                bits[i] = (current[i] >> d) & 1;
            }

            Succinct_Bit_Vector bit_vector(bits);
            const int zero_count = bit_vector.count(false);

            // 0 のビットを持つ要素を前に, 1 のビットを持つ要素を後ろに, それぞれ元の順序を保って移動する.
            int p0 = 0, p1 = zero_count;
            for (int i = 0; i < n; ++i) {
                next[bits[i] ? p1++ : p0++] = current[i];
            }
            swap(current, next);

            zeros.push_back(zero_count);
            bit_vectors.push_back(move(bit_vector));
        }
    }

    public:
    /// @brief data からウェーブレット行列を構築する.
    /// @param data 列 (各要素は 0 以上 2^height 未満)
    /// @param height 値の 2 進数表記における桁数
    Wavelet_Matrix(const vector<T> &data, int height): n(data.size()), height(height) {
        build_up(data);
    }

    /// @brief 第 i 要素を取得する
    /// @param i インデックス
    /// @return 第 i 要素
    T access(const int i) const {
        assert(0 <= i && i < n);

        T res = 0;
        int index = i;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = bit_vector.access(index);

            res = (res << 1) | bit;
            index = bit ? zeros[lv] + bit_vector.rank(index, true) : bit_vector.rank(index, false);
        }

        return res;
    }

    T operator[](const int i) const { return access(i); }

    /// @brief [0, k) における c の個数を求める.
    /// @param k 右端 (開区間)
    /// @param c 検索する値
    int rank(const int k, const T c) const {
        assert(0 <= k && k <= n);

        // c が 2^height 以上, もしくは負である場合は, 列に現れない.
        if (c < 0) { return 0; }
        if (height < numeric_limits<T>::digits && (c >> height) != 0) { return 0; }

        // 各段で, c の値を持つ要素が並ぶ区間 [l, r) を追跡する. 最初は [0, k).
        int l = 0, r = k;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (c >> (height - 1 - lv)) & 1;

            if (bit) {
                l = zeros[lv] + bit_vector.rank(l, true);
                r = zeros[lv] + bit_vector.rank(r, true);
            } else {
                l = bit_vector.rank(l, false);
                r = bit_vector.rank(r, false);
            }
        }

        return r - l;
    }

    /// @brief k 回目 (0-indexed) に c が現れる場所を求める.
    /// @param k 回数 (0-indexed)
    /// @param c 検索する値
    /// @return k 回目の c が存在しない場合の返り値は -1 とする.
    int select(const int k, const T c) const {
        assert(0 <= k);

        // c が 2^height 以上, もしくは負である場合は, 列に現れない.
        if (c < 0) { return -1; }
        if (height < numeric_limits<T>::digits && (c >> height) != 0) { return -1; }

        // 上から下へ降りながら, 最下段において c の値を持つ要素が並ぶ区間 [l, r) を求める.
        int l = 0, r = n;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (c >> (height - 1 - lv)) & 1;

            if (bit) {
                l = zeros[lv] + bit_vector.rank(l, true);
                r = zeros[lv] + bit_vector.rank(r, true);
            } else {
                l = bit_vector.rank(l, false);
                r = bit_vector.rank(r, false);
            }
        }

        if (r - l <= k) { return -1; }

        // 最下段における k 回目の c の位置から, 下から上へ登って元の位置を求める.
        int pos = l + k;
        for (int lv = height - 1; lv >= 0; --lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (c >> (height - 1 - lv)) & 1;

            pos = bit ? bit_vector.select(pos - zeros[lv], true) : bit_vector.select(pos, false);
        }

        return pos;
    }

    /// @brief [l, r) の要素のうち, k 番目 (0-indexed) に小さい値を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param k 小さい方からの順位 (0-indexed)
    T quantile(int l, int r, int k) const {
        assert(0 <= l && l < r && r <= n);
        assert(0 <= k && k < r - l);

        T res = 0;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];

            // [l, r) のうち, この段のビットが 0 である要素の位置 (次の段における位置) と個数
            const int zero_l = bit_vector.rank(l, false);
            const int zero_r = bit_vector.rank(r, false);
            const int zero_count = zero_r - zero_l;

            if (k < zero_count) {
                l = zero_l;
                r = zero_r;
            } else {
                k -= zero_count;
                res |= T(1) << (height - 1 - lv);
                l = zeros[lv] + (l - zero_l);
                r = zeros[lv] + (r - zero_r);
            }
        }

        return res;
    }
};
