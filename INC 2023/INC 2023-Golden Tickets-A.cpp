#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,m,k;
    cin >> n >> m >> k;
    unordered_map<string, bool> has;
    vector <string> ans;
    for (int i = 0; i < n; i++) {
        string tes,tes1;
        cin >> tes1 >> tes;
        if(i+1<=m) has[tes] = true;
        else if(!has[tes] and k) {ans.push_back(tes1); k--; has[tes] = true;}

    }
    cout << ans.size() << endl;
    for(auto it : ans) cout << it << endl;
}
