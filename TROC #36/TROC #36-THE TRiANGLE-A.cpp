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
    if(a  > b) swap(a,b);
    if(b > c) swap(b,c);
    cout << max(0ll, c - (a+b) + 1) << endl;


    return 0;
}
