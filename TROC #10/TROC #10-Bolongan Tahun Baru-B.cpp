#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    if(n==1) cout << 0;
    else if(!n) cout << 1;
    else if(n==2) cout << 8;
    else{
        if(n&1) cout <<4;
        for (int i = 0; i < n/2; i++) {
            cout << 8;
        }
    }
    cout << endl;
}
