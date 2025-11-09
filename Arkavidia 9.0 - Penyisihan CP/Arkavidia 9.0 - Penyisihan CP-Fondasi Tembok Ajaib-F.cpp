#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
const ll MOD = 998244353;
#define int ll

int32_t main() {
    ios::sync_with_stdio(0); cin.tie(0);

    int n, a, b;
    cin >> n >> a >> b;

    string x, y;
    cin >> x >> y;

    for(int i = 0; i < n; i++) {
        string tmp = y;
        if(tmp[i] == '!' || tmp[i] == '#')
            tmp[i] = '.';
        else
            tmp[i] = '#';

        int cur = a;
        int sum = 0;

        int ans = -1;
        for(int j = 0; j < n; j++) {
            cur += b;
            if(tmp[j] == x[j]) {
                if(tmp[j] == '#') {
                    cur -= b * 3;
                } else {
                    cur /= 2;
                }
            }

            if(cur <= 0) {
                ans = j + 1;
                break;
            }
        }

        cout << ans << ' ';
    }

    return 0;
}
