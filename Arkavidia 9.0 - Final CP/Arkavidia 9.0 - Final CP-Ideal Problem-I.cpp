#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int t;
    cin >> t;
    while(t--){
    int n;
    cin >> n;
    int ans = -n;
    int cur = 1;
    while(cur <= n){
        int l = cur, r = n, val = n / cur;
        while(l < r){
            int m = l + (r - l + 1) / 2;
            if(n / m == val) l = m;
            else r = m - 1;
        }
        ans += (n / cur) * (l - cur + 1);
        //cout << cur << ' ' << (n / cur) * (l - cur + 1) << endl;
        cur = l + 1;
    }
    cout << ans << endl;
}
}

