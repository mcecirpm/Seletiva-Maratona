#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1000000000;


mt19937 rng((int) chrono::steady_clock::now().time_since_epoch().count());

ll uniform(ll l, ll r){
    uniform_int_distribution<long long> uid(l, r);
    return uid(rng);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    map<ll, ll> valorA;
    int n; cin>>n;
    vector<ll> A(n);
    for(int i = 0; i < n; i++){
        cin>>A[i];
        if(!valorA.count(A[i])){
            valorA[A[i]] = uniform(1, 1e18);
        }
    }

    vector<ll> B(n);
    for(int i = 0; i < n; i++){
        cin>>B[i];
        if(!valorA.count(B[i])){
            valorA[B[i]] = uniform(1, 1e18);
        }
    }

    map<ll, ll> valorB = valorA;
    vector<ll> prefix_A(n + 1, 0), prefix_B(n + 1, 0);
    for(int i = 0; i < n; i++){
        prefix_A[i + 1] = prefix_A[i]^valorA[A[i]];
        valorA[A[i]] = 0;

        prefix_B[i + 1] = prefix_B[i]^valorB[B[i]];
        valorB[B[i]] = 0;
    }
}
