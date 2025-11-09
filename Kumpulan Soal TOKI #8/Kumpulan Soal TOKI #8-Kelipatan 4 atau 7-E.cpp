#include <bits/stdc++.h>


using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;
const int maxn = 1e6 + 2e3;

signed main(){

    vector<int> pre(maxn);
    pre[0] = 0;
    for(int i = 1; i <= 1e6 + 1e3; i++){
        pre[i] = pre[i - 1];
        if((i % 7 == 0) or (i % 4 == 0)) pre[i] += i;
    }
    int t;
    cin >> t;
    while(t--){
        int x;
        cin >> x;
        cout << pre[x] << endl;
    } 


}
