#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e4 + 5;
int par[maxn];

int find(int x){
    if(par[x] == x){
        return x;
    }
    par[x] = find(par[x]);
    return par[x];
}
int32_t main() {


    int n,m;
    cin >> n >> m;
    int a[n + 1];
    for (int i = 0; i < n; i++) {
        par[i + 1] = i + 1;
        cin >> a[i + 1];
    }
    for (int i = 0; i < m; i++) {
        int a,b;
        cin >> a >> b;
        par[find(a)] = find(b);
    }
    map<int,int> mp;
    for (int i = 1; i <= n; i++) {
        find(i);
        mp[par[i]] += a[i];
    }
    vector<int> temp;
    for(auto it : mp){
        temp.pb(it.second);
    }
    sort(temp.rbegin(), temp.rend());
    int ans = 0;
    int k = 1;
    for(auto it : temp){
        ans += it*k;
        k++;
    }
    cout << ans << endl;


    return 0;
}
