#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,x;
    cin >> n >> x;
    map<int,vector<string>> mp;
    for (int i = 0; i < n; i++) {
        string tes;
        cin >> tes;
        mp[abs(stoll(tes) - x)].pb(tes);
    }
    for(auto& it : mp){
        sort(it.second.begin(), it.second.end());
        for(auto itt : it.second){
            cout << itt << endl;
        }
        break;
    }


    return 0;
}
