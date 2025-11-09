#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int ans = 0;
    for(auto it : s){
        if(it != 'A') ans = (it - 'A') % 2;
    }
    cout << (ans == 0 ? "Vidia" : "Arka") << endl;
    return;
}
signed main(){
    int t;
    cin >> t;
    while(t--) solve();
}
