#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {

    int r,c;
    cin >> r >> c;
    int n;
    cin >> n;
    int rad[n + 10], col[n + 10], l[n + 10], rr[n + 10];
    for(int i = 1; i <= n; i++){
        cin >> l[i] >> rr[i] >> rad[i] >> col[i];
    }
    int arr[r + 10][c + 10];
    for(int i = 1; i <= r; i++){
        for(int j = 1; j <= c; j++){
            for(int k = 1; k <= n; k++){
                int fi = abs(l[k] - i);
                fi = fi * fi;
                int se = abs(rr[k] - j);
                se = se * se;
                if(fi + se <= rad[k] * rad[k]) arr[i][j] = col[k];
            }
        }
    }
    for(int i = 1; i <= r; i++){
        for(int j = 1; j <= c; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
