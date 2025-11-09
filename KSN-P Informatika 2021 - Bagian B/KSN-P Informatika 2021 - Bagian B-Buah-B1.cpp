#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n,a,b;
ll fpb(ll a1, ll b1){
    if(b1==0) return a1;
    return fpb(b1,a1%b1);
}
int main() {
    cin >> n >> a >> b;
    ll kpk = a*b/fpb(a,b);
    cout << kpk/a + kpk/b << endl;
    return 0;
}