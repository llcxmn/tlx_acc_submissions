#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
   int a,b,c,d,e,f;
   cin >> a>> b>> c >>d >>e >> f;
   ll po = (a-d)*(a-d) + (b-e)*(b-e);
   ll mini = min(c,f);
   ll maxi = max(c,f);
   if(((c+f)*(c+f)<po) or po<(maxi*maxi - 2*maxi*mini + mini*mini)) cout << "tidak bersentuhan\n";
   else cout << "bersentuhan\n";
}
