//podemos usar até n <= 22;

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    for(int mask = 0; mask < (1 << n); mask++){
        for(int bit = 0; bit < n; bit++){
            if(mask & (1 << bit)){
                //tá ligado na mask
            }
        }
    }

}
