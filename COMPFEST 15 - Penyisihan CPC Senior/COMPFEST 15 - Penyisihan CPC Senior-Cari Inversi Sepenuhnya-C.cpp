#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 998244353;
const int maxn = 1e5 + 5;

int zer[maxn];
int ones[maxn];
int dp[maxn];
int pas[maxn];
queue<int> node;
vector<vector<pair<int,int>>> adj(maxn);
vector<vector<int>> par(maxn);

int n,a,b,s;

void modd(int& x){
    x = (((x%MOD)+MOD)%MOD);
}
int32_t main() {
    memset(zer, 0,sizeof(zer));
    memset(ones, 0,sizeof(ones));
    memset(dp, 0,sizeof(dp));
    memset(pas, 0,sizeof(pas));
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%lld", &s);
        if(!s) node.push(i);
        for (int j = 0; j < s; j++) {
            scanf("%lld%lld", &a, &b);
            adj[i].pb({a,b});
            par[a].pb(i);
        }
    }
    while(!node.empty()){
        int cur = node.front();
        node.pop();
        for(auto it : adj[cur]){
            dp[cur] += dp[it.first] % MOD;
            modd(dp[cur]);
            if(it.second){
                ones[cur]++;
                modd(ones[cur]);
            }else{
                dp[cur] += ones[cur] % MOD;
                modd(dp[cur]);
                zer[cur]++; 
                modd(zer[cur]);
            }
            dp[cur] += ones[cur]%MOD * (zer[it.first]%MOD);
            modd(dp[cur]);
            ones[cur] += ones[it.first]%MOD;
            zer[cur] += zer[it.first]%MOD;
            modd(ones[cur]);
            modd(zer[cur]);
        }
        //cout << "cur : " << cur << endl << "ones : " << ones[cur] << endl << "zeros : " << zer[cur] << endl;
        for(auto it : par[cur]){
            pas[it]++;
            if(pas[it] == adj[it].size()) node.push(it);
        }
    }
    printf("%lld\n", dp[1]);


    return 0;
}
