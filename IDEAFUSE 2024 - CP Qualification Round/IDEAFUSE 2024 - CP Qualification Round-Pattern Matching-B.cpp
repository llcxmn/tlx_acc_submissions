#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int t;
    cin >> t;
    cout << fixed << setprecision(1);
    for(int f =1; f<=t;f++){
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<string> ans;
        while(n--){
            int mp[30];
            int mp2[30];
            memset(mp2, -1,sizeof(mp2));
            memset(mp, -1,sizeof(mp));
            string pat;
            cin >> pat;
            bool ok = 1;
            for(int i = 0; i < pat.length(); i++){
                if(mp[s[i] - 'a'] == -1 and mp2[pat[i] - 'a'] == -1) {
                    mp[s[i] - 'a'] = pat[i] - 'a';
                    mp2[pat[i] - 'a'] = s[i] - 'a';
                }else if(mp[s[i] - 'a'] != -1 and mp[s[i] - 'a'] == pat[i] - 'a' and mp2[pat[i] - 'a'] == s[i] - 'a'){
                    ok = ok;
                }else{
                    ok = 0;
                    break;
                }
            }
            if(ok) ans.pb(pat);

        }
        sort(ans.begin(), ans.end());
        cout << "Case #" << f << ": ";
        if(ans.size() > 0)for(auto it : ans) cout << it << " ";
        else cout << "NONE";
        cout << endl;
    }


    return 0;
}
