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
    set<int> a;
    for (int i = 1; i <= n; i++) {
        int tes;
        cin >> tes;
        a.insert(tes);
    }
    int pv = -1, pvv = -1;
    for(auto it : a){
        if(pvv==-1){
            pvv = it;
            pv = it;
            continue;
        }else if(pv==-1){
            pv = it;
            continue;
        }
        if(it != pv+1){
            if(pv==pvv) cout << pv << ",";
            else cout << pvv << "-" << pv << ",";
            pvv = it;
            pv = it;
        }else{
            pv = it;
        }
    }
    if(pv==pvv) cout << pv;
    else cout << pvv << "-" << pv;
    cout << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
