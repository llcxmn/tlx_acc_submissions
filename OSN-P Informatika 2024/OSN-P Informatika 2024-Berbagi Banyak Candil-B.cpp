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

    int b,c,d;
    cin >> b >> c >> d;
    if(c == d) cout << max(0ll,b - c) << endl;
    else{
        int temp = c-d;
        int ans = 0;
        for (int i = 1; i <=b and i*i <= temp; i++) {
            if(temp%i==0){
                if(i * (c/i) <= (c-d)) ans++;
                if(temp/i != i and temp/i * (c / (temp/i)) <= (c-d) and temp/i <= b) ans++; 
            }
        }
        if(ans > 0) cout << ans << endl;
        else cout << 0 << endl;
    }

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
