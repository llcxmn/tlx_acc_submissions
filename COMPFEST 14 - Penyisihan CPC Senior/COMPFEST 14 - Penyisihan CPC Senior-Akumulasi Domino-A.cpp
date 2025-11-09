#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    ll n,m;
    cin >> n >> m;
    if(m>1)cout << (m-1)*n << endl;
    else cout << n-1 << endl;
}
