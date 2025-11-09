#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
int32_t main() {
    int n,e,a,b;
    cin >> n >> e >>a >> b;

    vector<pair<int,int>>adj[n+1];
    unordered_set<int> l;
    for (int i = 1; i <= e; i++) {
        int x,y,z;
        cin >> x >> y >> z;
        l.insert(y);
        l.insert(x);
        adj[x].push_back(make_pair(y,z));
        adj[y].push_back(make_pair(x,z));

    }
    ll dis[n+1];
    for (int i = 1; i <= n; i++) {
        dis[i] = 1e9;
    }
    dis[a] = 0;
    for (int i = 1; i < n-1; i++) {
        for (auto j: l) {
            for(auto it : adj[j]){
                dis[it.first] = min(dis[it.first], dis[j]+it.second);
            }
        }
    }
    cout << dis[b] << endl;
    
}