#include <bits/stdc++.h>
using namespace std;
#define int long long


int32_t main(){
    
  int n;
  cin >> n;
  vector<int>ar(n);
    set<int> st;

  for(int i = 0; i < n; i++){
    cin >> ar[i];
    st.insert(ar[i]);
  }

  sort(ar.begin(), ar.end());

  int dif_g = 0;
  for(int i = 1; i < n; i++){
    dif_g = gcd(dif_g, ar[i] - ar[i-1]);
  }

  vector<int>g_factor;
  {
    int tmp = dif_g;
    for(int i = 1; i * i <= tmp; i++){
      if(tmp % i == 0){
        g_factor.push_back(i);
        if(i != tmp / i) g_factor.push_back(tmp / i);
      }
    }
  }
  sort(g_factor.rbegin(), g_factor.rend());
    
  int q; cin >> q; while(q--){
    int l, r;
    cin >> l >> r;
    if(n == 1 or st.size() == 1){
        cout << ar[0] + r << endl;
        continue;
    }
    bool ok = 0;
    for(auto it : g_factor){
        int to = (ar[0] + it) % it;
        to = (it - to) % it;

        if(l <= to and to <= r){
            cout << it << endl;
            ok = 1;
            break;
        }
        // to + x * it <= l
        int y = (l - to) / it + ((l - to) % it != 0);
        if(it * y + to > r) continue;
        else{
            cout << it << endl;
            ok = 1;
            break;
        }
    }
    if(!ok) cout << 1 << endl;
  }


    

  
    
}
