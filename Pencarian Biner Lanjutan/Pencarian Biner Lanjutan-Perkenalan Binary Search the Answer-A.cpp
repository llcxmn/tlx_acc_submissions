#include <bits/stdc++.h>


using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

signed main(){

    int n,x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    long double l = 0;
    long double r = 1e10;
    while(r - l > 0.001){
        long double m = (l + r) / 2;
        int cur = x; 
        for(int i = 0; i < n; i++){
            int y = ceil(a[i] / m);
            cur -= y;
        }
        if(cur >= 0) r = m;
        else l = m;
    }
    cout << setprecision(2) << fixed << l << endl;
}
