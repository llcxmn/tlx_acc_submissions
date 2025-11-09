#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll a;


int main(){
    cin >> a;
    ll dp[a+1];
    memset(dp, 0 ,sizeof dp);
    for(ll i=1;i<=a;i++) dp[i] = max(i, dp[i/2] + dp[i/3] + dp[i/4]);
    cout << dp[a];
         
}