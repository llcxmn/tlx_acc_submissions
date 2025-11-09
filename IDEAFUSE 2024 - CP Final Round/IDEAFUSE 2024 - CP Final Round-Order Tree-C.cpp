#include <stdio.h>
#include <vector>


using namespace std;
#define int long long
#define fi first
#define se second
#define pb push_back
const int MOD = 1e9 + 7;
const int maxn = 2e5 + 5;
const int maxd = 25;
int dp[maxn];
vector<vector<int>> adj(maxn);
vector<int> nd;
int up[maxn][maxd];
void dfs(int x, int par){
    nd.pb(x);
    dp[x] = 1;
    for(auto it : adj[x]){
        if(it == par) continue;
        dfs(it, x);
        dp[x] += dp[it];
    }
}
signed main(){

    int n, q; 
    scanf("%lld%lld", &n, &q);
    for(int i = 2; i <= n; i++){
        int x;
        scanf("%lld", &x);
        adj[x].pb(i);
    }
    dfs(1,1);
    for(int i = 0; i < n - 1; i++){
        up[nd[i]][0] = nd[i + 1];
    }
    for (int i = 1; i < maxd; i++) {
        for (int j = 1; j <= n; j++) 
            up[j][i] = up[up[j][i-1]][i-1];
    }
    while(q--){
        int a, k;
        scanf("%lld%lld", &a, &k);
        if(dp[a] < k){
            printf("-1\n");
            continue;
        }
        k--;
        //cout << a << " " << k << endl;
        for(int i = 0; i < maxd; i++){
            //cout << a << endl;
            if((k >> i) & 1ll) a = up[a][i];
        }
        printf("%lld\n", a);
    }


    
}
