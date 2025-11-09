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
    int n,q;
    cin >> n >> q;
    vector<int> a;
    vector<int> prefsum;
    vector<int> sufsum;
    int pref = 0;
    for (int i = 0; i < n; i++) {
        int tes;
        cin >> tes;
        a.pb(tes);
    }
    sort(a.begin(),a.end());
    for (int i = 0; i < n; i++) {
        pref+=a[i];
        prefsum.pb(pref);
    }
    for (int i = 0; i < n; i++) {
        sufsum.pb(pref);
        pref-=a[i];
    }



    for (int i = 0; i < q; i++) {
        int l,r,ans=0;
        cin >> l >> r;
        auto it = lower_bound(a.begin(),a.end(),l);
        auto it1 = upper_bound(a.begin(),a.end(),r);
        if(it!=a.end() and it!=a.begin()) {it--;ans+=abs((it-a.begin()+1)*l - prefsum[it-a.begin()]);}
        else if(it==a.end()) ans+=abs(n*l - sufsum[0]);
        if(it1!=a.begin() and it!=a.end())ans+=abs((n-(it1-a.begin()))*r - sufsum[it1-a.begin()]);
        else if(it1==a.begin()) ans+=abs(n*r - sufsum[0]);
        cout << ans << endl;

    }
    return 0;
}
