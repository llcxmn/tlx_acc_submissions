#include <bits/stdc++.h>
using namespace std;

#define int long long


signed main(){
    int n;
    cin >> n;
    map<int, int> mp;
    for(int i = 2; i * i <= n; i++){
        int cur = 0;
        while(n % i == 0){
            cur++;
            n /= i;
        }
        if(cur > 0) mp[i] = cur;
    }
    if(n > 1) mp[n]++;
    int ans, mn = LLONG_MAX;
    for(auto[a, b] : mp){
        //cout << a << ' ' << b << endl;
        if(b < mn){
            ans = a;
            mn = b;
        }
    }
    cout << ans << endl;

}

