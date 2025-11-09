#include <bits/stdc++.h>
using namespace std;

#define int long long
const int maxn = 2e5 + 5;
bool has[maxn] = {0};

signed main(){
    int n;
    cin >> n;
    vector<int> a;
    int m = 0;
    int cnt2 = 0;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        if(x != 2) a.push_back(x);
        else cnt2++;
        m += x;
    }
    if(m & 1){
        cout << "NO\n";
        return 0;
    }
    m >>= 1;
    m -= cnt2;
    bool ok = 0;
    if(m == 0) ok = 1;
    for(int i = 0; i <= cnt2 and !ok; i++){
        if(i > 0){
            a.push_back(2);
            m++;
        }
    
        vector<int> dp(m + 1, 1e9);
        dp[0] = 0;
        for(int i = 0; i < n; i++){
            for(int j = m; j >= 0; j--){
                if(j - a[i] >=0) dp[j] = min(dp[j], dp[j - a[i]] + 1);
            }
        }
        ok = (dp[m] < 1e9);
    }
    cout << (ok ? "YES" : "NO") << endl;
}
