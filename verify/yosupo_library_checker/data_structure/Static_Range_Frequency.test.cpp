#define PROBLEM "https://judge.yosupo.jp/problem/static_range_frequency"

#include "../../../template/template.hpp"
#include "../../../Data_Structure/Wavelet_Matrix.hpp"

vector<int> verify() {
    int N, Q; cin >> N >> Q;
    auto a = input_vector<int>(N);
    auto W = Wavelet_Matrix<int>(a);

    vector<int> ans(Q);
    for (int q = 0; q < Q; ++q) {
        int l, r, x; cin >> l >> r >> x;
        ans[q] = W.rank(l, r, x);
    }

    return ans;
}

int main(){
    for (int freq: verify()) {
        cout << freq << "\n";
    }
}
