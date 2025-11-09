#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n;
    cin >> n;
    map<int, int> mp, mp2;
    int a[n], b[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];
    int m;
    cin >> m;
    for(int i = 0; i < m; i++){
        int x;
        cin >> x;
        mp[a[x - 1]]++;
    }
    for(int i = 0; i < m; i++){
        int x;
        cin >> x;
        mp2[b[x - 1]]++;
    }
    int k, ans = 0;
    cin >> k;

    for(auto[l, r] : mp){
        int to = k - l;
        ans += r * mp2[to];
    } 
    cout << ans << endl;
}
