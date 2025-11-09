#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int tes;
        cin >> tes;

    }
    if(n&1) cout << n;
    else cout << n+1;
    cout << endl;
    cout << 'G';
    for (int i = 0; i < n/2; i++) {
        cout << "LG";
    }
    cout << endl;
}
