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
    char c;
    int a,b;
    int ans = 0;
    for(int i = 0; i < n; i++){
        cin >> c >> a >> b;
        if(c == 'A'){
            ans = ans ^ b;
        }else if(c == 'D'){
            ans = ans ^ a;
            ans = ans ^ b;
        }else{
            ans = ans ^ a;
        }
    }
    if(ans != 0) cout << "Gema\n";
    else cout << "Astik\n";


    return 0;
}
