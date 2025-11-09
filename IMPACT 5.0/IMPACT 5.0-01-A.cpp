#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n;
    cin >> n;
    while(n--){
        int x;
        cin >> x;
        if(x & 1) cout << "YA\n";
        else cout << "TIDAK\n";
    }
}
