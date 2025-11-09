#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int a,b,c;
    scanf("%lld%lld%lld", &a, &b, &c);
    cout << min(a,min(b,c)) << endl;


    return 0;
}
