#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
struct myComp {
    bool operator()(
        pair<int, int> &a,
        pair<int, int> &b)
    {
        if(a.first < b.first){
            return true;
        }else if(a.first > b.first){
            return false;
        }else{
            return a.second > b.second;
        }
        return true;
    }
};
int32_t main() {
    int n,m;
    cin >> n >> m;
    int ans = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, myComp> pq;
    for (int i = 1; i <= n; i++) {
        int a,b;
        cin >> a >> b;
        pq.push({b,a});
    }
    multiset<int> a;
    for (int i = 0; i < m; i++) {
        int tes;
        cin >> tes;
        a.insert(tes);
    }
    
    while(!pq.empty() and !a.empty()){
        pair<int,int> cur = pq.top();
        auto it = a.lower_bound(cur.se);
        if(it!=a.end()){
            a.erase(it);
            ans+=cur.fi;
        }
        pq.pop();

    }
    cout << ans << endl;
    return 0;
}
