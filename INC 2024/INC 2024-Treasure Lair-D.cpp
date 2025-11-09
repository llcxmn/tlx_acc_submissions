#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int n,m;

bool f(int x, int y){
    if(x >= 1 and x <= n and y >=1 and y <= m) return 1;
    else return 0;
} 
int32_t main() {


    cin >> n >> m;
    string a[n];
    for(int i = 0; i < n; i++) cin >> a[i];
    int pp[n + 1][m + 1];
    memset(pp, 0,sizeof(pp));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int ii = i + 1;
            int jj = j + 1;
            pp[ii][jj] = pp[ii - 1][jj] + pp[ii][jj - 1] + (a[i][j] - '0') - pp[ii-1][jj - 1];
        }
    }
    int q;
    cin >> q;
    while(q--){
        int r,c,k;
        cin >> r >> c >> k;
        pair<int,int> fi, up, dw, cr;
        fi.first = r;
        fi.second = c;
        up.first = r - 1;
        up.second = c;
        dw.first = r;
        dw.second = c - 1;
        cr.first = r - 1;
        cr.second = c - 1;
        int cur = 0;
        int lay = 0;
        int ans = 0;
        while(1){
            int temp = pp[fi.first][fi.second] + pp[cr.first][cr.second] - pp[up.first][up.second] - pp[dw.first][dw.second];
            if(temp >= k){
                ans += (k - cur) * lay;
                break;
            }
            ans += (temp - cur) * lay;
            lay++;
            cur = temp;
            if(fi.first + 1 <= n)fi.first++;
            if(fi.second + 1 <= m) fi.second++;
            if(up.first - 1 >= 0)up.first--;
            if(up.second + 1 <= m)up.second++;
            if(dw.first + 1 <= n)dw.first++;
            if(dw.second - 1 >= 0)dw.second--;
            if(cr.first - 1 >= 0)cr.first--;
            if(cr.second - 1 >= 0)cr.second--;
        }
        cout << 2 * ans << endl;

    }



    return 0;
}
