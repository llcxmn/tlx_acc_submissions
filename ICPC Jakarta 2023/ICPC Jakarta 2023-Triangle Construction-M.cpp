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
    int sum = 0, m = -1, a;
    for(int i = 0; i < n; i++){
        cin >> a;
        m = max(a, m);
        sum += a;
    }
    if(m > 2 * (sum - m)) printf("%lld\n", sum - m);
    else printf("%lld\n", sum / 3);


    return 0;
}
