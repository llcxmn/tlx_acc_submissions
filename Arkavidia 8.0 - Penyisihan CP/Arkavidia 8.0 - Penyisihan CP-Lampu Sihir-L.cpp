#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int32_t main() {


    int n,k;
    cin >> n >> k;
    int ans = 1e18 + 5;
    while(n--){
        int tes;
        cin >> tes;
        if(tes > k){
            ans = min(tes - k, ans);
        }else{
            int cur = k;
            int cnt = 0;
            while(tes < cur){
                cur>>=1;
                cnt++;
            }
            ans = min(ans, cnt + tes - cur);
        }    
    }
    cout << ans << endl;


    return 0;
}
