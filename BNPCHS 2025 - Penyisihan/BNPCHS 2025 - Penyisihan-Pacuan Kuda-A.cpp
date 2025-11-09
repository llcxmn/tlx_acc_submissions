#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int ans, aa = 1, bb = 1e9 + 1;
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++){
        int a, b;
        cin >> a >> b;
        if(a * bb > aa * b){
            ans = i;
            aa = a;
            bb = b;
        }
    }
    cout << ans << endl;
}
