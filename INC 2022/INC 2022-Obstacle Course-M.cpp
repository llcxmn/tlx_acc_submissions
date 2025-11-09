#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    cin >> n;
    int a[n + 1];
    for(int i = 1; i <= n; i++) cin >> a[i];
    int dp[n + 1];
    memset(dp, 0,sizeof(dp));
    dp[0] = 0;
    dp[1] = 1;
    int ans = -1;
    for(int i = 3; i <= n; i += 2){
        if(abs(a[i] - a[i - 2]) == 2 or abs(a[i] - a[i - 2] == 0)){
            dp[i] += dp[i - 2] + 2;
        }else{
            dp[i] = 2;
        }
        
        //cout << i << " " << abs(a[i] - a[i - 2]) << " " <<   dp[i] << endl;
    }
    if(n % 2 == 0) dp[n] = 1 + dp[n - 1];
    ans = dp[n];
    for(int i = 1; i < n; i++){
        if(i % 2 == 0) dp[i] = dp[i - 1] + 1;
        ans = max(ans, dp[i]);
    }
    cout << ans << endl;


    return 0;
}
