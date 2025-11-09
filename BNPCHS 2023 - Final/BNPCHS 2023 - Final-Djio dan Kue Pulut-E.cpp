#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {


    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        sum += a[i];
    }
    sort(a.begin(), a.end());
    sum -= a[n-1];
    if(sum >= a[n-1]) cout << sum + a[n-1] << endl;
    else{
        cout << 2*sum + 1 + 2 * (a[n-1] - sum - 1) << endl;
    }
    


    return 0;
}
