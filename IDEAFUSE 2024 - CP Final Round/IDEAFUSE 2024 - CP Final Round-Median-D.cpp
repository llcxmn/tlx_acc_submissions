#include <stdio.h>
#include <vector>
#include <map>

using namespace std;
#define int long long
#define fi first
#define se second
#define pb push_back
const int MOD = 1e9 + 7;

void solve(){
    int n, k;
    scanf("%lld%lld", &n, &k);
    int s[n + 10], p[n + 10], a[n + 10];
    for(int i = 1; i <= n; i++){
        scanf("%lld", &a[i]);
    }
    int x = a[k];
    map<int, int> l;
    p[k] = 0;
    l[0] = 1;
    int ans = 1;
    for(int i = k - 1; i >= 1; i--){
        p[i] = p[i + 1];
        if(a[i] < x) p[i]--;
        else p[i]++;
        l[p[i]] = max(l[p[i]], k - i + 1);
        if(p[i] == 0) ans = max(ans, l[p[i]]);
    }
    s[k] = 0;
    for(int i = k + 1; i <= n; i++){
        s[i] = s[i - 1];
        if(a[i] < x) s[i]++;
        else s[i]--;
        if(l.count(s[i]) != 0){
            int temp = l[s[i]] + (i - k);
            if(temp & 1) ans = max(ans, l[s[i]] + (i - k));
        }
    }
    printf("%lld\n", ans);
}
signed main(){

    int t;
    scanf("%lld", &t);
    for(int i = 1; i <= t; i++){
        printf("Case #%lld: ", i);
        solve();
    }
    
}
