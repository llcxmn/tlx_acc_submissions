#include <bits/stdc++.h>
using namespace std;

#define int long long 


signed main(){
    int k;
    int n = 30;
    cin >> k;
    int ans[62] = {0};
    int l = -1;
    int comb[100][100] = {0};
    comb[0][0] = 1;
    for(int i = 1; i <= 60; i++){
        comb[i][0] = 1;
        for(int j = 1; j <= i; j++){
            comb[i][j] = comb[i - 1][j - 1] + comb[i - 1][j];
        }
    }
    for(int i = 60; i >= 0 and n; i--){
        int c = comb[i][n];
        //cout << i << " " << n << " " << c << " " << (int)(c < k) << endl; 
        if(c < k){
            ans[i] = 1;
            l = max(i, l);
            k -= c;
            n--;
        }else if(c == k){
            for(int j = i - 1; j >= 0 and n; j--){ans[j] = 1; l = max(l, j); n--;}
            break;
        }
    }
    assert(l >= 0);
    int anz = 1ll;
    for(int i = 0; i <= l; i++) {
        if(ans[i]) anz = 1ll * anz + (1ll << i);
    }
    cout << anz - 1 << endl;
}
