#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

char vow[5] = {'a', 'i', 'u', 'e', 'o'};
 
void solve(){
    string s;
    cin >> s;
    vector<char> ans;
    int n = s.length();
    s += "##";
    for(int i = 0; i < n; i++){
        if(s[i] == 'c'){
            if(s[i + 1] == 'i' or s[i + 1] == 'y' or s[i + 1] == 'e'){
                ans.pb('s');
            }else if(s[i + 1] == 'h'){
                ans.pb('c');
                i++;
            }else if((s[i + 1] == 'a' or s[i + 1] == 'o' or s[i + 1] == 'u')){
                ans.pb('k');
            }else{
                bool ok = 1;
                for(int j = 0; j < 5; j++) if(s[i + 1] == vow[j]) ok = 0;
                if(s[i + 1] == 'h' or s[i + 1] == 'y') ok = 0;
                if(ok){
                    ans.pb('k');
                }

            }
        }else ans.pb(s[i]);
    }
    for(auto it : ans) cout << it;
    cout << endl;
}

int32_t main(){

    int t=1;
    cin >> t;
    while(t--) solve();

    return 0;
}
