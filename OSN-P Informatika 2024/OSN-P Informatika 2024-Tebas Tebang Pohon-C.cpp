#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

vector<int> a;
int n,h;

int f(int x){
    int ret = 0;
    for(auto it : a){
        if(it >= x) ret += it-x;
    }
    return ret;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto started = chrono::high_resolution_clock::now();

    cin >> n >> h;
    a.resize(n);
    int at = -1;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        at = max(at, a[i]);
    }
    int l = 0;
    int r = at;
    while(l <= r){
        int mid = (l+r)/2;
        //cout << mid << " " << f(mid) << " : " << h << endl;
        if(f(mid) >= h) l = mid + 1;
        else r = mid - 1;
    }
    cout << r << endl;

    auto done = chrono::high_resolution_clock::now();
    //cout << chrono::duration_cast<std::chrono::milliseconds>(done-started).count() << " ms\n";
    return 0;
}
