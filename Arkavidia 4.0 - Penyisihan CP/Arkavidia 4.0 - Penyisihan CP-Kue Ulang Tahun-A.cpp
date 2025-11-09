#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,t;
void solve(){
    cin >> n;
    ll arr[n+1];
    ll mins = 1e9;
    for(int i=0;i<n;i++){
        cin >> arr[i];
        mins = min(arr[i],mins);
    }
    ll sum = 0;
    for(int i=0;i<n;i++){
        sum+=(arr[i]-mins);
    }
    cout << sum << endl;
    
    
    
}

int main(){
    cin >> t;
    while(t--){
        solve();
    }
}