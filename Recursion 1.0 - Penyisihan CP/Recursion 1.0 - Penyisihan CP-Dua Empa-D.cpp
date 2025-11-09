#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<array<int, 3>> op;

int d(int fi, int se, int k){
	if(k == 1){
		return fi + se;
	}else if(k == 2) return fi - se;
	else if(k == 3) return fi * se;
	else return fi/se;
}
void rec(vector<int> a){
	if(a.size() == 1){
		if(a[0] == 24){
			for(auto it : op) cout << it[0] << " " << it[1] << " " << it[2] << endl;
			exit(0);
		}
		return;
	}	
	for(int i = 0; i < a.size(); i++){
		for(int j = 0; j < a.size(); j++){
			if(i == j) continue;
			for(int k = 1; k <= 4; k++){
				if(k == 4 and (a[j] == 0 or (a[j] != 0 and a[i] % a[j] != 0))) continue;
				if(k == 2 and a[j] > a[i]) continue;
				int val = d(a[i], a[j], k);
				vector<int> b;
				b.push_back(val);
				for(int l = 0; l < a.size(); l++){
					if(l != i and l != j){
						b.push_back(a[l]);
					}
				}
				op.push_back({i + 1, j + 1, k});
				rec(b);
				op.pop_back();
			}
		}
	}
}

signed main(){
	vector<int> a(4);
	for(int i = 0; i < 4; i++){
		cin >> a[i];
	}
	rec(a);
	cout << -1 << endl;
}