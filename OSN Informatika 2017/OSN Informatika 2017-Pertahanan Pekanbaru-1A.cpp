#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    string s;
    cin >> s;
    ll n,sd,sm;
    cin >> n >> sd >> sm;
    priority_queue<int> stk;
    ll ans = 0;
    for (int i = 1; i <= n-1; i++) {
        ll p,k,l;
        cin >> p >> k >> l;
        while(sd<p and !stk.empty()){
            ans-=stk.top();
            stk.pop();
            sd++;
        }
        if(sd<p){
            cout << -1 << endl;
            exit(0);
        }
        if(l<=k){
            sd++;
            ans += l;
        }else{
            stk.push(k-l);
            ans+=k;
        }
    }
    while(sd<sm and !stk.empty()){
        ans-=stk.top();
        stk.pop();
        sd++;
    }
    if(sd<sm){
        cout << -1 << endl;
    }else{
        cout << ans << endl;
    }

}
