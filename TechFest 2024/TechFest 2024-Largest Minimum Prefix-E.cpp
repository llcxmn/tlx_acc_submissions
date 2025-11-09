#include <bits/stdc++.h>
using namespace std;
#define int long long


int32_t main() {
    int n;
    cin >> n;
    int cnt[200100];
    memset(cnt, 0, sizeof(cnt));
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        cnt[x]++;
    }
    cout << cnt[1] << endl;

}
