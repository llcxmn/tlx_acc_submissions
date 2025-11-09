#include <bits/stdc++.h>
using namespace std;

#define int long long
const int maxn = 2e5 + 5;

int col[maxn], cnt[maxn] = {0};
vector<vector<int>> adj(maxn);

void dfs(int x, int par){
    //cout << x << endl;
    map<int, int> has;
    for(auto it : adj[x]){
        if(it == par) continue;
        if(!has[col[it]] and col[it] != col[x] and col[it] != col[par]) cnt[col[it]]++;
        has[col[it]] = 1;
        dfs(it, x);
    }   
}
signed main(){
    int n, m;
    cin >> n >> m;
    col[0] = -1;
    for(int i = 1; i <= n; i++) cin >> col[i];
    for(int i = 1; i <= n - 1; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    cnt[col[1]]++;
    dfs(1, 1);
    for(int i = 1; i <= m; i++){
        cout << (cnt[i] < 2 ? 0 : 1) << ' ';
    }
    cout << endl;
}
