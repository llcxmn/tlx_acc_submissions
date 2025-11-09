#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

 int y;
void solve(){
    // dp range, 2 * 100 ^ 3 * 50 = 1e8, cukuplah
    int n;
    cin >> n;
    int pref[n + 1];
    memset(pref, 0,sizeof(pref));
    for(int i = 1; i <= n; i++){
        cin >> pref[i];
        pref[i] += pref[i-1];
    }
    vector<vector<int>> dp(n + 10, vector<int>(n + 10, 0));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
            int temp = 1e18;
            for(int k = j; k <= i + j - 1; k++){   
                temp = min(temp, dp[j][k] + dp[k + 1][i + j] + abs(- pref[k] + pref[j - 1] + pref[i + j] - pref[k]));
            }
            dp[j][i + j] = temp;
        }
    }
    cout << "Case #" << y << ": " << dp[1][n] << " ";
    dp = vector<vector<int>>(n + 10, vector<int>(n + 10, 0));
    for(int i = 1; i <= n - 1; i++){
        for(int j = 1; j <= n - i; j++){
            int temp = -1;
            for(int k = j; k <= i + j - 1; k++){
                temp = max(temp, dp[j][k] + dp[k + 1][i + j] + abs(- pref[k] + pref[j - 1] + pref[i + j] - pref[k]));
            }
            dp[j][i + j] = temp;
        }
    }
    cout << dp[1][n] << endl;


}

int32_t main(){
    int t;
    cin >> t;
    for(y = 1; y <= t; y++) solve();

    return 0;
}
