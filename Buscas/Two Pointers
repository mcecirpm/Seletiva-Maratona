//para procurar o maior segmento continuo
// pressupões valores não negativos

int l = 0, soma = 0, melhor = 0;

for(int r = 0; r < n; r++){
  soma+=vetor[r];
  while(soma > x){
    soma -= vetor[l];
    l++;
  }
  melhor = max(melhor, r - l + 1);
}
