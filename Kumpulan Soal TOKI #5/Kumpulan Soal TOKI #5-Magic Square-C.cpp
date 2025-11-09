#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << n * n * (n * n + 1) / 2 / n << endl;
    }
}
