#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7; 
int32_t main() {
    string temp,y;
    cin >> temp  >> y;
    int b = stoll(temp);
    int dig = temp.size();
    int n = y.size();
    int dp[n];
    dp[0] = 1;
    for (int i = 0; i < n; i++) {
        if(y[i]-'0' >= b){
            cout << 0 << endl;
            exit(0);
        }
        if(i > 0) dp[i] = dp[i-1];
        string num = "";
        num+=y[i];
        int prev = -1;
        for (int j = i - 1;j >= 0 and j >= i - dig + 1; j--) {
            num+=y[j];
            string tempp = num;
            reverse(tempp.begin(), tempp.end());
            int tes = stoll(tempp);
            if(tes != prev and tes < b and tes >= 10){
                if(j - 1 >= 0)dp[i]+=dp[j-1]%MOD;
                else dp[i]+=1;
                prev = tes;
            }
        }
        dp[i]%=MOD;
    }
    cout << dp[n-1] << endl;
}
