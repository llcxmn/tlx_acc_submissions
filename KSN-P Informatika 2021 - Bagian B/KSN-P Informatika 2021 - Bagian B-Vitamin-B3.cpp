#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n,m,h[1001],k[1001],d[1001];
bool computed[1001][10001];
int ret[1001][10001];
int solve(ll i, ll m){
    if(i==n) return 0;
    if(computed[i][m]) return ret[i][m];
    int best = solve(i+1, m);
    if(m>=h[i]){
        if(d[i]==0) best = max(best, max(solve(i,m-h[i])+k[i],solve(i+1,m-h[i])+k[i]));
        else best = max(best, solve(i+1,m-h[i])+k[i]);
        
    }
    computed[i][m] = true;
    ret[i][m] = best;
    return best;
    
    
    
    
}
int main() {
    memset(computed, 0, sizeof(computed));
    cin >>n >> m;
    for(int i=0;i<n;i++) cin >> h[i] >> k[i] >> d[i];
    cout << solve(0 ,m) << endl;
    return 0;

}