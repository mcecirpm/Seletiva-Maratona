#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct DSU {
    vector<int> pai, sz;

    DSU(int n) : pai(n), sz(n, 1) {
        for (int i = 0; i < n; i++) pai[i] = i;
    }

    int find(int u) {
        if (pai[u] == u) return u;
        return pai[u] = find(pai[u]);
    }

    void join(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;
        if (sz[v] > sz[u]) swap(u, v);

        pai[v] = u;
        sz[u] += sz[v];
    }
};
