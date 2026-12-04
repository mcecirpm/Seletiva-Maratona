#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dijkstra(vector<vector<pair<int, ll>>> &vizinhanca, vector<ll> &distancia, int v){
    distancia[v] = 0;
    priority_queue<pair<ll, int>> lista;
    lista.push({0, v});

    while(!lista.empty()){
        auto [total, cara] = lista.top(); lista.pop();
        total = -total;

        if(distancia[cara] < total) continue;
        
        for(auto [vizinho, valor] : vizinhanca[cara]){
            if(distancia[vizinho] > total + valor){
                distancia[vizinho] = total + valor;
                lista.push({-distancia[vizinho], vizinho});
            }
        }
    }
}
