#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

vector<vector<int>> mul(vector<vector<int>> l ,vector<vector<int>> r){
    vector<vector<int>> res;
    for (int i = 0; i < l.size(); i++) {
        res.push_back({});
        for (int j = 0; j < r[0].size(); j++) {
            int sum = 0;
            for (int k = 0; k < l[i].size(); k++) {
                sum += (l[i][k] * r[k][j]) % MOD;
                sum %= MOD;
                sum += MOD;
                sum %= MOD;
            }
            res.back().push_back(sum);
        }
    }
    return res;
    
}
template<typename T>
int binpow(T a, int b) {
    T ans = {{11},{3}};
    while (b) {
        if (b & 1) {
            ans = mul(a, ans);
        }
        a = mul(a,a);
        b >>= 1;
    }
    return ans[0][0];
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto started = chrono::high_resolution_clock::now();

    
    int n;
    cin >> n;
    if(n&1){
        cout << 0 << endl;
        exit(0);
    }
    n>>=1;
    if(n < 3){
        if(n==2) cout << 11 << endl;
        else cout << 3 << endl;
        exit(0);
    }
    n-=2;
        vector<vector<int>> v = {{4,-1},{1,0}};
        int ans = binpow<vector<vector<int>>>(v,n);
    
    cout << ans%MOD << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
