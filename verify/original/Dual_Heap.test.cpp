#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Dual_Heap.hpp"

template<typename Func>
bool throws_out_of_range(Func func) {
    try { func(); } catch (const out_of_range&) { return true; }
    return false;
}

// H の内容が多重集合 S と一致することを確かめる.
void check(const Dual_Heap<int> &H, const multiset<int> &S) {
    assert(H.size() == int(S.size()));
    assert(H.empty() == S.empty());
    for (int x = -1; x <= 10; x++) {
        assert(H.count(x) == int(S.count(x)));
        assert(H.contains(x) == S.contains(x));
    }

    if (S.empty()) {
        assert(throws_out_of_range([&]() { H.get_min(); }));
        assert(throws_out_of_range([&]() { H.get_max(); }));
    } else {
        assert(H.get_min() == *S.begin());
        assert(H.get_max() == *S.rbegin());
    }
}

// ランダムに操作を行い, multiset と比較する.
void random_test(mt19937 &rng, Dual_Heap<int> H, multiset<int> S) {
    check(H, S);
    for (int q = 0; q < 50; q++) {
        int type = rng() % 5, x = rng() % 10;
        if (type <= 1) {
            H.push(x);
            S.insert(x);
        } else if (type == 2) {
            auto it = S.find(x);
            bool exist = it != S.end();
            assert(H.discard(x) == exist);
            if (exist) { S.erase(it); }
        } else if (S.empty()) {
            assert(throws_out_of_range([&]() { H.pop_min(); }));
            assert(throws_out_of_range([&]() { H.pop_max(); }));
        } else if (type == 3) {
            assert(H.pop_min() == *S.begin());
            S.erase(S.begin());
        } else {
            assert(H.pop_max() == *S.rbegin());
            S.erase(prev(S.end()));
        }
        check(H, S);
    }
}

void verify() {
    // 既定コンストラクタでは空になる.
    {
        Dual_Heap<int> H;
        check(H, {});
        H.push(3);
        check(H, {3});
    }

    // int 以外の型
    {
        Dual_Heap<string> H;
        assert(H.empty());
        H.push("b"); H.push("a");
        assert(H.get_min() == "a" && H.get_max() == "b");
    }

    mt19937 rng(20261229);
    for (int t = 0; t < 1000; t++) {
        // 既定コンストラクタから始める場合
        random_test(rng, Dual_Heap<int>(), {});

        // vector から始める場合
        vector<int> data(rng() % 10);
        for (int &a: data) { a = rng() % 10; }
        random_test(rng, Dual_Heap<int>(data), multiset<int>(data.begin(), data.end()));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
