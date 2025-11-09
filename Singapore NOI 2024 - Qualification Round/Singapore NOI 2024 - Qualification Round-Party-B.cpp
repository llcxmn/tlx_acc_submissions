#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a.rbegin(), a.rend());
    int ans = 0;
    for(int i = 0; i < n / 2 + (n & 1); i++){
        if(a[i] < 0) break;
        ans += a[i];
        
    }
    cout << ans << endl;
    
}
