//complexidade O(v^3)
//Na k-ésima interação gera os menores caminhos passando por {1, 2, ..., k}

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void floyd_warshall(vector<vector<int>> &distancias, int n){
  for(int k = 0; k < n; k++){
    for(int u = 0; u < n; u++){
      for(int v = 0; v < n; v++){
        if(distancias[u][k] == INF || distancias[k][v] == INF) continue;
        distancias[u][v] = min(distancias[u][v], distancias[u][k] + distancias[k][v]);
      }
    }
  }
}
