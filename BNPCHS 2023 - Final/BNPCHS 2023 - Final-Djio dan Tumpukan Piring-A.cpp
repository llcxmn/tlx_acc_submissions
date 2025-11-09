#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    int ans = -1;
    cin >> n;
    for(int i = 0; i < n; i++){
        int tes;
        cin >> tes;
        ans = max(tes, ans);
    }
    cout << ans << endl;


    return 0;
}
