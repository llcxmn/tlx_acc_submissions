#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
const int MOD = 1e9 + 7;

int32_t main(){
    
    int n,m,l,r;
    cin >> n >> m >> l >> r;
    l--; r--;
    string s[n];
    for(int i = 0; i < n; i++){
        cin >> s[i];
    }
    
    for(int i = 0; i < n + 1; i++){
        string temp = "";
        for(int j = 0; j < m; j++){
            if(l <= j and j <= r){
                if(i < n) temp += s[i][j];
                else temp += '*';
            }else{
                if(i == 0) temp += '*';
                else temp += s[i - 1][j];
            }
        }
        cout << temp << endl;
    }
    
    
    
    
}
