#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,m;
    cin >> n >> m;
    int pref[n + 1][m + 1];
    memset(pref, 0,sizeof(pref));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cin >> pref[i][j];
            pref[i][j] += pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1];
        }
    }
    int ans = 1e18;
    for(int i = 1; i < m; i++){
        for(int j = i + 1; j <= m - 1; j++){
            int temp[3];
            temp[0] = pref[n][i];
            temp[1] = pref[n][j] - pref[n][i];
            temp[2] = pref[n][m] - pref[n][j];
            sort(temp, temp + 3);
            ans = min(ans, temp[2] - temp[0]);
        }
    }
    cout << ans << endl;

    return 0;
}
