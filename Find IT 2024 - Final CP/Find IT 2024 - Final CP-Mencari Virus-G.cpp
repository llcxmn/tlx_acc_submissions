#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
int n,m,u,v;
bool ins(int p, int q){
    if(p<=n and p>=1 and q<=m and q>=1) return 1;
    return 0;
}
int x[4] = {1,-1,0,0};
int y[4] = {0,0,1,-1};
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> m >> u >> v;
    int dis[n+1][m+1];
    int dis2[n+1][m+1];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            dis[i][j] = 1e18;
            dis2[i][j] = 1e18;
        }
    }

    queue<pair<int,int>> stk;
    queue<pair<int,int>> stk2;
    for (int i = 0; i < u; i++) {
        int a,b;
        cin >> a >> b;
        dis[a][b] = 0;
        stk.push({a,b});
    }
    for (int i = 0; i < v; i++) {
        int a,b;
        cin >> a >> b;
        dis2[a][b] = 0;
        stk2.push({a,b});
    }
    while(!stk.empty()){
        pair<int,int> ya = stk.front();
        stk.pop();
        for (int i = 0; i < 4; i++) {
            int xx = ya.fi + x[i];
            int yy = ya.se + y[i];
            if(ins(xx,yy) and dis[ya.fi][ya.se] + 1 < dis[xx][yy]){
                dis[xx][yy] = dis[ya.fi][ya.se]+1;
                stk.push({xx,yy});
            }
        }
    }
        while(!stk2.empty()){
        pair<int,int> ya = stk2.front();
        stk2.pop();
        for (int i = 0; i < 4; i++) {
            int xx = ya.fi + x[i];
            int yy = ya.se + y[i];
            if(ins(xx,yy) and dis2[ya.fi][ya.se] + 1 < dis2[xx][yy]){
                dis2[xx][yy] = dis2[ya.fi][ya.se]+1;
                stk2.push({xx,yy});
            }
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            //printf("(%lld , %lld) ",dis[i][j],dis2[i][j]);
            if(dis[i][j] >= dis2[i][j]){
                //cout << 1 << " ";
                ans++;
            }//else cout << 0 << " ";
        }
        //cout << endl;
    }
    if(ans > n*m-ans) cout << "WIN! " << abs(2*ans-n*m) << endl;
    else if(ans == n*m-ans) cout << "TIE! " << abs(2*ans-m*m) << endl;
    else cout << "LOSE! " << abs(2*ans-n*m) << endl;
    return 0;
}
