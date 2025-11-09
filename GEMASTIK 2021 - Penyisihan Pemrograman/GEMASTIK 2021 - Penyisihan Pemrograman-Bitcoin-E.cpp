#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    cin >> n;
    int a[n + 1];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    a[n] = -1;
    int ans = 0;
    
    int p = a[0];
    for (int i = 1; i <= n; i++) {
        if(a[i] < a[i-1]){
            ans += a[i-1] - p;
            p = a[i];
        }
    }
    cout << ans << endl;


    return 0;
}
