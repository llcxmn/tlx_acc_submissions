#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 998244353;
const int maxf = 2e6 + 5;
const int maxn = 1e5 + 5;
vector<int> v(maxn);
int fac[maxf];

int32_t main() {

    memset(fac, 0,sizeof(fac));
    int n,tes;
    scanf("%lld", &n);
    set<int> num;
    
    for (int i = 0; i < n; i++) {
        scanf("%lld", &tes);
        num.insert(tes);
        v[i] = tes;
    }
    for (int i = 0; i < n; i++) {
        scanf("%lld", &tes);
        fac[v[i]] += tes;
    }
    scanf("%lld", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lld", &tes);
        num.insert(tes);
        v[i] = tes;
    }
    for (int i = 0; i < n; i++) {
        scanf("%lld", &tes);
        fac[v[i]] -= tes;
    }

    int ans = 1;
    for(auto it : num){
        if(fac[it] > 0){
            ans = ans*2%MOD;
        }else if(fac[it] < 0){
            cout << 0 << endl;
            exit(0);
        }
    }
    cout << ans << endl;
    
    


    return 0;
}
