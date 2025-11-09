#include <bits/stdc++.h>
using namespace std;
#define int long long


int32_t main() {
    int ans = 0;
    string s;
    int t;
    cin >> t;
    while(t--){
    cin >> s;
    while(s.length() > 1){ans = 0;for(auto it : s)ans += (it - '0'); s = to_string(ans);}
    cout << s << endl;
}
}
