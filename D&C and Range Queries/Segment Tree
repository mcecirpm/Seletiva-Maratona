//QUANDO USAR, LEMBRAR DE TROCAR O ELEMENTO MÍNIMO

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;

int juntar(int a, int b){
    return min(a, b);
}

void construir(int esquerda, int direita, int indice, vector<int>&caras, vector<int> &arvore){
    if(esquerda == direita){
        arvore[indice] = caras[esquerda];
        return;
    }

    int meio = (direita + esquerda)/2;
    construir(esquerda, meio, 2*indice + 1, caras, arvore);
    construir(meio + 1, direita, 2*indice + 2, caras, arvore);
    arvore[indice] = juntar(arvore[2*indice + 1], arvore[2*indice + 2]);
}

int pergunta(int inicio_intervalo, int fim_intervalo, int esquerda_no, int direita_no, int indice, vector<int>&arvore){
    if((fim_intervalo < esquerda_no) || (inicio_intervalo > direita_no)) return INF; //elemento neutro
    if((inicio_intervalo <= esquerda_no) && (direita_no <= fim_intervalo)) return arvore[indice];
    int meio = (esquerda_no + direita_no)/2;
    return juntar(pergunta(inicio_intervalo, fim_intervalo, esquerda_no, meio, 2*indice + 1, arvore), pergunta(inicio_intervalo, fim_intervalo, meio + 1, direita_no, 2*indice + 2, arvore));
}

void atualizar(int i, int valor, int esquerda, int direita, int indice, vector<int>&arvore){
    if(esquerda == direita){
        arvore[indice] = valor;
        return;
    }

    int meio = (esquerda + direita)/2;
    if(i <= meio) atualizar(i, valor, esquerda, meio, 2*indice + 1, arvore);
    else atualizar(i, valor, meio + 1, direita, 2*indice + 2, arvore);
    arvore[indice] = juntar(arvore[2*indice + 1], arvore[2*indice + 2]);

}
