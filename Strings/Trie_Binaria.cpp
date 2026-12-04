#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;
const int ALPHA = 26;

struct Node {
    int nxt[2] {};
    int subtree_cnt = 0;
};

struct BitTrie {
    vector<Node> tr;

    BitTrie() : tr(1) {};

    void inserir(int x){
        int atual = 0;
        tr[atual].subtree_cnt++;
        for(int b = 29; b >= 0; b--){
            int bit = (x >> b) & 1;
            if(tr[atual].nxt[bit] == 0){
                tr[atual].nxt[bit] = (int)tr.size();
                tr.emplace_back();
            }

            atual = tr[atual].nxt[bit];
            tr[atual].subtree_cnt++;
        }
    }
};

ll maximizar_xor(vector<Node> &arvore, ll x){
    int atual = 0; ll resposta = 0;

    for(int bit = 29; bit >= 0; bit--){
        int procurado = (x >> bit) & 1;

        if(arvore[atual].nxt[procurado^1] != 0){
            resposta += (1 << bit);
            procurado^=1;
        }

        atual = arvore[atual].nxt[procurado];
    }

    return resposta;
}
