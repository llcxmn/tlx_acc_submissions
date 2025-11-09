#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int r[4] = {1,0,-1,0};
int rr[4] = {0,1,0,-1};

int32_t main() {

    vector<pair<int,int>> v(1e5 + 5);
    v[0].first = 0;
    v[0].second = 0;
    int piv = 0;
    int cnt = 1;
    int cur = 0;
    for (int i = 1; i < 1e5 + 5; i++) {
        v[i].first = v[i-1].first + r[piv%4];
        v[i].second = v[i-1].second + rr[piv%4];
        cur++;
        //cout << cur << " " << cnt << " " << piv << endl;
        if(cur == cnt){
            cur = 0;
            cnt++;
            piv++;
        }
    }
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int tes;
        cin >> tes;
        cout << v[tes].fi << " " << v[tes].se << endl;
        
    }


    return 0;
}
