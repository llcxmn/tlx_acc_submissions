#include <bits/stdc++.h>
using namespace std;

#define int long long

const int maxn = 2e5 + 5;
int n, m, x, pos[maxn], bit[maxn];

void ad(int id, int val){
    for(; id < m + n; id += (id & (-id))){
        bit[id] += val;
    }
}
void upd(int l, int r, int val) {
    ad(l, val);
    ad(r + 1, -val);
}

int sm(int id) {
    int ret = 0;
    for(; id > 0; id -= (id & (-id))){
        ret += bit[id];
    }
    return ret;
}

int q(int id){
    return sm(id) - sm(id - 1);
}

int32_t main(){
    cin >> n >> m;
    
    // one based index
    memset(bit, 0, sizeof(bit));
    for(int i = n; i >= 1; i--){
        cin >> x;
        pos[x] = i;
        upd(i, i, n - i);

    }
    int ans = 0;

    for(int i = n + 1; i <= n + m; i++){
        cin >> x;
        ans += 2 * sm(pos[x]);
        upd(pos[x] + 1, i - 1, 1);
        pos[x] = i;
    }
    cout << ans << endl;
    

    
}
