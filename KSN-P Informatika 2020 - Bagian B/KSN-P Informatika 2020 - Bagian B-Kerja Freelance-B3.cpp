#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
const ll sz = 1e5;
struct tes{
    int s,e,p;
} arr[sz];

bool cons(const tes &a, const tes &b){
    return a.e < b.e;
}
int32_t main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i].s >> arr[i].e >> arr[i].p;
    }
    sort(arr,arr+n,cons);
    ll ans = 0;
    stack <int> q;
    ll dp[15000];
    memset(dp,0,sizeof(dp));
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        ll maxi = 0;
        for (int j = i-1; j >= 0; j--) {
            if(arr[i].s>arr[j].e) maxi = max(maxi,dp[arr[j].e]);
        }
        ll temp = arr[i].p + maxi;
        dp[arr[i].e] = max(temp,dp[arr[i].e]);
        ans = max(dp[arr[i].e],ans);
    }
    cout << ans << endl;

}
