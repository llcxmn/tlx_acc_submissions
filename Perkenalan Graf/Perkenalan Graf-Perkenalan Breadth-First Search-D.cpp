#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n,k;
    cin >> n;
    unordered_map<string,ll> adj;
    unordered_map<string,bool>vis;
    string beg = "";
    string cek = "";
    for (int i = 1; i <= n; i++) {
        int tes;
        cin >> tes;
        beg+=to_string(tes);
        cek+=to_string(i);
    }
    cin >> k;
    queue<string> stk;
    stk.push(beg);
    vis[beg] = 1;
    adj[beg] = 0;
    ll ans = 1e9;
    while(!stk.empty()){
        string cur = stk.front();
        stk.pop();
        for (int i = 0; i < n-k+1; i++) {
            string temp = cur;
            reverse(temp.begin()+i,temp.begin()+i+k);
            if(!vis[temp]){
                stk.push(temp);
                vis[temp] = 1;
                adj[temp]=adj[cur]+1;
                if(temp==cek){
                    ans = min(ans,adj[cek]);
                    
                }
            }

        }
    }
    if(vis[cek]) cout << adj[cek] << endl;
    else cout << -1 << endl;
}
