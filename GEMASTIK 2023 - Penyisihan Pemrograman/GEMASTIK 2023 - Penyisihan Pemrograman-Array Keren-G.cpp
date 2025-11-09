#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9+7;
 
int main() {


    int n;
    scanf("%d", &n);
    set<int> ans;
    for (int i = 0; i < n; i++) {
        int tes;
        scanf("%d", &tes);
        int fac = 1;
        for (int j = 2; j*j <= tes; j++) {
            int cnt = 0;
            while(tes % j == 0 and tes){
                cnt++;
                tes/=j;
            }
            if(cnt&1) fac*=j; 
        }
        if(tes > 0) fac*=tes;
        ans.insert(fac);
    }
    int ret = ans.size() + 1;
    if(ret > n) printf("-1\n");
    else printf("%d\n", ret);


    return 0;
}
