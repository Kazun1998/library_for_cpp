#pragma once

#include "Succinct_Bit_Vector.hpp"

// ウェーブレット行列 (静的)
// 列に現れる値を座標圧縮 (昇順に 0, 1, ..., M - 1) した上で構築する.
// 任意の比較可能な型 T (負の値や巨大な値を含む) を扱える.
template<typename T>
class Wavelet_Matrix {
    private:
    int n;

    /// @brief 座標圧縮の辞書. 列に現れる値を昇順に重複なく並べたもの.
    vector<T> dictionary;

    /// @brief 圧縮後の値 (0, 1, ..., dictionary.size() - 1) の 2 進数表記における桁数
    int height;

    /// @brief 第 lv 段における 0 の個数
    vector<int> zeros;

    /// @brief 第 lv 段は, 下から (height - 1 - lv) ビット目を並べたもの
    vector<Succinct_Bit_Vector> bit_vectors;

    /// @brief 値 c を圧縮した値を求める.
    /// @return c が列に現れない場合は -1
    int get_id(const T &c) const {
        const auto it = lower_bound(dictionary.begin(), dictionary.end(), c);
        if (it == dictionary.end() || *it != c) { return -1; }

        return int(it - dictionary.begin());
    }

    /// @brief 圧縮後の列 ids から zeros, bit_vectors を構築する.
    /// @param ids 列 (各要素は 0 以上 2^height 未満)
    void build_up(const vector<int> &ids) {
        zeros.reserve(height);
        bit_vectors.reserve(height);

        vector<int> current = ids, next(n);

        // 第 d 段 (d = 0, 1, ..., height - 1) では, 下から (height - 1 - d) ビット目を見る.
        for (int d = height - 1; d >= 0; --d) {
            vector<bool> bits(n);
            for (int i = 0; i < n; ++i) { bits[i] = (current[i] >> d) & 1; }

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

    /// @brief 第 i 要素を圧縮した値を求める.
    int access_id(const int i) const {
        int res = 0;
        int index = i;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = bit_vector.access(index);

            res = (res << 1) | bit;
            index = bit ? zeros[lv] + bit_vector.rank(index, true) : bit_vector.rank(index, false);
        }

        return res;
    }

    /// @brief 圧縮した値 id について, [l, r) における個数を求める.
    int rank_id(int l, int r, const int id) const {
        // 各段で, id の値を持つ要素が並ぶ区間 [l, r) を追跡する.
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (id >> (height - 1 - lv)) & 1;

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

    /// @brief 圧縮した値 id が k 回目 (0-indexed) に現れる場所を求める. 存在しない場合は -1.
    int select_id(const int k, const int id) const {
        // 上から下へ降りながら, 最下段において id の値を持つ要素が並ぶ区間 [l, r) を求める.
        int l = 0, r = n;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (id >> (height - 1 - lv)) & 1;

            if (bit) {
                l = zeros[lv] + bit_vector.rank(l, true);
                r = zeros[lv] + bit_vector.rank(r, true);
            } else {
                l = bit_vector.rank(l, false);
                r = bit_vector.rank(r, false);
            }
        }

        if (r - l <= k) { return -1; }

        // 最下段における k 回目の id の位置から, 下から上へ登って元の位置を求める.
        int pos = l + k;
        for (int lv = height - 1; lv >= 0; --lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (id >> (height - 1 - lv)) & 1;

            pos = bit ? bit_vector.select(pos - zeros[lv], true) : bit_vector.select(pos, false);
        }

        return pos;
    }

    /// @brief [l, r) の要素のうち, k 番目 (0-indexed) に小さい値を圧縮した値を求める.
    int quantile_id(int l, int r, int k) const {
        int res = 0;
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
                res |= 1 << (height - 1 - lv);
                l = zeros[lv] + (l - zero_l);
                r = zeros[lv] + (r - zero_r);
            }
        }

