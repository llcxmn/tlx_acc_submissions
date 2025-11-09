#include <bits/stdc++.h>

#include <algorithm>

#ifdef _MSC_VER
#include <intrin.h>
#endif

namespace atcoder {

namespace internal {

// @param n `0 <= n`
// @return minimum non-negative `x` s.t. `n <= 2**x`
int ceil_pow2(int n) {
    int x = 0;
    while ((1U << x) < (unsigned int)(n)) x++;
    return x;
}

// @param n `1 <= n`
// @return minimum non-negative `x` s.t. `(n & (1 << x)) != 0`
int bsf(unsigned int n) {
#ifdef _MSC_VER
    unsigned long index;
    _BitScanForward(&index, n);
    return index;
#else
    return __builtin_ctz(n);
#endif
}

}  // namespace internal

}  // namespace atcoder

#include <cassert>
#include <vector>

namespace atcoder {

template <class S, S (*op)(S, S), S (*e)()> struct segtree {
  public:
    segtree() : segtree(0) {}
    segtree(int n) : segtree(std::vector<S>(n, e())) {}
    segtree(const std::vector<S>& v) : _n(int(v.size())) {
        log = internal::ceil_pow2(_n);
        size = 1 << log;
        d = std::vector<S>(2 * size, e());
        for (int i = 0; i < _n; i++) d[size + i] = v[i];
        for (int i = size - 1; i >= 1; i--) {
            update(i);
        }
    }

    void set(int p, S x) {
        assert(0 <= p && p < _n);
        p += size;
        d[p] = x;
        for (int i = 1; i <= log; i++) update(p >> i);
    }

    S get(int p) {
        assert(0 <= p && p < _n);
        return d[p + size];
    }

    S prod(int l, int r) {
        assert(0 <= l && l <= r && r <= _n);
        S sml = e(), smr = e();
        l += size;
        r += size;

        while (l < r) {
            if (l & 1) sml = op(sml, d[l++]);
            if (r & 1) smr = op(d[--r], smr);
            l >>= 1;
            r >>= 1;
        }
        return op(sml, smr);
    }

    S all_prod() { return d[1]; }

    template <bool (*f)(S)> int max_right(int l) {
        return max_right(l, [](S x) { return f(x); });
    }
    template <class F> int max_right(int l, F f) {
        assert(0 <= l && l <= _n);
        assert(f(e()));
        if (l == _n) return _n;
        l += size;
        S sm = e();
        do {
            while (l % 2 == 0) l >>= 1;
            if (!f(op(sm, d[l]))) {
                while (l < size) {
                    l = (2 * l);
                    if (f(op(sm, d[l]))) {
                        sm = op(sm, d[l]);
                        l++;
                    }
                }
                return l - size;
            }
            sm = op(sm, d[l]);
            l++;
        } while ((l & -l) != l);
        return _n;
    }

    template <bool (*f)(S)> int min_left(int r) {
        return min_left(r, [](S x) { return f(x); });
    }
    template <class F> int min_left(int r, F f) {
        assert(0 <= r && r <= _n);
        assert(f(e()));
        if (r == 0) return 0;
        r += size;
        S sm = e();
        do {
            r--;
            while (r > 1 && (r % 2)) r >>= 1;
            if (!f(op(d[r], sm))) {
                while (r < size) {
                    r = (2 * r + 1);
                    if (f(op(d[r], sm))) {
                        sm = op(d[r], sm);
                        r--;
                    }
                }
                return r + 1 - size;
            }
            sm = op(d[r], sm);
        } while ((r & -r) != r);
        return 0;
    }

  private:
    int _n, size, log;
    std::vector<S> d;

    void update(int k) { d[k] = op(d[2 * k], d[2 * k + 1]); }
};

}  // namespace atcoder


using namespace std;
using namespace atcoder;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
int op(int a, int b){
    return min(a,b);
}
int e(){
    return (int)1e9;
}
int mx(int a, int b){
    return max(a,b);
}
int ee(){
    return -1;
}
int32_t main() {


    int n;
    cin >> n;
    int a[n];
    vector<int> t(n);
    priority_queue<array<int,3>> pq;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        t[i] = i;
    }
    for(int i = 0; i < n - 1; i++){
        array<int,3> temp;
        temp[0] = a[i] & a[i + 1];
        temp[1] = i;
        temp[2] = i + 1;
        pq.push(temp);
    }
    segtree<int, op ,e> st(t);
    segtree<int, mx, ee> stt(t);
    //for(int i = 0; i < n; i++){
    //    cout << st.get(i) << " " << stt.get(i) << endl;
    //}
    int ans = 0;
    while(!pq.empty()){
        array<int,3> temp = pq.top();
        pq.pop();
        if(st.get(temp[1]) != 1e9 and stt.get(temp[1]) != -1 and st.get(temp[2]) != 1e9 and stt.get(temp[2]) != -1){
            //ans += temp[0];
        }else continue;
        if(temp[0] != (a[temp[1]] & a[temp[2]])){
            array<int, 3> y;
            y[0] = a[temp[1]] & a[temp[2]];
            y[1] = temp[1];
            y[2] = temp[2];
            pq.push(y);
            continue;
        }
        ans += temp[0];
        //printf("%lld %lld(%lld) %lld(%lld) here\n", temp[0], temp[1], a[temp[1]], temp[2], a[temp[2]]);
        a[temp[1]] = temp[0];
        st.set(temp[2], 1e9);
        stt.set(temp[2], -1);
        int fi = st.prod(temp[1] + 1, n);
        int se = stt.prod(0, temp[1]);
        if(fi != 1e9){
            array<int, 3> y;
            y[0] = temp[0] & a[fi];
            y[1] = temp[1];
            y[2] = fi;
            pq.push(y);
        }
        if(se != -1){
            array<int, 3> y;
            y[0] = temp[0] & a[se];
            y[1] = se;
            y[2] = temp[1];
            pq.push(y);
        }
    }
    cout << ans << '\n';



    return 0;
}
