//para encontrar a árvore geradora mínima

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct DSU {
  //oi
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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin>>n>>m;
    DSU dsu(n);
   
    vector<tuple<ll, int, int>> arestas(m);
    for(int i = 0; i < m; i++){
        int a, b; ll peso; cin>>a>>b>>peso;
        arestas[i] = {peso, a - 1, b - 1};
    }

    sort(arestas.begin(), arestas.end());

    ll custo = 0;
    int arestas_usadas = 0;

    for(auto [peso, a, b] : arestas){
        if(dsu.find(a) != dsu.find(b)){
            dsu.join(a, b);
            arestas_usadas++;
            custo += peso;
        }
    }

}
