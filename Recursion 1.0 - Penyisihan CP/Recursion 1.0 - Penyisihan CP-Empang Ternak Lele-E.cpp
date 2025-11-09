#include <stdio.h>
#include <array>
#include <vector>
using namespace std;

#define int long long

signed main(){
	int n, m, x;
	scanf("%lld%lld", &n, &m);
	vector<array<int, 2>> a(n);
	int sz = (1 << n);
	int dp[sz][n] = {0}, ans = 0ll;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			scanf("%lld", &x);
			if(j == 0) a[i][0] = x;
			if(j > 0) ans += x * a[i][1];
			a[i][1] = x;
		}
	}
	if(n == 1){
		printf("%lld\n", ans + a[0][0] * a[0][1]);
		return 0;
	}
	int mx = 0ll;
	for(int i = 1; i < n; i++){
		dp[1 | (1 << i)][i] = a[0][0] * a[i][1] + a[0][1] * a[i][0];
		mx = max(mx, dp[1 | (1 << i)][i]);
	}
	for(int i = 3; i < (1 << n); i += 2){
		if(__builtin_popcountll(i) <= 2) continue;
		for(int j = 1; j < n; j++){
			if(!((i >> j) & 1)) continue;
			for(int k = 1; k < n; k++){
				if(!((i >> k) & 1) or j == k) continue;
				dp[i][j] = max(dp[i][j], dp[i ^ (1 << j)][k] +  - a[0][0] * a[k][1] + a[0][0] * a[j][1] + a[k][1] * a[j][0]);
				mx = max(mx, dp[i][j]);
			}
		}
	}
	
	printf("%lld\n", ans + mx);
}
