#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

int y;
void solve(){
    string s;
    cin >> s;
    int n = s.length();
    for(int i = 0; i < n - 1; i++){
        if(s[i] > s[i + 1]){
            s[i] = (char) s[i] - 1;
            for(int j = i + 1; j < n; j++){
                s[j] = '9';
            }
            i = -1;
        }
    }
    cout << "Case #" << y << ": " << stoll(s) << endl;
}

int32_t main(){

    int t=1;
    cin >> t;
    for(y = 1; y <= t; y++)solve();

    return 0;
}
