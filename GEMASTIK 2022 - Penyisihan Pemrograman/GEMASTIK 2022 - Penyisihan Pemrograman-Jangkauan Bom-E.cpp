#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int x,y;
    cin >> x >> y;
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        int a,b;
        cin >> a >> b;
        arr[i] = abs(x - a)*abs(x - a) + abs(y - b)*abs(y - b);
    }
    sort(arr, arr+n);
    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        int r;
        cin >> r;
        r = r * r;
        int ans = upper_bound(arr, arr+n, r) - arr;
        cout << ans << endl;
    }


    return 0;
}
