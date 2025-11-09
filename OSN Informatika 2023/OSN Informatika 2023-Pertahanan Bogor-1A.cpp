#include <bits/stdc++.h>
 
using namespace std;
#define int long long
 
int32_t main() {
    int n;
    cin >> n;
    int dp[n+1];
    int cnt[n+1];
    memset(dp, 0,sizeof(dp));
    memset(cnt, 0,sizeof(cnt));
    for (int i = 1; i <= n; i++) {
        int tes;
        cin >> tes;
        if(tes<=i){
            cnt[i-tes]++;
            dp[i] = max(dp[i-1], dp[i-tes] + cnt[i-tes]);
            
        }else{
            dp[i] = dp[i-1];
        }
        //cout << dp[i] << endl;
    }
    cout << n-dp[n] << endl;
}
