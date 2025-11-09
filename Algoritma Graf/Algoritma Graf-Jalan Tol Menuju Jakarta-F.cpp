#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,l,t,a,aa;
    cin >> n >> l >> t>> a >> aa;
    vector<int> adj[n+1];
    vector<int> tol[n+1];
    for (int i = 1; i <= l; i++) {
        int tes,tes1;
        cin >> tes >> tes1;
        adj[tes].push_back(tes1);
        adj[tes1].push_back(tes);
    }
    ll ans = 1e9;
    for (int i = 1; i <= t; i++) {
        int tes,tes1;
        bool vis[n+1];
        ll time[n+1];
        memset(vis, 0,sizeof(vis));
        memset(time,0,sizeof(time));
        cin >> tes >> tes1;
        adj[tes].push_back(tes1);
        adj[tes1].push_back(tes);
        queue<int> stk;
        stk.push(a);
        vis[a] = 1;
        while(!stk.empty()){
            int cur = stk.front();
            stk.pop();
            for(auto it : adj[cur]){
                if(vis[it]) continue;
                vis[it] = 1;
                stk.push(it);
                time[it] = time[cur] + 1;
                if(it==aa) ans = min(time[it],ans);
                
            }
        }
        
        adj[tes].pop_back();
        adj[tes1].pop_back();
    }
    cout << ans << endl;


}