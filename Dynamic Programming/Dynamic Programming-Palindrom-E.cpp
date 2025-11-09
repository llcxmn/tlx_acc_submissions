#include <bits/stdc++.h>
using namespace std;
#define ll long long

string s;

int main(){
    ll a;
    cin >> a;
    while(a--){
        cin >> s;
    ll pan = s.length();
    ll dp[pan+1][pan+1];
    memset(dp, 0 ,sizeof(dp));
    for(int i=0;i<pan;i++){
        dp[i][i] = 1;
    }
    for(int i=2;i<=pan;i++){
        for(int j=0;j<pan-i+1;j++){
            ll r = j+i-1;
            if(s[j]== s[r] and i == 2) dp[j][r] = 2;
            else if(s[j]==s[r]) dp[j][r] = dp[j+1][r-1] + 2;
            else dp[j][r] = max(dp[j+1][r], dp[j][r-1]);
        }
    }
    cout << dp[0][pan-1] << endl;
    }
}