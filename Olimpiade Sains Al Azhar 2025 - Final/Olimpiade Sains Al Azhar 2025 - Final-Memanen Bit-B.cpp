#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back

const int MOD = 1e9 + 7;

int32_t main(){
    int n;
    cin >> n;
    vector<int> a(n + 1), pos(n + 1);
    iota(pos.begin(), pos.end(), 0);
    iota(a.begin(), a.end(), 0);
    for(int i = 1; i <= n; i++){
        int x;
        cin >> x;
        swap(a[i], a[pos[x]]);
        swap(pos[i], pos[x]);
    }
    for(int i = 1; i <= n; i++) cout << a[i] << " ";
    cout << endl;
}
