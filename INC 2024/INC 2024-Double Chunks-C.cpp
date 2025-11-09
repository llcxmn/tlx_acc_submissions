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
    map<pair<int,int>,bool> mp;
    int a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    map<int,int> cnt;
    for(int i = 0; i < n - 1; i++){
        if(!mp[{i,a[i] + a[i + 1]}]){
            mp[{i + 1,a[i] + a[i + 1]}] = 1;
            cnt[a[i] + a[i + 1]]++;
        }
    }
    int ans = -1;
    for(auto it : cnt) ans = max(ans, it.second);
    cout << ans << endl;

    


    return 0;
}
