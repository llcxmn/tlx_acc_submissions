#include <bits/stdc++.h>
using namespace std;
#define ll long long



int main(){
    int n,m;
    vector <int> tes;
    cin >> n >>m;
    int w[m+100], h[m+100];
    int dp[m+100][n+100];
    for(int i=1;i<=m;i++)cin >> w[i] >> h[i];
    memset(dp, 0, sizeof(dp));
    for(int i=m;i>=1;i--){
        for(int j=0;j<=n;j++){
            dp[i][j] = dp[i+1][j];
            if(j>=w[i]) dp[i][j] = max(dp[i][j],dp[i+1][j-w[i]]+h[i]);
        }
    }

    
    int minn = n;
    for(int i=n;i>=1;i--){
        if(dp[1][i] == dp[1][n]) minn = i;
    }
    for(int i=1;i<=m;i++){
        if(dp[i][minn] == dp[i+1][minn-w[i]]+h[i]){
            tes.push_back(i);
            minn-=w[i];
        }
    }
    sort(tes.begin(), tes.end());
    
    for(auto i : tes) cout << i << endl;
         
}
