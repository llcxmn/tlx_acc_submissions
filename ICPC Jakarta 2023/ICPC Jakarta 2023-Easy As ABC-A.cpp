#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
string ans = "z";
char a[4][4];
bool vis[4][4];
int x[8] = {1,-1,0,0,1,-1,-1,1};
int y[8] = {0,0,1,-1,1,-1,1,-1};

void dfs(int r, int rr, string s){
    s+=a[r][rr];
    //cout << s << endl;
    if(s.length()==3){
        ans = min(s,ans);
        return;
    }
    for (int k = 0; k < 8; k++) {
        int xx = r + x[k];
        int yy = rr + y[k];
        if(xx<=3 and xx and yy and yy<=3 and !vis[xx][yy]){
            vis[xx][yy] = 1;
            dfs(xx,yy, s);
            vis[xx][yy] = 0;
        }
    }
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 3;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            memset(vis, 0,sizeof(vis));
            vis[i][j] = 1;
            dfs(i,j,"");
        }
    }
    cout << ans << endl;
    return 0;
}
