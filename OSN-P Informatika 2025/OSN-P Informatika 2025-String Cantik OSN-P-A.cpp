#include <bits/stdc++.h>
using namespace std;

#define int long long


signed main(){
    string s;
    cin >> s;
    int ans = -1;
    int n = s.length();
    int pref[n + 1][26] = {0};
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < 26; j++) pref[i][j] = pref[i - 1][j];
        pref[i][s[i - 1] - 'A']++;
    }
    vector<int> fp;
    for(int i = 1; i <= n; i++) if(s[i - 1] == 'P') fp.push_back(i);
    for(int i = 1; i <= n; i++){
        if(s[i - 1] == 'P') continue;
        int cur = pref[i][(int)('O' - 'A')] + pref[i][(int)('S' - 'A')] + pref[i][(int)('N' - 'A')];
        int lb = lower_bound(fp.begin(), fp.end(), i) - fp.begin();
        //cout << i << ' ' << cur << ' ' << lb << endl;
        if(pref[i][(int)('O' - 'A')] > 0 and pref[i][(int)('S' - 'A')] > 0 and pref[i][(int)('N' - 'A')] > 0 and lb < fp.size())ans = max(ans, cur + (int)(fp.size() - 1 - lb + 1));
    }
    cout << ans << endl;
    


}

