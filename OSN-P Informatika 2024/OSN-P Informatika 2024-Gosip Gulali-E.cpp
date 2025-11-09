#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int n,m,k;

vector<int> par,b,g;
int find(int x){
    if(par[x] == x) return x;
    par[x] = find(par[x]);
    return par[x];
}
int calc(vector<int>& tes, int med){
    int ret = 0;
    for(auto it : tes) ret+= abs(it-med);
    return ret;
}
int32_t main() {


    cin >> n >> m >> k;
    par.resize(n);
    b.resize(n);
    g.resize(m);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
        par[i] = i;
    }
    for (int i = 0; i < m; i++) {
        cin >> g[i];
    }
    sort(g.begin(), g.end());
    for (int i = 0; i < k; i++) {
        int a,b;
        cin >> a >> b;
        par[find(a-1)] = find(b-1);
    }
    map<int,vector<int>> jel;
    for (int i = 0; i < n; i++) {
        find(i);
        jel[par[i]].pb(b[i]);
    }
    int ans = 0;
    for(auto it : jel){
        sort(it.second.begin(), it.second.end());
        int med = it.second[it.second.size()/2];
            int itt = lower_bound(g.begin(), g.end(), med) - g.begin();
            int ex = g[itt];
            if(itt-1>=0){
                if(calc(it.second, g[itt]) > calc(it.second, g[itt-1])) ex = g[itt-1];
            }

            ans += calc(it.second, ex);
    }
    cout << ans << endl;



    

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
