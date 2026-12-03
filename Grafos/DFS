#include <bits/stdc++.h>
using namespace std;

void dfs(vector<bool> &visitados, vector<vector<int>> &adjacencia, int v){
    visitados[v] = true;
    for(int u : adjacencia[v]){
        if(!visitados[u]) dfs(visitados, adjacencia, u);
    }
}
