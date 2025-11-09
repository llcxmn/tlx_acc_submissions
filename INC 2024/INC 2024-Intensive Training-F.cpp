#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

 
void solve(){
    int n,r,k;
    cin >> n >> r >> k;
    int rr = r / n;
    int kk = k / n;
    int str = 1; // - 1
    int edr = n - (r % n); // - 1
    int stk = (k % n) + 1;
    int edk = n;
    if(k % n == 0 and r % n ==0){
        cout << n * (r / n) * (k / n) << endl;
        return;
    }
    vector<int> p = {str, edr, stk, edk};
    //cout << str << " " << edr << " " << stk << " " << edk << endl;
    sort(p.begin(), p.end());
    //for(auto it : p) cout << it << " ";
    //cout << endl;
    int ans = 0;
    if(stk - 1 < edr + 1){
        ans += (k % n) * (kk + 1) * (rr);
        ans += (edr - stk + 1) * (kk) * (rr);
        ans += (n - edr) * (rr + 1) * (kk);
    }else{
        ans += edr * (rr) * (kk + 1);
        ans += (stk  - 1 - (edr + 1) + 1) * (kk + 1) * (rr + 1);
        ans += (n - stk + 1) * (kk) * (rr + 1);
    }

    cout << ans << endl;
}

int32_t main(){

    int t=1;
    cin >> t;
    while(t--) solve();

    return 0;
}
