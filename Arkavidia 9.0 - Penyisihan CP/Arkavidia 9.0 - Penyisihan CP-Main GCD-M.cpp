#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 998244353;

int binpow(int a, int b){
    int ans = 1ll;
    while(b > 0){
        if(b & 1) ans = (1ll * ans * a) % MOD;
        a = (1ll * a * a) % MOD;
        b >>= 1;
    }
    return ans % MOD;
}
signed main(){
	int ans = 1ll;
	int n;
	cin >> n;
	int a[n];
	int dp[200010][2] = {0};
	for(int i = 0; i < n; i++) cin >> a[i];
	for(int i = n - 2; i >= 0; i--){
        
        //cout << "========================1\n";
		int x = a[i + 1];
		for(int j = 2; j * j <= x; j++){
			int cur = 1;
			while(x % j == 0){
				cur *= j;
				if((x / j) % j != 0) dp[cur][1]++;
				else dp[cur][0]++;
				//cout << x << " " << j << " " << cur << " " << dp[cur][1] << " " << dp[cur][0] << endl;
                x /= j;
                
			}
		}
		if(x > 1) dp[x][1]++;
		x = a[i];
        //cout << "==========================2\n";
		for(int j = 2; j * j <= x; j++){
			int cur = 1;
			while(x % j == 0){
				cur *= j;
				if((x / j) % j != 0) ans = (1ll * ans * binpow(cur, (dp[cur][1] + dp[cur][0]))) % MOD;
				else ans = (1ll * ans * binpow(cur, dp[cur][1])) % MOD;
                //cout << x << " " << j << " " << cur << " " << dp[cur][1] << " " << dp[cur][0] << " " << ans << endl;
                x /= j;
			}
		}
        if(x > 1) ans = (1ll * ans * binpow(x, (dp[x][1] + dp[x][0]))) % MOD;
	}
	cout << ans << endl;
}
