#include <bits/stdc++.h>
using namespace std;

#define int long long

struct st{

    vector<long long> tree;
    vector<int> a;
    void build(int node, int l, int r){
        if(l == r){
            tree[node] = a[l];
            return;
        }
        int m = (l + r) / 2;
        build(2 * node, l, m);
        build(2 * node + 1, m + 1, r);
        tree[node] = tree[2 * node + 1] + tree[2 * node];
    }

    void init(const vector<int> &b){
        int n = b.size();
        tree = vector<int>(4 * n, 0);
        a = vector<int>(b.begin(), b.end());
        build(1, 0, n - 1);
    }

    int f(int node, int l, int r, int idl, int idr){
        if(idl <= l and r <= idr) return tree[node];
        if(r < idl or idr < l) return 0;
        int mid = (l + r) / 2;
        return (f(2 * node, l, mid, idl, idr) + f(2 * node + 1, mid + 1, r, idl, idr));
    }

    void update(int ind, int val, int node, int l, int r){
        if(l == r){
            tree[node] = val;
            return;
        }
        int m = (l + r) / 2;
        if(ind <= m){
            update(ind, val, 2 * node, l, m);
        }else{
            update(ind, val, 2 * node + 1, m + 1, r);
        }
        tree[node] = tree[2 * node + 1] + tree[2 * node];
 
    }
    
};
signed main(){
    int n, m, q;
    cin >> n >> m >> q;
    string x1, x2;
    cin >> x1 >> x2;
    string fi = x1 + x2, se = x2 + x1;
    int cnt[n + m + 1];
    cnt[0] = 0;
    vector<int> a(n + m);
    for(int i = 1; i <= n + m; i++){
        a[i - 1] = fi[i - 1] == se[i - 1];
    }
    st tam;
    tam.init(a);
    while(q--){
        int t;
        cin >> t;
        if(t == 1){
            int id;
            char ch;
            cin >> id >> ch;
            id--;
            bool prev = fi[id] == se[id];
            fi[id] = ch;
            if(prev != (fi[id] == se[id])){
                tam.update(id, 1 ^ prev, 1, 0, n + m - 1);
            }
            prev = fi[m + id] == se[m + id];
            se[m + id] = ch;
            if(prev != (fi[m + id] == se[m + id])) tam.update(m + id, 1 ^ prev, 1, 0, n + m - 1); 
        }else if(t == 2){
            int id;
            char ch;
            cin >> id >> ch;
            id--;
            bool prev = fi[id] == se[id];
            se[id] = ch;
            if(prev != (fi[id] == se[id])){
                tam.update(id, 1 ^ prev, 1, 0, n + m - 1);
            }
            prev = fi[n + id] == se[n + id];
            fi[n + id] = ch;
            if(prev != (fi[n + id] == se[n + id])) tam.update(n + id, 1 ^ prev, 1, 0, n + m - 1); 

        }else{
            int x;
            cin >> x;
            cout << tam.f(1, 0, n + m - 1, 0, n + m - 1) * (x / (n + m)) + tam.f(1, 0, n + m - 1, 0, x % (n + m) - 1) << endl; 
            
        }
    }       
}

