#include <bits/stdc++.h>
using namespace std;
#define int long long 

const int maxn = 1e5 + 5;

int dpy[maxn], dpx[maxn], d[maxn], w[maxn];
vector<vector<int>> adj(maxn);

void dfs(int x){
    vector<int> a;
    dpy[x] += w[x];
    dpx[x] -= w[x];
    for(auto it : adj[x]) {
        dfs(it);
        a.push_back(dpx[it] - dpy[it]);
        dpy[x] += dpy[it];
        dpx[x] += dpx[it];
    }
    sort(a.rbegin(), a.rend());
    for(int i = 0; i < d[x]; i++){
        dpy[x] += a[i];
    }
    reverse(a.begin(), a.end());
    for(int i = 0; i < d[x]; i++){
        dpx[x] -= a[i];
    }
    //cout << "x(" << x << ") dpy : " << dpy[x] << " === dpx : " << dpx[x] << endl;
}
int32_t main(){
    int n, p;
    cin >> n;
    memset(dpy, 0, sizeof(dpy));
    memset(dpx, 0, sizeof(dpx));
    for(int i = 2; i <= n; i++){
        cin >> p;
        adj[p].push_back(i);
    }
    for(int i = 1; i <= n; i++){
        cin >> w[i];
    }
    for(int i = 1; i <= n; i++) cin >> d[i];
    dfs(1);
    cout << max(dpy[1], dpx[1]) << endl;
}
