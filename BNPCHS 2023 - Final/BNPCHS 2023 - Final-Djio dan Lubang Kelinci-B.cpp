#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 110;
int fac[maxn];
template<typename T>
T binpow(T a, T b) {
    T ans = 1;
    while (b) {
        if (b & 1) {
            ans = 1LL * ans * a % MOD;
        }
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return ans;
}
int inv(int x){
    return binpow<int>(x, MOD-2);
}
int32_t main() {


    int n, x;
    cin >> n >> x;
    if(__builtin_popcountll(x) > 1){
        cout << -1 << endl;
        exit(0);
    }
    int cnt = 0;
    while(x > 1){
        cnt++;
        x>>=1;
    }
    if(cnt > n - 1){
        cout << -1 << endl;
        exit(0);
    }
    fac[0] = 1ll;
    for(int i = 1; i <= 105; i++){
        fac[i] = (i * fac[i-1]) % MOD;
    }
    cout << (((fac[n-1] * inv(fac[n - 1 - cnt])) % MOD) * inv(fac[cnt])) % MOD << endl;


    


    return 0;
}
