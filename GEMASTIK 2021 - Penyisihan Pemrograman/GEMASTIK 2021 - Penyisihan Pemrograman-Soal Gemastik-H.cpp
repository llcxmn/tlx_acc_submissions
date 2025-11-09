#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

template<typename T>
T binpow(T a, T b) {
    T ans = 1;
    while (b) {
        if (b & 1) {
            ans = 1LL * ans * a % MOD;
        }
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return ans;
}
int32_t main() {


    int n;
    cin >> n;
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    int ans;
    int y = 3;
    if(a == c or b == d) ans = 2;
    else if(a == d or b == c) ans = 1;
    else{
        ans = 6;
        y++;
    }
    for (int i = y + 1; i <= n; i++) {
        ans = (ans * i) % MOD;
    }
    cout << ans << endl;


    return 0;
}
