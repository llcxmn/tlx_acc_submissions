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
    n = 3 * n;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);
    int ans;
    int j = n - 2;
    for(int i = 0; i < n; i++){
        if(i < j) ans = a[j];
        j -= 2;
    }
    cout << ans << endl;


    return 0;
}
