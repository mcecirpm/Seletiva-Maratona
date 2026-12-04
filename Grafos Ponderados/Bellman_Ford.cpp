//Para quando tem peso negativo
//Grafo direcionado

#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1000000000000000007;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  //inicializar as distancias
  vector<ll> distancias(n, INF);
  distancias[comeco] = 0;

  for(int rep = 0; rep < n - 1; rep++){
    for(auto [a, b, peso] : arestas){
      if(distancias[a] == INF) continue;
      distancias[b] = min(distancias[b], distancias[a] + peso);
    }
  }

  //ver se tem ciclo negativo:
  bool ciclo_negativo = false;
  for(auto [a, b, peso] : arestas){
    if(distancias[a] == INF) continue;
    if(distancias[b] > distancias[a] + peso){
      ciclo_negativo = true;
    }
  }
}
