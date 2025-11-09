#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int a,b,c,d;
    cin >> a >> b >> c >> d;
    int ans = 0;
    ans += a/3;
    if(a%3 != 0){
        ans++;
        if(b == 0 and c) c = max(c - 3 + (a % 3), 0ll);
        else if(b == 0 and d) d = max(d - 3 + (a % 3), 0ll);
    }
    a = 0;
    ans += b/3;
    if(b % 3 != 0){
        ans++;
        if(c == 0){
            d = max(d - 3 + (b % 3), 0ll);
        }
        else c = max(c - 3 + (b%3), 0ll);
    }
    b = 0;

    ans += c/3;
    if(c % 3 != 0){
        ans++;
    }
    c = 0;


    ans += d/3 + (d % 3 != 0);
    cout << ans << endl;


    return 0;
}
