#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;

int juntar(int a, int b){
    return a + b;
}

int pergunta(int inicio_intervalo, int fim_intervalo, int esquerda_no, int direita_no, int indice, vector<int>&arvore){
    if((fim_intervalo < esquerda_no) || (inicio_intervalo > direita_no)) return 0; //elemento neutro
    if((inicio_intervalo <= esquerda_no) && (direita_no <= fim_intervalo)) return arvore[indice];
    int meio = (esquerda_no + direita_no)/2;
    return juntar(pergunta(inicio_intervalo, fim_intervalo, esquerda_no, meio, 2*indice + 1, arvore), pergunta(inicio_intervalo, fim_intervalo, meio + 1, direita_no, 2*indice + 2, arvore));
}

void atualizar(int i, int esquerda, int direita, int indice, int valor, vector<int>&arvore){
    if(esquerda == direita){
        arvore[indice] = valor;
        return;
    }

    int meio = (esquerda + direita)/2;
    if(i <= meio) atualizar(i, esquerda, meio, 2*indice + 1, valor, arvore);
    else atualizar(i, meio + 1, direita, 2*indice + 2, valor, arvore);
    arvore[indice] = juntar(arvore[2*indice + 1], arvore[2*indice + 2]);

}

int encontrar_k_esimo(int indice, int esquerda, int direita, int k, vector<int> &arvore){
    if(esquerda == direita) return esquerda;
    int meio = (esquerda + direita)/2;
    if(arvore[2*indice + 1] >= k) return encontrar_k_esimo(2*indice + 1, esquerda, meio, k, arvore);
    else return encontrar_k_esimo(2*indice + 2, meio + 1, direita, k - arvore[2*indice + 1], arvore);
    
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vector<int> arvore(4*n);
    for(int i = 0; i < n; i++) atualizar(i, 0, n - 1, 0, 1, arvore);

    vector<int> escolhas(n);
    for(int i = 0; i < n; i += 2) cin>>escolhas[i];
    for(int i = 1; i < n; i += 2) cin>>escolhas[i];

    vector<vector<int>> carinhas_selecionados(2);

    for(int i = 0; i < n; i++){
        int escolhido = encontrar_k_esimo(0, 0, n - 1, escolhas[i], arvore);
        carinhas_selecionados[i % 2].push_back(escolhido + 1);
        atualizar(escolhido, 0, n - 1, 0, 0, arvore);
    }

    for(int i = 0; i < n/2; i++) cout<<carinhas_selecionados[0][i]<<" ";
    cout<<"\n";
    for(int i = 0; i < n/2; i++) cout<<carinhas_selecionados[1][i]<<" ";
    cout<<"\n";
    
}
