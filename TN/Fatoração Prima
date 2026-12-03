============================== OPÇÃO 1 =============================
//complexidade O(sqrt(N));

vector<pair<int, int>> fatoracao(int n){
  vector<pair<int, int>> primos;
  for(int i = 2; i*i <= n; i++){
    int expoente = 0;
    while(n % i == 0){
      n /= i;
      expoente++;
    }

    if(expoente > 0) primos.push_back({i, expoente});
  }

  if(n > 1) primos.push_back({n, 1});
  return primos;
}

============================== OPÇÃO 2 =============================

vector<int> menor_primo(n + 1, 0);

for(int i = 2; i <= n; i++){
  if(menor_primo[i] != 0) continue;
  for(int j = i; j <= n; j += i){
    if(menor_primo[j] == 0) menor_primo[j] = i;
  }
}

vector<pair<int, int>> primos;
int atual = n;
while(atual > 1){
  int primo_atual = menor_primo[atual];
  int expoente = 0;
  while(atual % primo_atual == 0){
      atual /= primo_atual;
      expoente++;
  }

  primos.push_back({primo_atual, expoente});
}


