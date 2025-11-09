#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {
    int n,q;
    string s,a;
    cin >> n >> s >> q;
    for (int i = 0; i < q; i++) {
        cin >> a;
        int al = n-1;
        int ar = 1;
        int sl = 0;
        int sr = 1;
        bool ok;
        while(1){
            string t1 = a.substr(al,ar);
            string t2 = s.substr(sl,sr);
            //cout << t1 << " " << t2 << endl;
            if(al==0){
                if(t1!=t2) ok = 0;
                else ok = 1;
                break;
            }
            if(t1==t2){
                sl+=sr;
                sr = 1;
                al--;
                ar = 1;
            }else{
                sr++;
                al--;
                ar++;
            }
        }
        if(ok) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
