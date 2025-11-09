#include <bits/stdc++.h>
using namespace std;

int32_t main(){
    string s;
    cin >> s;
    reverse(s.begin(), s.end());
    string ans = "";
    for(auto it : s){
        if('A' <= it and it <= 'Z'){
            ans += (char)(it + ('a' - 'A'));
        }else if('a' <= it and it <= 'z') ans += it;
        else if('0' <= it and it <= '9') ans += it;
        else{
            cout << "Emor tidak beruntung :(\n";
            return 0;
        }
    }
    cout << ans << endl;
}
