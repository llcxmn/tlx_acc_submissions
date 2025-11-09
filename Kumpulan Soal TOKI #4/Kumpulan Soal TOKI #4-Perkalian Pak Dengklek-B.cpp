#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main(){
    int ans = 0;
    string a, b;
    cin >> a >> b;
    int id1[a.length()], id2[b.length()];
    for(int i = 0; i < a.length(); i++){
        id1[i] = a[i] - '0';
    }
    for(int i = 0; i < b.length(); i++) id2[i] = b[i] - '0';
    for(int i = 0; i < a.length(); i++){
        for(int j = 0; j < b.length(); j++){
            ans += id1[i] * id2[j];
        }
    }
    cout << ans << endl;
	
}
