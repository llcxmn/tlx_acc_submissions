#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,m;
    cin >> n >> m;
    int dp[n + 1];
    cin >> dp[1];
    int ans = -1e18;
    for (int i = 2; i <= m and i <= n; i++) {
        int tes;
        cin >> tes;
        dp[i] = max(tes, dp[i-1]);
        ans = max(ans, dp[i]);
    }
    for (int i = m + 1; i <= n; i++) {
        int tes;
        cin >> tes;
        dp[i] = max(dp[i-1], max(dp[i-m] + tes, tes));
        ans = max(ans, dp[i]);
    }

    cout << ans << endl;


    return 0;
}
