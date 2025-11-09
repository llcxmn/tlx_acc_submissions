#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n, x, y;
    cin >> n >> x >> y;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    int ans = 0;
    for(int i = 0; i < n; i++){
        ans += min(y, a[i] * x);
    }
    cout << ans << endl;
}
