#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n, k;
    cin >> n >> k;
    vector<array<int , 2>> ar;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        int cnt = 1;
        while(x % 2 == 0){
            cnt <<= 1;
            x >>= 1;
        }
        ar.push_back({x, cnt});
        assert(x & 1);
    }
    sort(ar.rbegin(), ar.rend());
    int ans = 0;
    for(auto[a, b] : ar){
        ans += a * min(k, b);
        k -= b;
        if(k <= 0) break;
    }       
    cout << ans << endl;


}
