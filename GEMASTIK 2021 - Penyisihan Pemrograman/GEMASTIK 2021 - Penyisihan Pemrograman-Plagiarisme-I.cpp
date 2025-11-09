#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int a[8] = {1,1,1,1,-1,-1,-1,-1};
int b[8] = {1,1,-1,-1,1,1,-1,-1};
int c[8] = {1,-1,1,-1,1,-1,1,-1};

int32_t main() {


    int n,m;
    cin >> n >> m;
    int s[n][m], t[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> s[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> t[i][j];
        }
    }
    int ans = -1;
    for (int i = 0; i < m; i++) {
        
        int ii[8][n];
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < 8; k++) {
                ii[k][j] =  s[j][i]*a[k] + t[j][i]*b[k] + j*c[k];
            }
        }
        for (int j = 0; j < 8; j++) {
            sort(ii[j], ii[j] + n);
            ans = max(ans, ii[j][n-1] - ii[j][0]);
        }
    }
    cout << ans << endl;


    return 0;
}
