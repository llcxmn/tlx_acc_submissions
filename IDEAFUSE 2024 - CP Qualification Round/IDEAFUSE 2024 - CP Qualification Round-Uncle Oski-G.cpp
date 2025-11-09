#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int y;
void solve(){
    int n;
    cin >> n;
    int mx = 1e18;
    int sum = 0;
    for(int i = 0; i < n; i++){
        int tes;
        cin >> tes;
        mx = min(mx, tes);
        sum+= tes;
    }
    cout << "Case #" << y << ": " << sum - mx*n << endl;

}

int32_t main(){

    int t=1;
    cin >> t;
    for(y = 1; y <= t; y++)solve();

    return 0;
}