        return res;
    }

    /// @brief [l, r) の要素のうち, 圧縮した値が id 未満であるものの個数を求める.
    /// @param id 圧縮した値 (0 <= id < dictionary.size())
    int count_less_id(int l, int r, const int id) const {
        int res = 0;
        for (int lv = 0; lv < height; ++lv) {
            const auto &bit_vector = bit_vectors[lv];
            const bool bit = (id >> (height - 1 - lv)) & 1;

            const int zero_l = bit_vector.rank(l, false);
            const int zero_r = bit_vector.rank(r, false);

            if (bit) {
                // この段のビットが 0 の要素は, (上位ビットが id と一致している限り) id より小さい.
                res += zero_r - zero_l;
                l = zeros[lv] + (l - zero_l);
                r = zeros[lv] + (r - zero_r);
            } else {
                l = zero_l;
                r = zero_r;
            }
        }

        return res;
    }

    public:
    /// @brief data からウェーブレット行列を構築する.
    /// @param data 列
    Wavelet_Matrix(const vector<T> &data): n(data.size()), dictionary(data), height(0) {
        sort(dictionary.begin(), dictionary.end());
        dictionary.erase(unique(dictionary.begin(), dictionary.end()), dictionary.end());

        // 圧縮後の値は 0, 1, ..., M - 1 (M = dictionary.size()) なので, M - 1 のビット長が桁数となる.
        for (int v = int(dictionary.size()) - 1; v > 0; v >>= 1) { ++height; }

        vector<int> ids(n);
        for (int i = 0; i < n; ++i) { ids[i] = get_id(data[i]); }

        build_up(ids);
    }

    /// @brief 列の長さを取得する.
    int size() const { return n; }

    /// @brief 第 i 要素を取得する
    /// @param i インデックス
    /// @return 第 i 要素
    T access(const int i) const {
        assert(0 <= i && i < n);

        return dictionary[access_id(i)];
    }

    T operator[](const int i) const { return access(i); }

    /// @brief [0, k) における c の個数を求める.
    /// @param k 右端 (開区間)
    /// @param c 検索する値
    int rank(const int k, const T &c) const {
        assert(0 <= k && k <= n);

        return rank(0, k, c);
    }

    /// @brief [l, r) における c の個数を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param c 検索する値
    int rank(const int l, const int r, const T &c) const {
        assert(0 <= l && l <= r && r <= n);

        const int id = get_id(c);
        return id == -1 ? 0 : rank_id(l, r, id);
    }

    /// @brief [l, r) の要素のうち, x 未満であるものの個数を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param x 上限 (この値は含まない)
    int count_less(const int l, const int r, const T &x) const {
        assert(0 <= l && l <= r && r <= n);

        // x 未満の値は, 辞書の先頭から id 個
        const int id = int(lower_bound(dictionary.begin(), dictionary.end(), x) - dictionary.begin());

        if (id == 0) { return 0; }
        if (id == int(dictionary.size())) { return r - l; }

        return count_less_id(l, r, id);
    }

    /// @brief [l, r) の要素のうち, lower 以上 upper 未満であるものの個数を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param lower 値の下限 (この値を含む)
    /// @param upper 値の上限 (この値は含まない)
    /// @note lower >= upper の場合は 0 を返す.
    int range_freq(const int l, const int r, const T &lower, const T &upper) const {
        assert(0 <= l && l <= r && r <= n);

        if (!(lower < upper)) { return 0; }

        return count_less(l, r, upper) - count_less(l, r, lower);
    }

    /// @brief 列全体における c の個数を求める.
    /// @param c 検索する値
    int count(const T &c) const { return rank(0, n, c); }

    /// @brief k 回目 (0-indexed) に c が現れる場所を求める.
    /// @param k 回数 (0-indexed)
    /// @param c 検索する値
    /// @return k 回目の c が存在しない場合の返り値は -1 とする.
    int select(const int k, const T &c) const {
        assert(0 <= k);

        const int id = get_id(c);
        return id == -1 ? -1 : select_id(k, id);
    }

    /// @brief 位置 l 以降 ([l, n)) で k 回目 (0-indexed) に c が現れる場所を求める.
    /// @param k 回数 (0-indexed)
    /// @param c 検索する値
    /// @param l 左端 (閉区間)
    /// @return k 回目の c が存在しない場合の返り値は -1 とする.
    int select(const int k, const T &c, const int l) const {
        assert(0 <= k);
        assert(0 <= l && l <= n);

        return select(rank(0, l, c) + k, c);
    }

    /// @brief [l, r) の要素のうち, k 番目 (0-indexed) に小さい値を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param k 小さい方からの順位 (0-indexed)
    T quantile(const int l, const int r, const int k) const {
        assert(0 <= l && l < r && r <= n);
        assert(0 <= k && k < r - l);

        return dictionary[quantile_id(l, r, k)];
    }

    /// @brief [l, r) の要素のうち, k 番目 (0-indexed) に小さい値を求める. (quantile と同じ)
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param k 小さい方からの順位 (0-indexed)
    T kth_min(const int l, const int r, const int k) const { return quantile(l, r, k); }

    /// @brief [l, r) の要素のうち, k 番目 (0-indexed) に大きい値を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param k 大きい方からの順位 (0-indexed)
    T kth_max(const int l, const int r, const int k) const {
        assert(0 <= l && l < r && r <= n);
        assert(0 <= k && k < r - l);

        return quantile(l, r, (r - l) - 1 - k);
    }

    /// @brief [l, r) の要素のうち, 最小の値を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    T minimum(const int l, const int r) const {
        assert(0 <= l && l < r && r <= n);

        return quantile(l, r, 0);
    }

    /// @brief [l, r) の要素のうち, 最大の値を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    T maximum(const int l, const int r) const {
        assert(0 <= l && l < r && r <= n);

        return quantile(l, r, r - l - 1);
    }
};
