#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

int32_t main(){
    int n;
    cin >> n;
    int cur = 0;
    int p = -1;
    int ans = 0;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        if(x < p) cur = 0;
        ans += ++cur;
        p = x;
    }
    cout << ans << endl;
}
