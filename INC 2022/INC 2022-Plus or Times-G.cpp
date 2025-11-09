#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n, p;
    cin >> n >> p;
    int mini = p, maxi = p;
    while(n--){
        char c,cc;
        int a,b;
        cin >> c >> a >> cc >> b;
        vector<int> temp;
        if(c == '+'){
            temp.pb(mini + a);
            temp.pb(maxi + a);
        }
        else{
            temp.pb(mini * a);
            temp.pb(maxi * a);
        }
        if(cc == 'x'){
            temp.pb(maxi * b);
            temp.pb(mini * b);
        }
        else{
            temp.pb(maxi + b);
            temp.pb(mini + b);
        }
        sort(temp.begin(), temp.end());
        mini = temp[0];
        maxi = temp[3];
    }
    cout << maxi << endl;


    return 0;
}
