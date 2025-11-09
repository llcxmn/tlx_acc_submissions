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

    string s;
    getline(cin, s);
    string pat[6] = {"OSN", "NSO", "ONS", "SON", "SNO", "NOS"};
    int ans = 2;
    for (int i = 0; i < 6; i++) {
        int pt = 0;
        int ct = 0;
        for(auto it : s){
            if(it == pat[i][ct%3]){
                ct++;
                pt++;
            }
        }
        ans = max(ans, pt);
    }
    cout << ((ans < 3) ? -1 : ans) << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
