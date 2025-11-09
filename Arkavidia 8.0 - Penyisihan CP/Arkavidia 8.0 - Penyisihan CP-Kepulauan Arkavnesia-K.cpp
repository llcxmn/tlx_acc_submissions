#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e5 + 5;
int n,m,q;
int h[maxn];
int par[maxn];

int f(int x){
    if(x == par[x]) return par[x];
    par[x] = f(par[x]);
    return par[x];
}

int32_t main() {

    cin >> n >> m >> q;
    for(int i = 1; i <= n; i++) cin >> h[i], par[i] = i;
    for(int i = 1; i <= m; i++){
        int a,b;
        cin >> a >> b;
        par[f(a)] = f(b);
    }
    for(int i = 1; i <= n; i++) f(i);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq[n + 1];
    for(int i = 1; i <= n; i++){
        pq[f(i)].push({h[i], i});
    }
    while(q--){
        int t;
        cin >> t;
        if(t == 1){
            int a,b;
            cin >> a >> b;
            h[a] = b;
            pq[f(a)].push({h[a], a});
            while(1){
                pair<int,int> cur = pq[f(a)].top();
                if(cur.first != h[cur.second]){
                    pq[f(a)].pop();
                    pq[f(a)].push({h[cur.second], cur.second});
                }else break;
            }
        }else{
            int a,b;
            cin >> a >> b;
            if(f(a) == f(b)) cout << 0 << endl;
            else{
                pair<int,int> fi = pq[f(a)].top();
                pair<int,int> se = pq[f(b)].top();
                cout << fi.first+se.first << endl;
            }
        }
    }
    return 0;
}
