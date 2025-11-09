#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int sz = 5e5;
void solve(){
    int n,e,q,r;
    cin >> n >>e >> q >> r;
    bool has[e+1],vis[n+1],spe[n+1];
    memset(has, 0,sizeof(has));
    memset(vis, 0,sizeof(vis));
    memset(spe, 0,sizeof(spe));
    vector<int> adj[n+1];
    int a[e+1],b[e+1];
    for (int i = 1; i <= e; i++) {
        cin >> a[i]>> b[i];
    }
    for (int i = 1; i <= q; i++) {
        int tes;
        cin >> tes;
        spe[tes] = 1;
    }
    for (int i = 1; i <= r; i++) {
        int tes;
        cin >> tes;
        has[tes] = 1;
    }
    for (int i = 1; i <= e; i++) {
        if(has[i]) continue;
        adj[a[i]].push_back(b[i]);
        adj[b[i]].push_back(a[i]);
    }
    ll ans = 0,cnt=0,cnt1=0;
    for (int i = 1; i <= n; i++) {
        if(vis[i]) continue;
        ll cnt = 0;
        stack<int> stk;
        stk.push(i);
        vis[i] = 1;
        if(spe[i]) cnt++;
        while(!stk.empty()){
            ll cur = stk.top();
            stk.pop();
            for(auto it : adj[cur]){
                if(!vis[it]){
                    stk.push(it);
                    vis[it] = 1;
                    if(spe[it]) cnt++;
                }
            }
        }
        ans+=cnt*cnt1;
        cnt1+=cnt;

    }
    cout << ans << endl;
    return;


    
}

int main(){
    int t=1;
    cin >> t;
    while(t--) solve();
    return 0;
}
