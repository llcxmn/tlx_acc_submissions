#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
 
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto started = chrono::high_resolution_clock::now();

    string c[4][4] = {{"AB","DC","CC","CB"}, {"CA","DA","CD","DD"}, {"BC", "AA", "BA", "DB"}, {"BD", "AD", "BB", "AC"}};
    string cc[4][4] = {{"CD", "BB", "AC", "CC"}, {"CB", "DB", "AD", "DD"}, {"DA", "DC", "BC", "BD"}, {"AA", "BA", "CA", "AB"}};
    string s;
    cin >> s;
    string ans = "";
    int n = s.length();
    for (int i = 0; i < n; i+=2) {
        string y = s.substr(i, 2);
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if(cc[i][j]==y){
                string temp = "";
                temp += (char)('A' + i);
                temp += (char)('A'+j);
                //cout << temp << " " << i << " " << j << " " << cc[i][j] << endl;
                for (int k = 0; k < 4; k++) {
                    for (int l = 0; l < 4; l++) {
                        if(c[k][l]==temp){
                            ans += (char)('A' + k);
                            ans += (char)('A'+l);
                            break;
                        }
                    }
                }
                break;


            }
        }
    }
    }
    //cout << ans << endl;
    cout << ans << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
