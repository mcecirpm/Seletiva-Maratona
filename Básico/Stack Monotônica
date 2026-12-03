vector<int> posicoes_menores_esquerda(n, -1);

stack<int> proximo_menor_esquerda;
for(int i = 0; i < n; i++){
    while((!proximo_menor_esquerda.empty()) && (carinhas[proximo_menor_esquerda.top()] >= carinhas[i])){
        proximo_menor_esquerda.pop();
    }

    if(!proximo_menor_esquerda.empty()){
        posicoes_menores_esquerda[i] = proximo_menor_esquerda.top();
    }
    proximo_menor_esquerda.push(i);
}

vector<int> posicoes_menores_direita(n, n);

stack<int> proximo_menor_direita;
for(int i = n - 1; i >= 0; i--){
    while((!proximo_menor_direita.empty()) && (carinhas[proximo_menor_direita.top()] >= carinhas[i])){
        proximo_menor_direita.pop();
    }

    if(!proximo_menor_direita.empty()){
      posicoes_menores_direita[i] = proximo_menor_direita.top();
    }
    proximo_menor_direita.push(i);
}
