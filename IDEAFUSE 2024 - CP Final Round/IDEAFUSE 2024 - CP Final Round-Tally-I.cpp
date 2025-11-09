#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int maxn = 1e5 + 5;
const int MOD = 1e9 + 7;
vector<int> sm, dp, inv(maxn, 1), fac(maxn, 1);
vector<vector<int>> adj;

int binpow(int a, int b){
    int ans = 1ll;
    while(b){
        if(b & 1) ans = (1ll * ans * a) % MOD;
        a = (1ll * a * a) % MOD;
        b >>= 1;
    } 
    return ans;
}



void dfs(int x, int par){
    for(auto it : adj[x]){
        if(it == par) continue;
        dfs(it, x);
        sm[x] += sm[it];
    }
    dp[x] = fac[sm[x] - 1];
    for(auto it : adj[x]){
        if(it == par) continue;
        dp[x] = (dp[x] * dp[it]) % MOD;
        dp[x] = (dp[x] * inv[sm[it]]) % MOD;
    }
}
int i = 1;
void solve(){
    int n;
    cin >> n;
    sm = vector<int>(n+1, 1);
    adj = vector<vector<int>>(n + 1);
    dp = vector<int>(n + 1, 1);
    for(int i = 0; i < n - 1; i++){
        int a,b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    dfs(1,1);
    cout << "Case #" << i++ << ": " << dp[1] << endl;

}

int32_t main(){
    for(int i = 2; i < maxn; i++){
        inv[i] = (inv[i - 1] * binpow(i, MOD - 2)) % MOD;
        fac[i] = (fac[i - 1] * i) % MOD;
    }  
    int t;
    cin >> t;
    while(t--) solve();

}
