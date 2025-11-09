#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    ll n,x;
    cin >> n;
    priority_queue<ll> stk;
    for (int i = 1; i <= n; i++) {
        int a;
        cin >> a;
        if(a==1){
            cin >> x;
            stk.push(x);
        }else if(a==2){
            cout << stk.top() << endl;
        }else{
            stk.pop();
        }
    }
}
