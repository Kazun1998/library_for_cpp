#define PROBLEM "https://judge.yosupo.jp/problem/jump_on_tree"

#include"../../../template/template.hpp"
#include"../../../Tree/Heavy_Light_Decomposition.hpp"

int main() {
    int N, Q; cin >> N >> Q;

    vector<pair<int, int>> edges(N - 1);
    for (int j = 0; j <= N - 2; j++) {
        int u, v;
        scanf("%d%d", &u, &v);
        edges[j] = make_pair(u, v);
    }

    Tree T = Construct_Tree(N, edges, 0);
    Heavy_Light_Decomposition H(T);

    for (int q = 0; q < Q; q++) {
        int s, t, i;
        scanf("%d%d%d", &s, &t, &i);

        int w = H.lowest_common_ancestor(s, t);
        int ds = T.vertex_depth(s) - T.vertex_depth(w);
        int dt = T.vertex_depth(t) - T.vertex_depth(w);

        if (i > ds + dt) {
            cout << -1 << "\n";
        } else if (i <= ds) {
            cout << H.level_ancestor(s, i) << "\n";
        } else {
            cout << H.level_ancestor(t, ds + dt - i) << "\n";
        }
    }
}
