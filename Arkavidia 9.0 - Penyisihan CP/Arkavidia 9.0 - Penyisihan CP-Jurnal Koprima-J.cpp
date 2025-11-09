#include <bits/stdc++.h>
using namespace std;

#define int long long 

const int maxn = 1e6 + 5;
const int MOD = 1e9 + 7;

int binpow(int a, int b){
    int res = 1ll;
    while(b > 0){
        if(b & 1) res = 1ll * res * a % MOD;
        a = 1ll * a * a % MOD;
        b >>= 1;
    }
    return res;
}

signed main(){
    int n;
    cin >> n;
    int a[n + 10];
    for(int i = 1; i <= n; i++) cin >> a[i];
    int ans = 1ll;
    vector<vector<int>> v(maxn);
    for(int i = 1; i <= n; i++){
        int x = a[i];
        for(int j = 2; j * j <= x; j++){
            int cur = 0;
            while(x % j == 0){
                cur++;
                x /= j;
            }
            if(cur > 0) v[j].push_back(i);
            cur = 1ll * i * (n - i + 1) * cur;
            ans = 1ll * ans * binpow(j, cur) % MOD;
        }
        if(x > 1){
            ans = 1ll * ans * binpow(x, i * (n - i + 1)) % MOD;
            v[x].push_back(i);
        }
    }
    for(int i = 2; i < maxn; i++){
        if(v[i].size() == 0) continue;
        int fi = 1, cur = 0;
        for(auto it : v[i]){
            if(it > fi){
                cur += (it - 1 - fi + 1) * (it -fi + 1) / 2;
            }
            fi = it + 1;
        }
        cur += (n - fi + 1) * (n - fi + 2) / 2;
        cur = (n * (n + 1) / 2) - cur;
        int temp = (i - 1) * binpow(i, MOD - 2) % MOD;
        ans = 1ll * ans * binpow(temp, cur) % MOD;
    }

    cout << ans << endl;
}
