//complexidade O(sqrt(n));

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int> encontrar_divisores(int n){
  vector<int> divisores;
  for(int i = 1; i * i <= n; i++){
      if(n % i == 0){
        divisores.push_back(i);
        if(n/i != i) divisores.push_back(n/i);
      }
  }

  return divisores;
}
