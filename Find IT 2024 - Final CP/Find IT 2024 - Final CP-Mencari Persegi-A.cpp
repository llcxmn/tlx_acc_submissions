#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

int binpow(int a, int b){
    int ret = 1ll;
    while(b > 0){
        if(b & 1) ret = 1ll * ret * a % MOD;
        a = 1ll * a * a % MOD;
        b >>= 1;
    } 
    return ret;
}

signed main(){
    int n, m;
    cin >> n >> m;
    if(m > n) swap(n, m);
    n = n % MOD;
    m = m % MOD;
    int ans = 1ll * n * m % MOD * m % MOD * (m + 1) % MOD * binpow(2, MOD - 2) % MOD;
    ans = (ans + MOD) % MOD;
    ans = 1ll * ans - (n + m) * m % MOD * (m + 1) % MOD * (2 * m + 1) % MOD * binpow(6, MOD - 2) % MOD;
    ans = (ans + MOD) % MOD;
    int temp = m * (m + 1) % MOD * binpow(2, MOD - 2) % MOD;
    temp = (temp * temp) % MOD;
    ans = 1ll * ans + temp % MOD;
    ans = (ans + MOD) % MOD;
    cout << ans << endl;
    // (n - 1)(m - 1) + (n - 2)(m - 2) + (n - 3)
    // n*m*x - nxx - mxx + xx^2

}
