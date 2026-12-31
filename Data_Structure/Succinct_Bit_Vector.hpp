#pragma once

#include "../template/template.hpp"

// 完備辞書 (静的)
// 構築: set で 1 を立てた後に build_up を呼ぶ
// 計算量: build_up O(n / 64), access / rank / count O(1), select / previous / next O(log n)
class Succinct_Bit_Vector {
    private:
    /// @brief 1 バケットあたりのビット数 の log_2 (= 6)
    static constexpr int BUCKET_SHIFT = 6;

    /// @brief 1 バケットあたりのビット数 (= 64)
    static constexpr int BUCKET_SIZE = 1 << BUCKET_SHIFT;

    /// @brief バケット内オフセットを取り出すためのマスク (= 63)
    static constexpr int OFFSET_MASK = BUCKET_SIZE - 1;

    /// @brief ビット列の長さ
    int n;

    /// @brief 第 j バケットにおける 0/1 の列
    vector<uint64_t> bits;

    /// @brief 第 j バケットより前 (0, 1, ..., j - 1) にある 1 の累積個数
    vector<int> acc;

    /// @brief 前計算 (acc) が最新の状態であるか
    bool built;

    /// @brief 第 i 要素をバケット番号とバケット内オフセットに分割する
    /// @param i 全体の要素番号
    /// @return {バケット番号, バケット内オフセット}
    static pair<int, int> split_bucket_and_offset(const int i) {
        return { i >> BUCKET_SHIFT, i & OFFSET_MASK };
    }

    /// @brief 下から offset ビット目だけが 1 であるマスクを求める
    /// @param offset バケット内オフセット
    static uint64_t single_bit_mask(const int offset) {
        return 1ULL << offset;
    }

    /// @brief 下から offset ビット未満 (0, 1, ..., offset - 1 ビット目) が全て 1 であるマスクを求める
    /// @param offset バケット内オフセット (0 <= offset < BUCKET_SIZE)
    static uint64_t lower_bits_mask(const int offset) {
        return single_bit_mask(offset) - 1;
    }

    public:
    /// @brief 長さ size の 0 だけのビット列を構築する.
    explicit Succinct_Bit_Vector(int size = 0): n(size), bits((size >> BUCKET_SHIFT) + 1, 0), acc((size >> BUCKET_SHIFT) + 2, 0), built(true) {
        assert(0 <= size);
    }

    /// @brief vec と同じ内容のビット列を構築し, 前計算まで行う.
    Succinct_Bit_Vector(const vector<bool> &vec): Succinct_Bit_Vector(vec.size()) {
        for (int i = 0; i < n; i++) { if (vec[i]) { set(i); } }
        build_up();
    }

    /// @brief ビット列の長さを取得する.
    int size() const { return n; }

    /// @brief この Bit_Vector を確定させ, 前計算を行う.
    void build_up() {
        for (int j = 0; j + 1 < int(acc.size()); ++j) {
            acc[j + 1] = acc[j] + __builtin_popcountll(bits[j]);
        }
        built = true;
    }

    /// @brief 第 i 要素を b にする. (rank / select を使う前に build_up が必要)
    /// @param i 要素番号
    /// @param b 設定する値
    void set(const int i, const bool b = true) {
        assert(0 <= i && i < n);

        auto [bucket_id, offset] = split_bucket_and_offset(i);

        if (b) {
            bits[bucket_id] |= single_bit_mask(offset);
        } else {
            bits[bucket_id] &= ~single_bit_mask(offset);
        }

        built = false;
    }

    /// @brief 第 i 要素を取得する.
    bool access(const int i) const {
        assert(0 <= i && i < n);

        auto [bucket_id, offset] = split_bucket_and_offset(i);
        return (bits[bucket_id] >> offset) & 1;
    }

    /// @brief [0, i) における b の数を求める.
    /// @param i 右端 (開区間)
    /// @param b 検索要素
    int rank(const int i, const bool b) const {
        assert(built);
        assert(0 <= i && i <= n);

        // b = false の場合は, (false の数) = i - (true の数) より (true の数) に帰着される.
        if (!b) { return i - rank(i, true); }

        auto [bucket_id, offset] = split_bucket_and_offset(i);
        return acc[bucket_id] + __builtin_popcountll(bits[bucket_id] & lower_bits_mask(offset));
    }

    /// @brief 全体における b の数を求める.
    /// @param b 検索要素
    int count(const bool b) const { return rank(n, b); }

    /// @brief [l, r) における b の数を求める.
    /// @param l 左端 (閉区間)
    /// @param r 右端 (開区間)
    /// @param b 検索要素
    int rank(const int l, const int r, const bool b) const {
        assert(0 <= l && l <= r && r <= n);

        return rank(r, b) - rank(l, b);
    }

    /// @brief k 回目 (0-indexed) に b が現れる場所を求める.
    /// @param k 回数 (0-indexed)
    /// @param b 検索要素
    /// @return k 回目の b が存在しない場合 (b が k 個以下) の返り値は -1 とする.
    int select(const int k, const bool b) const {
        assert(built);
        assert(0 <= k);

        if (rank(n, b) <= k) return -1;

        // 「[0, i) における b の個数が k 個より大きい」という命題を満たす最小の非負整数を求める
        int left = 0, right = n;
        while (right - left > 1) {
            int middle = midpoint(left, right);
            (rank(middle, b) > k ? right : left) = middle;
        }

        return left;
    }

    /// @brief 位置 l 以降 ([l, n)) で k 回目 (0-indexed) に b が現れる場所を求める.
    /// @param k 回数 (0-indexed)
    /// @param b 検索要素
    /// @param l 左端 (閉区間)
    /// @return 存在しない場合の返り値は -1 とする.
    int select(const int k, const bool b, const int l) const {
        assert(0 <= l && l <= n);

        return select(rank(l, b) + k, b);
    }

    /// @brief 位置 i 以前 ([0, i]) で最後に b が現れる場所を求める.
    /// @param i 右端 (閉区間)
    /// @param b 検索要素
    /// @return 存在しない場合の返り値は -1 とする.
    int previous(const int i, const bool b) const {
        assert(0 <= i && i < n);

        const int c = rank(i + 1, b);
        return c == 0 ? -1 : select(c - 1, b);
    }

    /// @brief 位置 i 以降 ([i, n)) で最初に b が現れる場所を求める.
    /// @param i 左端 (閉区間)
    /// @param b 検索要素
    /// @return 存在しない場合の返り値は -1 とする.
    int next(const int i, const bool b) const {
        assert(0 <= i && i <= n);

        return select(rank(i, b), b);
    }

    /// @brief 第 i 要素を取得する. (access と同じ)
    bool operator[](const int i) const { return access(i); }
};
