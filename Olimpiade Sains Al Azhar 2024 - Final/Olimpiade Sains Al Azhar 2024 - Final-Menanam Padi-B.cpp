#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
ll n,m,q;

int32_t main() {
/*    
199

197

98

97

0
*/
    cin >> n >> m >> q;
    bool ex[n];
    bool ye[m];
    memset(ex,0,sizeof(ex));
    memset(ye,0,sizeof(ye));
    int em = m;
    int en = n;
    for (int i = 1; i <= q; i++) {
        ll sum = 0;
        int x,y;
        cin >> x >> y;
        if(!ex[x] and em){
            sum+=em;
            en--;
            ex[x] = 1;

        }
        if(!ye[y] and en){
            sum+=en;
            em--;
            ye[y] = 1;
        }
        cout << sum << endl;

        
    }
}
