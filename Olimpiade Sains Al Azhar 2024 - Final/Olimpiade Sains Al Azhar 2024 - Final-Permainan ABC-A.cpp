#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
ll a;
ll count(){

    for (ll i = 1; i <= (a/4 * 2) + 2; i+=2) {
        ll bf = i;
        ll nex = i*2;
        while(nex<a){
            ll temp = nex;
            nex+=bf;
            bf=temp;
            if(nex==a) return bf;
            
        }
        

    }
    return -1;
}
int32_t main() {
    // 5 10 15 25
    // 
    cin >> a;
    a&1 ? cout << count() : cout << a/2;
    cout << endl;
}
