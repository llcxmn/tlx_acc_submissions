#include <stdio.h>
#include <string>
using namespace std;

int f[10] = {0, 1, 2, -1, 3, 4, 5, -1, 6, 7};
void solve(){
    string s;
    long long k;
    scanf("%lld", &k);
    s = to_string(k);
    
    long long ans = 0ll;
    for(auto it : s) ans = ans * 8 + f[(int)(it - '0')];
    printf("%lld\n", ans);

}
signed main(){
    int t;
    scanf("%d", &t);
    while(t--){
        solve();
    }
}