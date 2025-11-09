#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n,m,k;
    cin >> n >> m >> k;
    if(k == n*m) cout << 0 << endl;
    else if(k % m == 0 or k % n == 0) cout << 1 << endl; 
    else{
    for(int i = 1; i < n; i++){
        int temp = k - (m * i);
        if(temp < 0 and temp % i == 0){
            cout << 2 << endl;
            exit(0);
        }
        if(temp % (n - i) == 0 and temp > 0){
            cout << 2 << endl;
            exit(0);
        }
    }
    for(int i = 1; i < m; i++){
        int temp = k - (n * i);
        if(temp % (m - i) == 0 and temp > 0){
            cout << m << " " << i << endl;
            cout << 2 << endl;
            exit(0);
        }
        if(temp < 0 and temp % i == 0){
            cout << 2 << endl;
            exit(0);
        }

    }
    cout << 3 << endl;
    }





    return 0;
}
