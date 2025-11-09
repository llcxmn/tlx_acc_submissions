#include <bits/stdc++.h>
using namespace std;

#define int long long
const int maxn = 2e5 + 5;
bool has[maxn] = {0};

signed main(){
    int n, ans = 0;
    cin >> n;
    while(n--){
        int x;
        cin >> x;
        if(x >= 0) has[x] = 1;
        else ans += (int)(!has[-x]);
    }
    cout << ans << endl;
}
