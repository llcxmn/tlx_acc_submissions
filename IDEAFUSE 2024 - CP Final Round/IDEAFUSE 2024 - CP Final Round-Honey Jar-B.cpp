#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
signed main() {


    int n,k;
    scanf("%lld%lld", &n, &k);
    int a[n + 10];
    for(int i = 1; i <= n; i++) scanf("%lld",&a[i]);
    vector<vector<int>> last(n + 10, vector<int>(110, -1));
    vector<vector<int>> pref(n + 10, vector<int>(110, 0));
    for(int i = 1; i <= n; i++){
        pref[i] = pref[i - 1];
        last[i] = last[i-1];
        last[i][a[i]] = i;
        pref[i][a[i]]++;
    }
    // ganti ide
    // lawaks malah binser
    // anggap r posisi akhir
    int ans = 0;
    for(int r = k; r <= n; r++){
        int l = 1;
        while(l <= r){
            bool ok = 1;
            int tempp = l;
            for(int i = 0; i <= 100; i++){
                int temp = pref[r][i] - pref[l - 1][i];
                if(temp > 0 and temp < k){
                    tempp = max(tempp,last[r][i] + 1);
                    ok = 0;
                }
            }
            if(ok) break;
            l = tempp;
        }
        ans = max(ans, r - l + 1);
    }
    cout << ans << endl;





    return 0;
}
