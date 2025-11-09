#include <bits/stdc++.h>
using namespace std;
#define int long long

const int maxn = 3e5;

struct node{
    int mx = 0, pre = 0, suf = 0, sm = 0;
};

vector<node> tree;
vector<int> a;

void build(int n, int l, int r){
    if(l == r){
        tree[n].pre = max(0ll, a[l]);
        tree[n].suf = max(0ll, a[l]);
        tree[n].mx = max(0ll, a[l]);
        tree[n].sm = a[l];
    //cout << l << " " << r << "  : " << tree[n].sm << " " << tree[n].pre << " " << tree[n].suf << " " << tree[n].mx << endl;
        return;
    }
    int mid = (l + r) / 2;
    build(2 * n, l, mid);
    build(2 * n + 1, mid + 1, r);
    tree[n].sm = tree[2 * n].sm + tree[2 * n + 1].sm;
    tree[n].pre = max({tree[n].pre, tree[2 * n].sm + tree[2 * n + 1].pre, tree[2 * n].pre});
    tree[n].suf = max({tree[n].suf, tree[2 * n + 1].sm + tree[2 * n].suf, tree[2 * n + 1].suf});
    tree[n].mx = max({tree[n].mx, tree[2 * n].mx, tree[2 * n + 1].mx, tree[2 * n].suf + tree[2 * n + 1].pre});
    //cout << l << " " << r << "  : " << tree[n].sm << " " << tree[n].pre << " " << tree[n].suf << " " << tree[n].mx << endl;
}
node f(int nd, int ql, int qr, int l, int r){
    node ret;
    //cout << ql << " " << qr << endl;
    if(qr < l or r < ql) return ret;
    if(l <= ql and qr <= r) return tree[nd];
    int mid = (ql + qr) / 2;
    node fi = f(nd * 2, ql, mid, l, r);
    node se = f(nd * 2 + 1, mid + 1, qr, l, r);
    ret.sm = fi.sm + se.sm;
    ret.pre = max({ret.pre, fi.sm + se.pre, fi.pre});
    ret.suf = max({ret.suf, se.sm + fi.suf, se.suf});
    ret.mx = max({ret.mx, fi.mx, se.mx, fi.suf + se.pre});
    return ret;
}
int32_t main(){
    int n, q;
    cin >> n >> q;
    a.resize(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    while(__builtin_popcount(n) != 1){
        n++;
        a.push_back(0);
    }
    tree.resize(2 * n);
    build(1, 0, n - 1);
    while(q--){
        int l, r;
        cin >> l >> r;
        l--;
        r--;
        cout << f(1, 0, n - 1, l, r).mx << endl;
    }
}
