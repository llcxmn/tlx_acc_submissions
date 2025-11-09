#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;
int32_t main(){
    int n, x;
    cin >> n >> x;
    vector<int> dp(x + 1, 1e9);
    dp[0] = 0;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++){
        for(int j = x; j >= 0; j--){
            if(j - a[i] >= 0)dp[j] = min(dp[j], dp[j - a[i]] + 1);
        }
    }
    if(dp[x] != 1e9) cout << dp[x] << endl;
    else cout << -1 << endl;


}
