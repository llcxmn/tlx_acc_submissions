#include <bits/stdc++.h>


using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

signed main(){

    int n;
    cin >> n;
    int a[n + 1];
    memset(a, 0, sizeof(a));
    for(int i = 1; i <= n - 2; i++){
        int x;
        cin >> x;
        a[x]++;
    }
    for(int i = 1; i <= n; i++) if(a[i] == 0) cout << i << endl;


}
