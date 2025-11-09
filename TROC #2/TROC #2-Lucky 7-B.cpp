#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    if(n&1){
        cout << n/2 << endl;
        for (int i = 0; i < n/2 - 1; i++) {
            cout << 2 << " ";
        }
        cout << 3;
    }else {
        cout << n/2 + 1 << endl;
        cout << "1 1 ";
        for (int i = 0; i < n/2 - 1; i++) {
            cout << 2 << " ";
        }
    }
    cout << endl;

}
