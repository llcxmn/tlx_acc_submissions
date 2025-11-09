#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {

    int n;
    cin >> n;
    string a,b;
    cin >> a >> b;
    int ans = 0;
    a += 'a';
    b+= 'a';
    for (int i = 0; i <= n; i++) {
        if(a[i] > b[i]){
            ans++;
            for(; i <= n and a[i] >= b[i]; i++);

        }
    }
    cout << ans << endl;


    return 0;
}
