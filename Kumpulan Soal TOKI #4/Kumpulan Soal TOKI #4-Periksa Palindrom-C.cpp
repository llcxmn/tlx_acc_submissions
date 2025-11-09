#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main(){
    string s, ans = "";
    while(cin >> s){
        int l = 0, r = s.length() - 1;
        bool ok = 1;
        while(l < r){
            ok &= s[l] == s[r];
            l++;
            r--;
        }
        if(ok) ans += s + " ";
    }
    cout << ans << endl;
	
}
