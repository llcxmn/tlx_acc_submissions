#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
	int n;
	cin >> n;
	map<string, int> mp[n + 1];
	string s[n];
	int cnt[n][26] = {0};
	for(int i = 0; i < n; i++){
		cin >> s[i];
		sort(s[i].begin(), s[i].end());
		for(auto it : s[i]){
			cnt[i][it - 'a']++;
		}
	}
	for(int i = n - 1; i >= 0; i--){
		if(i < n - 1) mp[i] = mp[i + 1];
		mp[i][s[i]]++;
	}
	int ans = 0;
	for(int i = 0; i < n; i++){
		for(int j = i + 1; j < n; j++){
			string temp = "";
			bool ok = 1;
			for(int k = 0; k < 26 and ok; k++){
				if(cnt[i][k] < cnt[j][k]) ok = 0;
				for(int l = 0; l < cnt[i][k] - cnt[j][k]; l++){
					temp += (char)(k + 'a');
				}
			}
			if(ok) ans += mp[j + 1][temp];
		}
	}
	cout << ans << endl;
	
	
}