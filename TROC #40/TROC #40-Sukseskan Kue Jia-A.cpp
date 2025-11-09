#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,k,x;
    cin >> n >> k >> x;
    x = abs(x);
    if(k * n >= x) cout << "YA\n";
    else cout << "TIDAK\n";


    return 0;
}
