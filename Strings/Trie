#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;
const int ALPHA = 26;

struct Node {
    int nxt[ALPHA] {};
    int subtree_cnt = 0;
};

struct Trie {
    vector<Node> tr;

    Trie() : tr(1) {};
};


void add_word(string str, vector<Node> &tr){
    int cur = 0;

    for(auto ch : str){
        if(tr[cur].nxt[ch - 'a'] == 0){
            int len = (int)tr.size();
            tr[cur].nxt[ch - 'a'] = len;
            tr.emplace_back();
        }

        tr[cur].subtree_cnt += 1;
        cur = tr[cur].nxt[ch - 'a'];
    }
    tr[cur].subtree_cnt += 1;
}

int query_prefix(string str, vector<Node> &tr){
    int cur = 0;

    for(auto ch : str){
        if(tr[cur].nxt[ch - 'a'] == 0){
            return 0;
        }

        cur = tr[cur].nxt[ch - 'a'];
    }

    return tr[cur].subtree_cnt;
}
