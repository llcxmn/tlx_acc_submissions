#include <stdio.h>
#include <cstring>
using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

signed main(){

   int t;
   scanf("%lld", &t);
   int nm[5000], ans[5001];
   memset(ans, 0, sizeof(ans));
   ans[0] = 1;
   nm[1] = 1;
   int pre = 1, pree = 1;
   for(int i = 1; i <= 5000; i++){
        int car = 0;
        for(int j = 1; j < 5000; j++){
            nm[j] = (nm[j] * 2) + car;
            if(j > pree + 2) break;
            if(nm[j] > 0) pre = j;
            car = nm[j] / 10;
            nm[j] = nm[j] % 10;
            ans[i] += nm[j];
        }
        pree = pre;
   }
   int x;
   while(t--) scanf("%lld", &x), printf("%lld\n", ans[x]);


}
