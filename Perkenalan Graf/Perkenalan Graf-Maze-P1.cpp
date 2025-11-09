#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,m,a,b;
    cin >> n >> m;
    int arr[n+3][m+3];
    int vi[n+3][m+3];
    memset(vi, -1,sizeof(vi));
    memset(arr,-1,sizeof(arr));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }
    cin >> a >> b;
    vi[a][b] = 1;
    queue<pair<int,int>> ya;
    ya.push(make_pair(a,b));
    int ans = 1e9;
    while(!ya.empty()){
        int fi = ya.front().first;
        int se = ya.front().second;
        ya.pop();
        for (int i = fi-1; i <= fi+1; i++) {
            for (int j = se-1; j <= se+1; j++) {
                if(arr[i][j]!=-1 and (i+j)%2!=(fi+se)%2){
                    if(vi[i][j]==-1){
                        ya.push(make_pair(i,j));
                        vi[i][j] = vi[fi][se]+1;
                    }else vi[i][j] = min(vi[i][j], vi[fi][se]+1);
                    if(i==1 or i==n or j==1 or j==m) ans = min(ans,vi[i][j]);
                }
            }
        }
    }
    cout << ans << endl;
    
}