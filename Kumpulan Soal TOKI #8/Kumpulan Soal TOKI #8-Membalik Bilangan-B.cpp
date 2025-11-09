#include <bits/stdc++.h>


using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

signed main(){

   int t;
   scanf("%lld", &t);
   string x;
    while(t--){
        cin >> x;
        reverse(x.begin(), x.end());
        cout << stoll(x) << endl;
    }


}
