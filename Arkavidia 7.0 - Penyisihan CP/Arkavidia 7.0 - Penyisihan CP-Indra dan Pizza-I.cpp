#include <bits/stdc++.h>
using namespace std;
#define pb push_back

struct node{
    int fw, bw;
};

const int maxn = 1e5 + 5;


int32_t main(){
    int n, m, q;
    cin >> n >> m >> q;
    int top[maxn], tail[maxn];
    memset(top, -1, sizeof(top));
    memset(tail, -1, sizeof(tail));
    vector<node> a(maxn);
    for(int i = 1; i <= n; i++){
        a[i].fw = -1;
        a[i].bw = -1;
    }
    for(int i = 1; i <= m; i++){
        int l;
        cin >> l;
        int p;
        for(int j = 1; j <= l; j++){
            int x;
            cin >> x;
            if(j == 1){
                tail[i] = x;
            }
            if(j == l){
                top[i] = x;
            }
            if(j > 1){
                a[p].fw = x;
                a[x].bw = p;
            }
            p = x;
        }
    }

    while(q--){
        int type;
        cin >> type;
        if(type == 1){
            int t, p;
            cin >> p >> t; // taro p di atas stk t
            assert(a[p].fw == -1 and a[p].bw == -1);
            if(top[t] != -1){   
                int tp = top[t];
                a[tp].fw = p;
                a[p].bw = tp;
                top[t] = p;
                a[p].fw = -1; // fw == -1
            }else{
                top[t] = p;
                a[p].fw = -1;
                a[p].bw = -1;
                tail[t] = p;
            }
        }else if(type == 2){
            int t;
            cin >> t; // ambil top di stk t
            assert(top[t] != -1);
            int bk = a[top[t]].bw;
            a[top[t]].fw = -1;
            a[top[t]].bw = -1; 
            if(bk == -1){
                tail[t] = -1; // tail == -1 => no plate
                top[t] = -1;
            }else{
                a[bk].fw = -1;
                top[t] = bk;
            }
        }else{
            int t1, t2;
            cin >> t1 >> t2;
            if(top[t1] != -1 and top[t2] != -1){
                a[top[t2]].fw = tail[t1];
                a[tail[t1]].bw = top[t2];
                top[t2] = top[t1];
                top[t1] = -1;
                tail[t1] = -1;
            }else if(top[t2] == -1){
                top[t2] = top[t1];
                tail[t2] = tail[t1];
                top[t1] = -1;
                tail[t1] = -1;
            }
        }
 /*  for(int i = 1; i <= m; i++){
        vector<int> cur;
        if(tail[i] != -1){
            int x = tail[i];
            while(x != -1){
                cur.pb(x);
                x = a[x].fw;
            }
        }
        if(cur.size() > 0){
            cout << i << ": ";
            for(auto it : cur) cout << it << " ";
            cout << endl;
        }
    }
*/


    }

    for(int i = 1; i <= m; i++){
        vector<int> cur;
        if(tail[i] != -1){
            int x = tail[i];
            while(x != -1){
                cur.pb(x);
                x = a[x].fw;
            }
        }
        if(cur.size() > 0){
            cout << i << ": ";
            for(auto it : cur) cout << it << " ";
            cout << endl;
        }
    }

}
