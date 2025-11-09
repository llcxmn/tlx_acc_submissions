#include <bits/stdc++.h>
using namespace std;
#define ll long long
 
void solve(){
    int v,e;
    cin >> v >> e;
    vector <pair<int,int>> adj[v+1];
    for (int i = 1; i <= e; i++) {
        int a,b,c;
        cin >>a >> b >>c;
        adj[a].push_back(make_pair(b,c));

    }
    ll dis[v+1];
    for (int i = 0; i < v; i++) {
        dis[i] = 1e9;
    }
    dis[0] = 0;
    bool has = 0;
    for (int i = 1; i <= v-1; i++) {
        for (int j = 0; j < v; j++) {
            if(dis[j]==1e9) continue;
            for(auto it : adj[j]){
                if(dis[it.first] > dis[j]+it.second){
                    dis[it.first] = dis[j] + it.second;
                    if(i==v-1) has = 1;
                }
            }
        }
    }

    if(has) cout << "Pak Dengklek tidak mau pulang\n";
    else if(dis[v-1]==1e9) cout << "Tidak ada jalan\n";
    else cout << dis[v-1] << endl;

    return;
}

int main(){
    int t=1;
    cin >> t;
    while(t--) solve();
    return 0;
}
