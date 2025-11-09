#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e5 + 5;
vector<vector<int>> adj(maxn);
int dp1[maxn][2], dp2[maxn][2];

void dfs(int x, int par){
    dp1[x][1] = 1;
    int t = 0;
    for(auto it : adj[x]){
        if(it == par) continue;
        dfs(it, x);
        t++;
        if(dp1[it][0] != 0){
            dp1[x][1] += dp1[it][0];
            dp2[x][1] += 1 + dp2[it][0];
        }
        if(dp1[it][1] + dp2[it][1] > dp2[it][0] + dp1[it][0]){
            dp1[x][0] += dp1[it][1];
            dp2[x][0] += dp2[it][1] + 1;
        }else{
            dp1[x][0] += dp1[it][0];
            dp2[x][0] += dp2[it][0] + 1;
        }
    }
    //cout << x << " " << "dp1[1] : " << dp1[x][1] << "  dp1[0] : " << dp1[x][0] << "  dp2[1] : " << dp2[x][1] << "  dp2[0] : " << dp2[x][0] << endl; 

}
int32_t main() {

    memset(dp1, 0,sizeof(dp1));
    memset(dp2, 0,sizeof(dp2));
    int n;
    cin >> n;
    for(int i = 0; i < n -1; i++){
        int a,b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    dfs(1,1);
    if(n != 2)cout << max(dp1[1][1] * dp2[1][1], dp1[1][0] * dp2[1][0]) << endl;
    else cout << 0 << endl;
    

    return 0;
}
