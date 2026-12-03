#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000007;

ll cross(ll x1, ll y1, ll x2, ll y2){
    return x1*y2 - x2*y1;

    // cross == 0 -> colineares
    // cross > 0 -> v2 tá na esquerda de v1
    // cross < 0 -> v2 tá na direita de v1
}

ll dobro_area(vector<pair<ll, ll>> &poligono){
    ll resposta = 0;
    int n = (int)poligono.size();

    for(int i = 0; i < n; i++){
        resposta += cross(poligono[i].first, poligono[i].second, poligono[(i + 1) % n].first, poligono[(i + 1) % n].second);
    }

    return abs(resposta);
}

ll pick(ll area_dobrada, ll pontos_inteiros_lados){
    ll pontos_inteiros_dentro = (area_dobrada - pontos_inteiros_lados + 2)/2;
    return pontos_inteiros_dentro;
}
