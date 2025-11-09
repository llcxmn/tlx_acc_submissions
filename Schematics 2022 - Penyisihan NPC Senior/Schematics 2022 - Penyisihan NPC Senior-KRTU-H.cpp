#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MOD = 1e9 + 7;

int32_t main() {
    int q;
    cin >> q;
    while(q--){
        int x;
        cin >> x;
        cout << (1ll + ((x - 1)* (x - 1))) % MOD << endl;
    }
}
