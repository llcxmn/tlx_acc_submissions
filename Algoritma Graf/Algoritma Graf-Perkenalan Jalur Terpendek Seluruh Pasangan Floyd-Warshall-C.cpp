#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,m,q;
    cin >> n >> m >> q;
    ll dis[n+1][n+1];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            dis[i][j] = 1e18;
            if(i==j) dis[i][j] = 0;
        }
    }
    for (int i = 1; i <= m; i++) {
        ll a,b,c;
        cin >> a >> b >> c;
        dis[a][b] = min(dis[a][b],c);
        dis[b][a] = min(dis[b][a],c);
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
            }
        }
    }
    int prev;
    ll ans = 0;
    for (int i = 1; i <= q; i++) {
        int tes;
        cin >> tes;
        if(i==1){
            prev = tes;
            continue;
        }
        ans+=dis[prev][tes];
        prev = tes;
    }
    cout << ans << endl;
}