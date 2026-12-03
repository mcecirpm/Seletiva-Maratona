#include<bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int> juntar(vector<int> &primeiro, vector<int> &segundo){
    vector<int> resposta;
    int elemento_primeiro = 0, elemento_segundo = 0;
    while((elemento_primeiro < primeiro.size()) && (elemento_segundo < segundo.size())){
        if(primeiro[elemento_primeiro] < segundo[elemento_segundo]){
            resposta.push_back(primeiro[elemento_primeiro]);
            elemento_primeiro++;
        }
        else{
            resposta.push_back(segundo[elemento_segundo]);
            elemento_segundo++;
        }
    }

    while(elemento_primeiro < primeiro.size()){
        resposta.push_back(primeiro[elemento_primeiro]);
        elemento_primeiro++;
    }

    while(elemento_segundo < segundo.size()){
        resposta.push_back(segundo[elemento_segundo]);
        elemento_segundo++;
    }

    return resposta;
}
ll inversoes = 0;
void merge_sort(vector<int> &caras, int esquerda, int direita){
    if(esquerda >= direita) return;
    int meio = (esquerda + direita)/2;
    merge_sort(caras, esquerda, meio);
    merge_sort(caras, meio + 1, direita);

    vector<int> metade_esquerda(caras.begin() + esquerda, caras.begin() + meio + 1);
    vector<int> metade_direita(caras.begin() + meio + 1, caras.begin() + direita + 1);

    int r = 0;
    for(int x : metade_esquerda){
        while(r < metade_direita.size() && metade_direita[r] < x) r++;
        inversoes += r;
    }

    vector<int> temp = juntar(metade_esquerda, metade_direita);
    for(int i = esquerda; i <= direita; i++){
        caras[i] = temp[i - esquerda];
    }
}
