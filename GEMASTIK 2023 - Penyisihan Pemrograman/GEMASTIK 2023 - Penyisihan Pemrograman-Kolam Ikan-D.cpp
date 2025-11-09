#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
int n,k,b;
int h[1000001];
int rep[100001];

int find(int x){
    if(rep[x]==x) return x;
    rep[x] = find(rep[x]);
    return rep[x];
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto started = chrono::high_resolution_clock::now();

    cin >> n >> k >> b;
    for (int i = 1; i <= n; i++) {
        cin >> h[i];
        rep[i] = i;
    }
    for (int i = 1; i <= k; i++) {
        int p,q;
        cin >> p >> q;
        rep[find(p)] = find(q);
    }
    int ans = 0;
    int temp = 1e18;
    int idx;
    vector<int> mini(n+1, 1e18);
    for (int i = 1; i <= n; i++) {
        find(i);
        mini[rep[i]] = min(mini[rep[i]], h[i]);
        if(h[i] < temp){
            temp = h[i];
            idx = i;
        }
    }
    map<int,int> tes;
    for (int i = 1; i <= n; i++) {
        tes[rep[i]]++;
    }
    vector<pair<int,int>> v;
    for(auto it : tes){
        //cout << it.fi << " " << it.se << " <== map\n";
        int fi = it.se * mini[rep[it.fi]];
        int se = mini[rep[it.fi]];
        if(rep[it.fi] == rep[idx]){
            ans += temp * it.se;
            continue;
        }
        v.pb({fi,se});
    }
    sort(v.rbegin(), v.rend());
    for(auto it : v){
        if(b){
            b--;
            ans += temp * (it.fi/it.se);
        }else{
            ans += it.fi;
        }
    }
    cout << ans << endl;
    




    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
