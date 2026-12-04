#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9 + 7;

vector<vector<ll>> multiplicar_matriz(vector<vector<ll>> &matriz1, vector<vector<ll>> &matriz2){
    vector<vector<ll>> resposta(matriz1.size(), vector<ll>(matriz2[0].size()));
    int k;
    for(int i = 0; i < matriz1.size(); i++){
        for(int j = 0; j < matriz2[0].size(); j++){
            for(resposta[i][j] = k = 0; k < matriz1[0].size(); k++){
                resposta[i][j] += (matriz1[i][k] * matriz2[k][j]) % INF;
                resposta[i][j] = resposta[i][j] % INF;
            }
        }
    }

    return resposta;
}

vector<vector<ll>> potencia_matriz(vector<vector<ll>> &matriz, ll expoente){
    vector<vector<ll>> resposta(matriz.size(), vector<ll>(matriz[0].size()));
    for(int i = 0; i < matriz.size(); i++){
        for(int j = 0; j < matriz[0].size(); j++){
            resposta[i][j] = (i == j);
        }
    }

    while(expoente){
        if(expoente & 1) resposta = multiplicar_matriz(resposta, matriz);
        matriz = multiplicar_matriz(matriz, matriz);
        expoente >>= 1;
    }

    return resposta;
}
