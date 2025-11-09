#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;

enum QueryType { ADD, SET, NONE };

struct Query {
	QueryType type = NONE;
	int val = 0;
};

template <typename T> class LazySegtree {
  private:
	const int sz;
	vector<T> tree;      // tree[i] = sum of this node's range
	vector<Query> lazy;  // lazy[i] = lazy update for the range

	/** builds the segtree nodes */
	void build(int v, int l, int r, const vector<T> &a) {
		if (l == r) {
			tree[v] = a[l];
		} else {
			int m = (l + r) / 2;
			build(2 * v, l, m, a);
			build(2 * v + 1, m + 1, r, a);
			tree[v] = tree[2 * v] + tree[2 * v + 1];
		}
	}

	/** applies lazy update to tree[v], places update at lazy[v] */
	void apply(int v, int len, const Query &x) {
		if (x.type == ADD) {
			// if lazy[v]'s type is NONE or ADD, then we add to the range
			// otherwise, we add to our lazy set value
			if (lazy[v].type != SET) {
				lazy[v] = Query{ADD, lazy[v].val + x.val};
			} else {
				lazy[v] = Query{SET, lazy[v].val + x.val};
			}
			tree[v] += x.val * len;
		} else if (x.type == SET) {
			// lazy set overrides any previous update
			tree[v] = x.val * len;
			lazy[v] = x;
		}
	}

	/** pushes down lazy update to children of v */
	void push_down(int v, int l, int r) {
		int m = (l + r) / 2;
		apply(2 * v, m - l + 1, lazy[v]);
		apply(2 * v + 1, r - m, lazy[v]);
		lazy[v] = Query();
	}

	void range_update(int v, int l, int r, int ql, int qr, const Query &x) {
		if (qr < l || ql > r) { return; }
		if (ql <= l && r <= qr) {
			apply(v, r - l + 1, x);
		} else {
			push_down(v, l, r);
			int m = (l + r) / 2;
			range_update(2 * v, l, m, ql, qr, x);
			range_update(2 * v + 1, m + 1, r, ql, qr, x);
			tree[v] = tree[2 * v] + tree[2 * v + 1];
		}
	}

	T range_sum(int v, int l, int r, int ql, int qr) {
		if (qr < l || ql > r) { return 0; }
		if (l >= ql && r <= qr) { return tree[v]; }
		push_down(v, l, r);
		int m = (l + r) / 2;
		return range_sum(2 * v, l, m, ql, qr) + range_sum(2 * v + 1, m + 1, r, ql, qr);
	}

  public:
	LazySegtree(const vector<T> &a) : sz(a.size()), tree(4 * sz), lazy(4 * sz) {
		build(1, 0, sz - 1, a);
	}

	/** updates [ql, qr] with the update x */
	void range_update(int ql, int qr, const Query &x) {
		range_update(1, 0, sz - 1, ql, qr, x);
	}

	/** sum of array values on [ql, qr] */
	T range_sum(int ql, int qr) { return range_sum(1, 0, sz - 1, ql, qr); }
};

int32_t main() {


    int n, q;
    cin >> n >> q;
    n += 2;
    int aa[n + 2];
    memset(aa, 0,sizeof(aa));
    vector<int> a(n, 0);
    a[n - 1] = n - 1;
    vector<int> b(n, n - 1);
    b[0] = 0;
    LazySegtree<int> st(a);
    LazySegtree<int> st1(b);
    int cur = (n-2) * (n - 1) * (n) / 6;
    while(q--){
        int tes;
        cin >> tes;
        if(aa[tes] == 0){
            int r = st1.range_sum(tes + 1, tes + 1) - 1;
            int l = st.range_sum(tes - 1, tes - 1) + 1;
            int temp = 0;
            int nn = (r - l + 1);
            if(l <= r) temp -= (nn) * (nn  + 2) * (nn + 1)/ 6;
            nn = (tes - 1 - l + 1);
            if(nn > 0) temp += nn * (nn + 2) * (nn + 1) / 6;
            nn = (r - (tes + 1) + 1);
            if(nn > 0) temp += nn * (nn + 2) * (nn + 1)/ 6;
            cur+=temp;
            st.range_update(tes, r, Query{SET, tes});
            st1.range_update(l, tes, Query{SET, tes});
            aa[tes] = 1;
        }else{
            int l = st.range_sum(tes - 1, tes - 1);
            int r = st1.range_sum(tes + 1, tes + 1);
            int temp = 0;
            int nn = (tes - 1 - (l + 1) + 1);
            if(nn > 0)temp -= nn * (nn + 1) * (nn + 2) / 6;
            nn = (r - 1 - (tes + 1) + 1);
            if(nn > 0) temp -= nn * (nn + 1) * (nn + 2) / 6;
            nn = (r - 1 - (l + 1) + 1);
            temp += nn * (nn  + 1) * (nn + 2)/6;
            cur += temp;
            st.range_update(l + 1, r - 1, Query{SET, l});
            st1.range_update(l + 1, r - 1, Query{SET, r});
            aa[tes] = 0;
        }
        cout << cur << endl;

    
    }




    return 0;
}
