#include <bits/stdc++.h>
using namespace std;
#define ll long long


ll arr[100001];


int main(){
    ll n; cin >> n;
    for(int i=1;i<=n;i++) cin >> arr[i];
    ll sum = 0;
    bool udah[n+1];
    memset(udah, 0, sizeof(udah));
    for(int i=1;i<=n;i++){
        if(i!=1){
        if(arr[i]>=arr[i-1]){
            if(!udah[i]) sum+=arr[i];
        }
        }if(i!=n){
        if(arr[i]>=arr[i+1] ){
            if(arr[i]==arr[i+1]) udah[i+1] = true;
            sum+=arr[i];
        }
        }
    }

    cout << sum << endl;
    
}