=============================== INTEIRO ===================================
// Tem que tá em ordem crescente
//a gente pode usar para buscar a menor resposta:

ll menor = 0, maior = n - 1;
while(menor <= maior){
  ll meio = menor + (maior - menor)/2;
  if(validar(meio)) menor = meio + 1;
  else maior = meio - 1;
}

// resposta = maior;

=============================== DOUBLE ===================================
long double menor = 0, maior = 1e9;
for(int i = 0; i <= 60; i++){
    long double meio = menor + (maior - menor)/2;
    if(validar(caras, meio, n)) menor = meio;
    else maior = meio;
}
