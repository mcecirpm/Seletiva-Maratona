//complexidade O(Nlog(log(N)));

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

vector<int> crivo (vector<bool> &eh_primo, int limite){
  eh_primo[0] = false; eh_primo[1] = false;
  vector<int> primos;
  for(int i = 2; i <= limite; i++){
    if(eh_primo[i]){
      primos.push_back(i);
      for(int j = i + i; j <= limite; j += i) eh_primo[j] = false;
    }
  }

  return primos;
}
