#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MOD = 1e9 + 7;

int32_t main() {
    int n, k, x;
    cin >> n >> k >> x;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    if(n == 1){
        cout << a[0] + k * x << endl;
        return 0;
    }
    sort(a, a + n);
    int l = 0, r = 1e18;
    while(l < r){
        int mid = l + (r - l + 1) / 2;
        int kk = k;
        for(int i = 0; i < n; i++){
            if(a[i] < mid){   
                kk -= (mid - a[i]) / x + ((mid - a[i]) % x != 0);
            }
            if(kk < 0) break;
        }
        if(kk >= 0) l = mid;
        else r = mid - 1;
    }
    cout << l << endl;
}
