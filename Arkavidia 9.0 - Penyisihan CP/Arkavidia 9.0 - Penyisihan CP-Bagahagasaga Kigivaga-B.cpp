#include <bits/stdc++.h>
using namespace std;

#define int long long 

void solve(){
    string s;
    cin >> s;
    int n = s.length();
    for(int i = 0; i < n; i++){
        if(s[i] == 'a'){
            if(i + 2 < n and s[i + 1] == 'g' and s[i + 2] == 'a'){
                i+=2;
            }else{
                cout << "Sagalagah\n";
                return;
            }
        }else if(s[i] == 'i'){
            if(i + 2 < n and s[i + 1] == 'g' and s[i + 2] == 'i'){
                i+=2;
            }else{
                cout << "Sagalagah\n";
                return;
            }
        }else if(s[i] == 'u'){
            if(i + 2 < n and s[i + 1] == 'g' and s[i + 2] == 'u'){
                i+=2;
            }else{
                cout << "Sagalagah\n";
                return;
            }
        }else if(s[i] == 'e'){
            if(i + 2 < n and s[i + 1] == 'g' and s[i + 2] == 'e'){
                i+=2;
            }else{
                cout << "Sagalagah\n";
                return;
            }
        }else if(s[i] == 'o'){
            if(i + 2 < n and s[i + 1] == 'g' and s[i + 2] == 'o'){
                i+=2;
            }else{
                cout << "Sagalagah\n";
                return;
            }
        }


    }
    cout << "Begenagar\n";

}
signed main(){
    int t;
    cin >> t;
    while(t--) solve();
}
