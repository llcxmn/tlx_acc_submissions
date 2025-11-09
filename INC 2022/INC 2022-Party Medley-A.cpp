#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {

    int n,m;
    cin >> n >> m;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);
    int se = 0;
    int fi = -1;
    for(int i = 2; i < n; i++){
        int up = i - (upper_bound(a, a + n,  a[i] - m - 1) - a) ;
        //cout << a[i] << " " << up << endl;
        se += (up * (up - 1) / 2);
        if(a[i] - a[i - 2] <= m){
            fi = a[i] + a[i - 1] + a[i - 2];
        }
    }
    if(fi != -1)cout << se << " " << fi << endl;
    else cout << -1 << endl;

    return 0;
}
