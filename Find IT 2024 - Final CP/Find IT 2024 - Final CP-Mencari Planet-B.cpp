#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

bool f(char a){
    char tes[5] = {'a','i','u','e','o'};
    for(auto it : tes) if(it==a) return 1;
    return 0;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    string s;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        cin >> s;
        bool ok = 1;
        if((f(s[0]) and f(s[1])) or (f(s[s.length()-1]) and f(s[s.length()-2]))) ok = 0;
        int vok = 0;
        int kon = 0;
        for(auto it : s){
            if(f(it)){
                vok++;
                kon = 0;
                if(vok==3){
                    ok = 0;
                    break;
                }
            }else{
                kon++;
                vok = 0;
                if(kon==3){
                    ok = 0;
                    break;
                }
            }
        }
        //if(ok) cout << s << endl;
        ans += ok;
    }
    int gcd = __gcd(ans,n);
    cout << ans/gcd << " " << n/gcd << endl; 
    return 0;
}
