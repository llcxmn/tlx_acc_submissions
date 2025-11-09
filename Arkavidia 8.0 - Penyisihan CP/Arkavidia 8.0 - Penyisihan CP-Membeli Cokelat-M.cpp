#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e5 + 5;
vector<vector<int>> adj(maxn);
int co[maxn];
int ans[maxn];

int n,x;
void dfs(int xx, int par){
    ans[xx] = min(co[xx], ans[par]);
    for(auto it : adj[xx]){
        if(it == par) continue;
        dfs(it, xx);
    }
}
int32_t main() {

    cin >> n >> x;
    for(int i = 1; i <= n; i++){
        cin >> co[i];
    }

    for(int i = 0; i < n - 1; i++){
        int a,b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    ans[x] = co[x];
    dfs(x, x);
    for(int i = 1; i <= n; i++){
        cout << ans[i] << (i == n ? '\n' : ' ');
    }

    


    return 0;
}
