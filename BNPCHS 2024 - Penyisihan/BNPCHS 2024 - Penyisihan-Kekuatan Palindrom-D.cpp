#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<vector<int>> pre(n + 10, vector<int>(26, 0));

    int div[n + 10];
    for(int i = 1; i <= n; i++){
        div[i] = 1;
        pre[i] = pre[i - 1];
        pre[i][s[i - 1] - 'a']++;
    }
    for(int sz = 1; sz <= n; sz++){
        for(int j = sz; j <= n; j += sz){
            int ones = 0;
            for(int c = 0; c < 26; c++){
                int x = pre[j][c] - pre[j - sz][c];
                ones += x & 1;
            }
            if(ones <= 1){
                div[j] = max(div[j], sz);
            }else break;
        }
    }
    for(int i = 1; i <= n; i++) cout << i / div[i] << (i == n ? '\n' : ' ');
}
