#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;
static const ll P1 = 31;
static const ll P2 = 37;
static const ll M1 = 1e9 + 33;
static const ll M2 = 1e9 + 93;

mt19937 rng((int) chrono::steady_clock::now().time_since_epoch().count());

ll uniform(ll l, ll r){
    uniform_int_distribution<long long> uid(l, r);
    return uid(rng);
}

void prefix_hasher(vector<ll> &valores, int n, vector<ll> &prefix_hasher1, vector<ll> &prefix_hasher2){
    for(int i = 0; i < n; i++){
        ll valor = valores[i];
        prefix_hasher1[i + 1] = (prefix_hasher1[i]*P1 + valor) % M1;
        prefix_hasher2[i + 1] = (prefix_hasher2[i]*P2 + valor) % M2;
    }
}

pair<ll, ll> substring_hasher(vector<ll> &prefix_hasher1, vector<ll> &prefix_hasher2, int i, int j, vector<ll> &potencias1, vector<ll> &potencias2){
    int len = j - i + 1;

    ll h1 = (((prefix_hasher1[j + 1] - (prefix_hasher1[i]*potencias1[len]) % M1) %M1) + M1) % M1;
    ll h2 = (((prefix_hasher2[j + 1] - (prefix_hasher2[i]*potencias2[len]) % M2) %M2) + M2) % M2;

    return {h1, h2};
}
