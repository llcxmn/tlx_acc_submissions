#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;



int32_t main(){
    int n;
    cin >> n;
    int cur = 3;
    vector<int> ans;
    while(n > 0){ 
        if(n < cur){
            ans.pb(cur / 3);
            n -= cur / 3;
            cur = 3;
            continue;
        }
        cur *= 3;
    }
    reverse(ans.begin(), ans.end());
    cout << ans.size() << '\n';
    for(auto it : ans) cout << it << " ";
}
