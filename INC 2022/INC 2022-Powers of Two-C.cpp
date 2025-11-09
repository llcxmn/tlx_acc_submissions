#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9 + 9;
const int maxn = 2e5;
int32_t main() {
    
    vector<int> fac(maxn + 1, 1);
    for(int i = 1; i <= maxn; i++){
        fac[i] = (2 * fac[i - 1]) % MOD;
    }
    int n = 0;
    int q;
    cin >> q;
    while(q--){
        char c;
        cin >> c;
        int tes;
        cin >> tes;
        if(c == '+') n = (n % MOD + fac[tes]) % MOD;
        else n = (n % MOD - fac[tes]) % MOD;
        n = (n + MOD) % MOD;
        if(n == 0){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }

    


    return 0;
}
