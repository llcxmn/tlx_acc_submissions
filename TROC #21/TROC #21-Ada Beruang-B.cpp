#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    ll n,d;
    cin >> n >> d;
    ll b[n];
    unordered_map<ll,int> a;
    for (int i = 0; i < n; i++) {
        ll tes;
        cin >> tes;
        b[i] = tes;
        a[tes]++;
    }
    ll ans = 0;
    for (int i = 0; i < n; i++) {
        if(a[b[i]+d]) ans++;
    }
    cout << ans <<endl;

}
