#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
const int maxn = 1e3 + 5;
int n,r,k;
vector<int> v(maxn);

int32_t main() {

    scanf("%lld%lld%lld", &n, &r, &k);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int temp = 0;
    for (int i = 0; i < n; i++) {
        int tes;
        scanf("%lld", &tes);
        temp += v[i]/100 * tes;
    }
    if(temp >= r) printf("PASS\n");
    else printf("NOT PASS\n");
    
    


    return 0;
}
