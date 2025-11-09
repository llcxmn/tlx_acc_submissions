#include <bits/stdc++.h>
using namespace std;

#define int long long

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
signed main(){
    int n;
    cin >> n;
    vector<int> pnt;
    vector<array<int, 2>> rng;
    for(int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;
        rng.push_back({a, b});
        pnt.push_back(a);
        pnt.push_back(a - 1);
        pnt.push_back(b);
        pnt.push_back(b + 1);
    }
    sort(pnt.begin(), pnt.end());
    pnt.erase(unique(pnt.begin(), pnt.end()), pnt.end());
    map<int, int> mp;
    for(int i = 0; i < pnt.size(); i++) mp[pnt[i]] = i;
    vector<int> a(pnt.size(), 0);
    LazySegtree<int> st(a);
    for(int i = 0; i < n; i++){
        st.range_update(mp[rng[i][0]], mp[rng[i][1]], Query{ADD, 1});
    }
    vector<int> ans(n + 1, LLONG_MAX);
    for(int i = 0; i < pnt.size(); i++){
        int cur = st.range_sum(i, i);
        ans[cur] = min(ans[cur], pnt[i]);
    }
    for(int i = 1; i <= n; i++){
        if(ans[i] != LLONG_MAX) cout << ans[i] << ' ';
        else cout << -1 <<  ' ';
    }
    cout << endl;

}
