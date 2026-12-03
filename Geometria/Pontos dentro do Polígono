#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000007;

ll cross(ll x1, ll y1, ll x2, ll y2){
    return x1*y2 - x2*y1;
}

// 0 -> borda, -1 -> fora, 1 -> dentro
int tah_dentro(vector<pair<ll, ll>> &poligonos, ll x, ll y){
    int n = (int)poligonos.size();

    //borda:
    for(int i = 0; i < n; i++){
        ll resposta = cross(poligonos[(i + 1) % n].first - poligonos[i].first, poligonos[(i + 1) % n].second - poligonos[i].second, x - poligonos[i].first, y - poligonos[i].second);
        if(resposta == 0){
            if(((min(poligonos[(i + 1) % n].first, poligonos[i].first) <= x) && (max(poligonos[(i + 1) % n].first, poligonos[i].first) >= x)) && ((min(poligonos[(i + 1) % n].second, poligonos[i].second) <= y) && (max(poligonos[(i + 1) % n].second, poligonos[i].second) >= y))) return 0;
        }
    }

    //dentro
    int cruzamentos = 0;
    for(int i = 0; i < n; i++){
        if(((poligonos[i].second > y) != (poligonos[(i + 1) % n].second > y))){
            ll resposta = cross(poligonos[(i + 1) % n].first - poligonos[i].first, poligonos[(i + 1) % n].second - poligonos[i].second, x - poligonos[i].first, y - poligonos[i].second);
            if((resposta > 0) && (poligonos[(i + 1) % n].second > poligonos[i].second)) cruzamentos ^= 1;
            else if((resposta < 0) && (poligonos[(i + 1) % n].second < poligonos[i].second)) cruzamentos ^= 1;
        }
    }

    if(cruzamentos == 1) return 1;
    return -1;
}

