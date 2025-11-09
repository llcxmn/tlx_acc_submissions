#include <bits/stdc++.h>
using namespace std;
#define int long long


int32_t main() {
    int n, m, k;
    cin >> n >> m >> k;
    int a[m];
    for(int i = 0; i < m; i++) cin >> a[i];
    sort(a, a + m);
    int l = 0, r = n;
    while(l < r){
        int mid = l + (r - l) / 2;
        int cnt = 1;
        int pos = a[0] + mid;
        for(int i = 1; i < m; i++){
            if(abs(pos - a[i]) > mid) {
                cnt++;
                pos = a[i] + mid;
            }
        }
        if(cnt <= k) {
            r = mid;
        }else l = mid + 1;
    }
    cout << l << endl;
}
