#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,m,k;
    cin >> n >> m >> k;
    int p[n];
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    ll ans = min(k,n);
    for (int i = k; i < n; i++) {
       sort(p,p+i+1,greater<int>());
       ll sum = 0;
       for (int j = k; j <= i; j++) {
           sum+=p[j];
       }
       if(sum>m) break;
       ans++;
       
    }
    cout << ans << endl;
}
