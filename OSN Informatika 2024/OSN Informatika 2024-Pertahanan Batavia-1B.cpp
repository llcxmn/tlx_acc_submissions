#include <bits/stdc++.h>
using namespace std;
#define int long long 


int32_t main(){
    int n, k;
    cin >> n >> k;
    vector<int> a(2 * n), lst(2 * n), ll(2 * n, -1);
    for(int i = 0; i < 2 * n; i++){
        if(i < n){
            cin >> a[i];
            a[i + n] = a[i];
        }
        lst[i] = ll[a[i]];
        ll[a[i]] = i;
    }
    int l = 0, r = 0, maxc = 1; 
    multiset<int> mt, pq;
    pq.insert(lst[0]);
    mt.insert(a[0]);
    while(l <= r and r < 2 * n){
        if(*mt.rbegin() - *mt.begin() > k - 1 or *pq.rbegin() >= l){
            mt.erase(mt.find(a[l]));
            pq.erase(pq.find(lst[l]));
            l++;
        }else{
            maxc = max(maxc, r - l + 1);
            if(r + 1 < 2 * n){
                mt.insert(a[r + 1]);
                pq.insert(lst[r + 1]);
            }
            r++;
        }
    }
    cout << max(0ll, k - maxc) << endl;
}
