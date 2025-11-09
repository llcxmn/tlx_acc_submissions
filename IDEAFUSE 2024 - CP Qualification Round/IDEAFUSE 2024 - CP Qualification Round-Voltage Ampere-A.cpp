#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int t;
    cin >> t;
    cout << fixed << setprecision(1);
    for(int f =1; f<=t;f++){
        int n,v,a;
        cin >> n >> v >> a;
        cout << "Case #" << f << ": Series " << (long double) n * v << " " << (long double) a << " | Parallel " << (long double) v << " " << (long double) n * a << endl; 
    }


    return 0;
}
