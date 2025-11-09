#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

int32_t main(){
    
    int n;
    cin >> n;
    int pref[n + 1];
    pref[0] = 0;
    int ans = -1e18;
    int x;
    for(int i = 1; i <= n; i++){
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }
    for(int i = 1; i <= n; i++){
        ans = max(ans, pref[i - 1] * (pref[i] - pref[i - 1]) + pref[n] - pref[i]);
    }
    cout << max(ans, pref[n]) << endl;
    
    
}
