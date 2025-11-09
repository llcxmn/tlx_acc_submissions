#include <cstdio>
#define ll long long
const ll MOD = 998244353;
ll binpow(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1) {
            ans = 1LL * ans * a % MOD;
        }
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return ans;
}

int main(){
    int n,m;
    scanf("%d %d", &n,&m);
    ll ans = binpow(2,m*n-1);
    printf("%lli\n", ans); 
}
