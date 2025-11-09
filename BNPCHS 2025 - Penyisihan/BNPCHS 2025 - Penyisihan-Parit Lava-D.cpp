#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n, m, k;
    cin >> n >> m >> k;
    int pref[n + 1][m + 1];
    priority_queue<array<int,3>> pq;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++){
            cin >> pref[i][m - j + 1];
            if(j == m){
                pq.push({(m - 1) * pref[i][m - j + 1], i, 1});
            }
        }
        pref[i][0] = 0;
        for(int j = 1; j <= m; j++){
            pref[i][j] = (m - j) * pref[i][j] + ((m - j) * pref[i][j - 1] / (m - j + 1));
            //cout << pref[i][j] << ' ';
        }
        //cout << endl;

    }
    int ans = 0;
    for(int i = 1; i <= n * m - k; i++){
        auto[a, b, c] = pq.top();
        //cout << a << ' ' << b << ' ' << c << endl;
        pq.pop();
        ans += a;
        if(c + 1 <= m) pq.push({pref[b][c + 1] - pref[b][c], b, c + 1});
    }
    cout << ans << endl;
    

    

}
