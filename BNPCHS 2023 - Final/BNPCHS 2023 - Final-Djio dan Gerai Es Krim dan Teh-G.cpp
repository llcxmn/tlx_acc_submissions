#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e5 + 5;

int n,k;
vector<vector<int>> adj(maxn);
int dp1[maxn]; // number of toko in a subtree
int depth[maxn];
int cnt[maxn];
int dp2[maxn]; // distance to all k
int seans = 1e18;
// consider there are multiple toko either they are on the same floor or not
void dfs1(int x, int par){
    dp1[x] += cnt[x];
    for(auto it : adj[x]){
        if(it == par) continue;
        depth[it] = depth[x] + 1;
        dp2[1] += cnt[it] * depth[it];
        dfs1(it, x);
        dp1[x] += dp1[it];
    }
}

void dfs2(int x, int par){
    seans = min(seans, dp2[x]);
    for(auto it : adj[x]){
        if(it == par) continue;
        dp2[it] = dp2[x] - dp1[it] + (dp1[1] - dp1[it]);
        dfs2(it, x);
    }
}




int32_t main() {
    depth[1] = 0ll;
    dp2[1] = 0ll;
    memset(dp1, 0,sizeof(dp1));
    memset(cnt, 0,sizeof(cnt));
    cin >> n;
    for(int i = 0; i < n - 1; i++){
        int a,b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    int fians = 0;
    cin >> k;
    vector<int> s(k);
    for(int i = 0; i < k; i++){
        int se;
        cin >> s[i] >> se;
        cnt[se]++;
    }
    sort(s.begin(), s.end());
    for(int i = 0; i < k; i++) fians += abs(s[k/2 - (k % 2 == 0)] - s[i]);
    dfs1(1,1);
    dfs2(1,1);
    cout << fians + seans << endl;

    


    return 0;
}
