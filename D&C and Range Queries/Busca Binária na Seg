//para encontrar quantas consecultivas são <= LIMITE

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;

int juntar(int a, int b){
    return max(a, b);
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
    if((fim_intervalo < esquerda_no) || (inicio_intervalo > direita_no)) return 0; //elemento neutro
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

int busca_binaria_frente(int altura_maxima, int inicio_intervalo, int fim_intervalo, int esquerda, int direita, int indice, vector<int> &arvore){
    if((fim_intervalo < esquerda) || (inicio_intervalo > direita)) return -1;
    if(arvore[indice] <= altura_maxima) return -1;
    if((direita == esquerda)){
        if(arvore[indice] > altura_maxima) return esquerda;
    }

    int meio = (esquerda + direita)/2;

    int resultado =  busca_binaria_frente(altura_maxima, inicio_intervalo, fim_intervalo, esquerda, meio, 2*indice + 1, arvore);
    if(resultado != -1) return resultado;
    
    return busca_binaria_frente(altura_maxima, inicio_intervalo, fim_intervalo, meio + 1, direita, 2*indice + 2, arvore);
}

int busca_binaria_tras(int altura_maxima, int inicio_intervalo, int fim_intervalo, int esquerda, int direita, int indice, vector<int> &arvore){
    if((fim_intervalo < esquerda) || (inicio_intervalo > direita)) return -1;
    if(arvore[indice] <= altura_maxima) return -1;
    if((direita == esquerda)){
        if(arvore[indice] > altura_maxima) return esquerda;
    }

    int meio = (esquerda + direita)/2;

    int resultado =  busca_binaria_tras(altura_maxima, inicio_intervalo, fim_intervalo, meio + 1, direita, 2*indice + 2, arvore);
    if(resultado != -1) return resultado;
    
    return busca_binaria_tras(altura_maxima, inicio_intervalo, fim_intervalo, esquerda, meio, 2*indice + 1, arvore);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q; cin>>n>>q;
    vector<int> carinhas(n);
    for(int i = 0; i < n; i++) cin>>carinhas[i];

    vector<int> diferencas_carinhas(n, 0);
    for(int i = 1; i < n; i++) diferencas_carinhas[i] = abs(carinhas[i] - carinhas[i - 1]);

    vector<int> arvore(4*n);
    construir(0, n - 1, 0, diferencas_carinhas, arvore);

    for(int i = 0; i < q; i++){
        int comando, indice, altura; cin>>comando>>indice>>altura;
        indice--;

        if(comando == 1){
            carinhas[indice] = altura;
            if((indice != 0)) atualizar(indice, abs(carinhas[indice] - carinhas[indice - 1]), 0, n - 1, 0, arvore);
            if((indice != n - 1)) atualizar(indice + 1, abs(carinhas[indice + 1] - carinhas[indice]), 0, n - 1, 0, arvore);
        }
        else{
            int quantidade_antes = 0, quantidade_depois = 1;
            if(indice != 0){
                int temp = busca_binaria_tras(altura, 0, indice, 0, n - 1, 0, arvore);
                if(temp == -1) temp = 0;
                quantidade_antes = indice - temp;
            }
            if(indice != n - 1){
                int temp = busca_binaria_frente(altura, indice + 1, n - 1, 0, n - 1, 0, arvore);
                if(temp == -1) temp = n;
                quantidade_depois = temp - indice;
            }
            
            int resposta = quantidade_antes + quantidade_depois;
            cout<<resposta<<"\n";
        }
    }
}
