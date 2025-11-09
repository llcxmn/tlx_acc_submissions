#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,p,x;
    cin >> n >> p >> x;
    int pref[n + 1];
    pref[0] = 0;
    for(int i = 1; i <= n; i++){
        int tes;
        cin >> tes;
        pref[i] = tes + pref[i - 1];
        //cout << pref[i] << " ";
    }
    int ans = 1e18;
    if(p >= x) ans = p;
    for(int i = 0; i <= n; i++){
        int temp = (x - pref[i] - p) / pref[n];
        if(temp < 0) continue;
        if(p + temp * pref[n] + pref[i] >= x){
            temp = p + temp * pref[n] + pref[i];
        }else{
            if(pref[n] >= 0) temp = p + (temp + 1) * pref[n] + pref[i];
            else if(temp >= 1) temp = p + (temp - 1) * pref[n] + pref[i];
            else continue;
        }
        ans = min(ans, temp);
    }
    if(ans != 1e18)cout << ans << endl;
    else cout << -1 << endl;

    return 0;
}
