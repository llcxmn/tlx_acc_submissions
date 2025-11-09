#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    ll n,q,z=0,x=0;
    cin >> n >> q;
    for (ll i = 0; i < q; i++) {
        ll a,b,c;
        cin >> a >> b >>c;
        if(a==1){
            z+=c;
            if(b==n) x-=c;
        }else {
            x+=c;
            if(b==n) z-=c;
        }
    }
    cout << max(abs(z),abs(x)) << endl;
}
