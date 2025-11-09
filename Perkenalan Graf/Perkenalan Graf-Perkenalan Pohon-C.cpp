#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
unordered_map<string,vector<string>> adj;
unordered_map<string,bool> vis;
vector<string> ans;
bool yes = 0;
void dfs(string s1, string s2){
    if(s1==s2){
        yes = 1;
        ans.push_back(s1);
        for(auto it : ans) {cout << it << endl;}
        exit(0);
    }
    vis[s1] = 1;
    ans.push_back(s1);
    for(auto it : adj[s1]){
        if(vis[it]) continue;
        dfs(it,s2);
        ans.pop_back();
    }

}
int32_t main() {
    int n,m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        string tes,tes1;
        cin >> tes >> tes1;
        adj[tes].push_back(tes1);
    }

    string s1,s2;
    cin >> s1 >> s2;
    dfs(s1,s2);
    vis.clear();
    ans.clear();
    dfs(s2,s1);

    cout << "TIDAK MUNGKIN\n";

    
}
