#include <bits/stdc++.h>
using namespace std;

#define int long long


int n, p, q;
unordered_map<int,int> mp;
int f(int x){
    if(x < 3) return x;
    if(mp[x]) return mp[x];
    int res = x;
    res = min(res, f(x / 2) + p + (x % 2));
    res = min(res, f(x / 3) + q + (x % 3));
    mp[x] = res;
    return res;
}
signed main(){
    cin >> n >> p >> q;
    for(int i = 1; i <= n; i++){
        int x;
        cin >> x;
        cout << f(x) << endl;
    }
}
