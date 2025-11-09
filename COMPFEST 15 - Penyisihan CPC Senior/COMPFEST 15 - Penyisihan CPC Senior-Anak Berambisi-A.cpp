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
    int ans = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        int tes;
        cin >> tes;
        ans = min(ans, abs(tes));
    }
    cout << ans << endl;


    return 0;
}
