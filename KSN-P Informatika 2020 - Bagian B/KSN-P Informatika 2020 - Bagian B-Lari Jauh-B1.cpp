#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
const int sz =  1e6;
int a[sz];
int binser(int n, int tes){
    int l = 1;
    int r = n;
    while(l<=r){
        int mid = (l+r)/2;
        if(tes>=a[mid]) l = mid + 1;
        else r = mid - 1;
    }
    return l;
}
int32_t main() {
    int n,k;
    cin >> n >> k;
    cin >> a[1];
    for (int i = 2; i <= n; i++) {
        int tes;
        cin >> tes;
        a[i] = a[i-1] + tes;
        
    }
    for (int i = 0; i < k; i++) {
        int tes;
        cin >> tes;
        cout << binser(n,tes) - 1 << endl;

    }

}
