#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto started = chrono::high_resolution_clock::now();

    int n;
    cin >> n;
    vector<pair<int,int>> v;
    for (int i = 0; i < n; i++) {
        int a,b;
        cin >>a >> b;
        v.pb({a,b});
    }
    sort(v.rbegin(), v.rend());
    int maxx = v[0].se;
    int ans =  1;
    for (int i = 1; i < n; i++) {
        if(v[i].se > maxx){
            ans++;
            maxx = v[i].se;
        }
    }
    cout << ans << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
