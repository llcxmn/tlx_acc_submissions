#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

// linked list jeleg
// ini soal gampang kok ga kepikirannnnnnnnnnnnn
// ingpo atasi nerpes

map<int,int> nxt;
map<int,int> pre;
int32_t main() {


    int n,q;
    cin >> n >> q;
    int head;
    cin >> head;
    int prev = head;
    for (int i = 1; i < n; i++) {
        int tes;
        cin >> tes;
        pre[tes] = prev;
        nxt[prev] = tes;
        prev = tes;
    }
    pre[head] = prev;
    int last = prev;
    nxt[prev] = head;
    while(q--){
        char op;
        int x;
        cin >> op >> x;
        if(op == 'A'){
            int temp = head;
            nxt[last] = x;
            head = x;
            nxt[head] = temp;
            pre[temp] = head;
            pre[head] = last;
        }else{
            head = x;
            last = pre[head];
        }
    }
    map<int,bool> vis;
    int cur = head;
    vector<int> ans;
    while(!vis[cur]){
        vis[cur] = 1;
        ans.pb(cur);
        cur = nxt[cur];
    }
    cout << ans.size() << endl;
    for(auto it : ans) cout << it << " ";
    cout << endl;
    return 0;
}
