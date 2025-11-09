#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define maxll LLONG_MAX
ll m,arr[500],n,memo[50001],f[50001];
bool memoed[50001];

ll tes(ll n1){
    f[0] = 0;
    for(int i=1;i<=n1;i++){
        ll best = 50001;
        for(int j=0;j<m;j++){
            if(arr[j]<=i) best = min(best, f[i-arr[j]]+1);
        }
        f[i] = best;
    }
    return f[n1];
    
   
}
int main(){
    cin >> m;
    for(int i=0;i<m;i++) cin >>arr[i];
    cin >> n;
    ll tes1 =tes(n);
    if(tes1==50001) cout << -1 << endl;
    else cout << tes1 << endl;
}