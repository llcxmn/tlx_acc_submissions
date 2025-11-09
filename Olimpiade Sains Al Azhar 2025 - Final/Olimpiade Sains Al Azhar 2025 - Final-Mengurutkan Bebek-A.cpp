#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

const int MOD = 1e9 + 7;

int32_t main(){
    int a[3];
    set<int> b;
    for(int i = 0; i < 3; i++) cin >> a[i], b.insert(a[i]);
    int ans = 0;
    if(a[0] > a[1]){
        ans++;
        swap(a[0], a[1]);
    }
    int up = upper_bound(a, a + 2, a[2]) - a;
    ans += 2 - (up);
    if(b.size() == 3) cout << ans << endl;
    else cout << -1 << endl;
}
