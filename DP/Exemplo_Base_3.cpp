#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const long long INF = 1e18 + 7;

int pot3[] = {1, 3, 9, 27, 81, 243, 729, 2187, 6561, 19683, 59049};

ll resolver(vector<vector<ll>> &guardar, vector<ll> &pesos, vector<vector<int>> &digitos, int peso_atual, int mask){
    if(peso_atual == pesos.size()) return 0;
    if(guardar[mask][peso_atual] != -1) return guardar[mask][peso_atual];

    ll ignorar = resolver(guardar, pesos, digitos, peso_atual + 1, mask);
    ll pegar = -INF;

    bool deu_ruim = false;
    int nova_mask = 0;
    for(int i = 0; i < 10; i++){
        int teste = (mask / pot3[i]) % 3;
        //int teste = 1;
        if(teste + digitos[peso_atual][i] > 2){
            deu_ruim = true;
            break;
        }
        nova_mask += (teste + digitos[peso_atual][i]) * pot3[i];
    
    }
    //cout<<"pegar:" << peso_atual<<" "<<mask<<' '<<nova_mask<<"\n";
    if(!deu_ruim) pegar = pesos[peso_atual] + resolver(guardar, pesos, digitos, peso_atual + 1, nova_mask);
    

    return guardar[mask][peso_atual] = max(pegar, ignorar);

}
