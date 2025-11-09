#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int y;
int fac[210];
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
    return binpow<int>(x, MOD - 2);
}
int comb(int x, int y){
    if(y > x) return 0;
    return  (((fac[x] * inv(fac[y])) % MOD) * inv(fac[x - y]))%MOD; 
}

int f(int n, int k, int m){
    int ret = 0;
    for(int i = 0; i <= (n/(m + 1)); i++){
        int temp = (comb(k , i) * comb(n + k - 1 - i * (m + 1), k - 1)) % MOD;
        if(i & 1) temp = (MOD - temp) % MOD;
        ret = ((ret + temp) % MOD) + MOD;
        ret = ret % MOD;
    }
    return ret;
    
}
void solve(){
    int n,m,k,l;
    cin >> n >> m >> k >> l;
    int ans = 0;
    for(int i  = n / k + (n % k != 0); i <= n; i++){ // always valid
        //cout << i << endl;
        int fi = f(n - i, i, k - 1);
        int tes = f(m - i + 1, i - 1, l - 1);
        int tes1 = f(m - i, i, l - 1);
        int tes2 = f(m - i - 1 , i + 1, l - 1);
        //cout << fi << " " << tes << " " << tes1 << " " << tes2 << endl;
        ans =  (((fi * (tes2 + tes + 2 * tes1)) % MOD + ans) + MOD) % MOD;
    }
    cout << "Case #" << y << ": " << ans << endl;
}

int32_t main(){
    fac[0] = 1;
    for(int i = 1; i <= 200; i++) fac[i] = (fac[i-1] * i) % MOD;
    int t=1;
    cin >> t;
    for(y = 1; y <= t; y++) solve();
    return 0;
}
