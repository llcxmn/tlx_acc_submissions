#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;
int c[10] = {1, 2, 5, 10, 20, 50, 100, 200, 500 ,1000};
int32_t main(){
    int n;
    cin >> n;
    while(n > 0){
        for(int i = 9; i >= 0; i--){
            if(c[i] <= n){
                cout << c[i] << " " << n / c[i] << endl;
                n -= c[i] * (n / c[i]);
            }
        }
    }


}
