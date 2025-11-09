#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    vector<pair<int,int>> adj[n+1];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int tes;
            cin >> tes;
            if(i!=j)adj[i].push_back({j,tes});
        }
    }
    ll dis[n+1];
    for (int i = 1; i <= n; i++) {
        dis[i] = 1e18;
    }
    dis[1] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> stk;
    stk.push({0,1});
    bool vis[n+1];
    memset(vis, 0,sizeof(vis));
    ll ans = 0;
    while(!stk.empty()){
        pair<int,int> cur = stk.top();
        stk.pop();
        if(vis[cur.second]) continue;
        vis[cur.second] = 1;
        ans += dis[cur.second];
        for(auto it : adj[cur.second]){
            if(dis[it.first] > it.second and !vis[it.first]){
               dis[it.first] = it.second;
               stk.push({dis[it.first],it.first});
            }
        }

    }
    cout << ans << endl;
}
