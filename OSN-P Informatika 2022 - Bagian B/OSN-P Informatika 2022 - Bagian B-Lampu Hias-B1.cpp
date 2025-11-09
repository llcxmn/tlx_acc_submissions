#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll p,q,r,n,tes;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> p >> q >> r >> n;

    for(int i=0;i<n;i++){
        cin >> tes;
        if(tes%p==0 and tes%q==0 and tes%r==0) cout << "YA" << endl;
        else cout << "TIDAK" << endl;
    }
  
    

    return 0;
}