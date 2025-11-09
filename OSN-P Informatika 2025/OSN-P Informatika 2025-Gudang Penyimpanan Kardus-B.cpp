#include <bits/stdc++.h>
using namespace std;

#define int long long


signed main(){
    int n, p, l;
    cin >> n >> p >> l;
    int ll = 1, rr = 2e9;
    while(ll < rr){
        int mid = ll + (rr - ll) / 2;
        if(n <= (mid / p) * (mid / l)) rr = mid;
        else ll = mid + 1;
    }
    cout << ll << endl;

}

