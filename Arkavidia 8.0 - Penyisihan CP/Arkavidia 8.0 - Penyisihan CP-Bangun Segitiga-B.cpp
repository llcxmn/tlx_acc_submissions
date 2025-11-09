#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    cin >> n;
    map<int, int> mp;
    for(int i = 1; i <= n; i++){
        int a,b;
        cin >> a >> b;
        mp[a]++;
    }
    
        int ans = 0;
        for(auto it : mp){
            ans += (n - it.second) * it.second;
        }
        cout << ans / 2 << endl;


    return 0;
}
