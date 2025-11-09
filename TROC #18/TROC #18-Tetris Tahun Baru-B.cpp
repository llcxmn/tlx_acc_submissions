#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    if(n==1) cout << 0;
    else if(n&1) cout << n*n-1;
    else cout << n*n;
    cout << endl;
}
