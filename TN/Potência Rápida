#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9 + 7;

ll potencia_rapida(ll base, ll expoente){
    ll resposta = 1;
    base %= INF;
    while(expoente > 0){
        if(expoente & 1) resposta = (resposta * base) % INF;
        base = (base * base) % INF;
        expoente >>= 1;
    }
    return resposta;
}

// se quiser o inverso modular, fazer potecia_rapida(base, INF - 2);
