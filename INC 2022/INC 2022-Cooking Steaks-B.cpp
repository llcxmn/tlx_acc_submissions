#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    cin >> n;
    int pref[n+ 1];
    pref[1] = 0;
    for(int i = 1; i <= n - 1; i++){
        int tes;
        cin >> tes;
        pref[i + 1] = tes + pref[i]; 
        //cout << pref[i + 1] << " ";
    }
    //cout << endl;
    int a[n + 1];
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++){
        int yy;
        cin >> yy;
        a[i] -= yy;
        //cout << a[i] << " ";
    }
    //cout << endl;
    int ans = 0;
    priority_queue<pair<int,int>> pq;
    for(int i = 1; i <= n; i++){
        if(a[i] == 0) continue;
        if(a[i] > 0){
            pq.push({i, a[i]});
        }else{
            while(a[i] < 0){
                if(pq.empty()){
                    cout << -1 << endl;
                    exit(0);
                }
                pair<int,int> cur = pq.top();
                pq.pop();
                if(cur.second > -a[i]){
                    ans += (-a[i]) * (pref[i] - pref[cur.first]);
                    pq.push({cur.first, cur.second + a[i]});
                    break;
                }else{
                    ans += cur.second * (pref[i] - pref[cur.first]);
                    a[i] += cur.second;
                }
            }
        }
    }
    cout << ans << endl;




    return 0;
}
