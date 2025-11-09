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

    int a,b,c,d;
    cin >> a >> b >> c >> d;
    if(a*d==b*c) cout << "sama";
    else if(a*d < b*c) cout << "lebih kecil";
    else cout << "lebih besar";
    cout << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
