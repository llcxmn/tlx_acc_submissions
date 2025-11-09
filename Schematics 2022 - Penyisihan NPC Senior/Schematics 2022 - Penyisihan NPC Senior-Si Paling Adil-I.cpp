#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MOD = 1e9 + 7;

int32_t main() {
    int n;
    cin >> n;
    int fi = 1;
    for(int i = 1; i <= sqrt(n); i++){
        if(n % i == 0) fi = i;
    }
    cout << fi - 1 + (n / fi) - 1 << endl;
}
