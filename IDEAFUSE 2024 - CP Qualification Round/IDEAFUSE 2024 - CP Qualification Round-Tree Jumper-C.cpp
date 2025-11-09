#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int tc = 1;
void solve(){
    int n,k;
    cin >> n >> k;
    int t[n + 1][3];
    for(int i = 1; i <= n; i++){
        char c;
        cin >> c;
        t[i][1] = (int) c - '0';
    }
    for(int i = 1; i <= n; i++){
        char c;
        cin >> c;
        t[i][2] = (int) c - '0';
    }
    vector<vector<int>> dp(n + 1, vector<int>(3, 1e12));
    dp[n][1] = 0;
    bool vis[n + 10][3];
    memset(vis, 0,sizeof(vis));
    queue<array<int,3>> pq;
    pq.push({0, n, 1});
    while(!pq.empty()){
        array<int, 3> cur = pq.front();
        pq.pop();
        if(vis[cur[1]][cur[2]]) continue;
        //printf("dp[%lld][%lld] : %lld\n", cur[1], cur[2], cur[0]);
        vis[cur[1]][cur[2]] = 1;
        if(cur[1] + 1 <= n and t[cur[1] + 1][cur[2]] == 1 and dp[cur[1] + 1][cur[2]] > cur[0] + 1){
            dp[cur[1] + 1][cur[2]] = cur[0] + 1;
            pq.push({dp[cur[1] + 1][cur[2]], cur[1] + 1, cur[2]});
        }
        if(cur[1] - 1 >= 1 and t[cur[1] - 1][cur[2]] == 1 and dp[cur[1] - 1][cur[2]] > cur[0] + 1){
            dp[cur[1] - 1][cur[2]] = cur[0] + 1;
            pq.push({dp[cur[1] - 1][cur[2]], cur[1] - 1, cur[2]});
        }
        if(cur[1] - k >= 1 and t[cur[1] - k][3 - cur[2]] == 1 and dp[cur[1] - k][3 - cur[2]] > cur[0] + 1){
            dp[cur[1] - k][3 - cur[2]] = cur[0] + 1;
            pq.push({dp[cur[1]- k][3 - cur[2]], cur[1] - k, 3 - cur[2]});
        }
    }
    cout << "Case #" << tc++ << ": ";
    if(dp[1][1] == dp[1][2] and dp[1][1] == 1e12) cout << "-1\n";
    else cout << min(dp[1][1], dp[1][2]) << endl;

}

int32_t main(){

    int t=1;
    cin >> t;
    while(t--) solve();

    return 0;
}
