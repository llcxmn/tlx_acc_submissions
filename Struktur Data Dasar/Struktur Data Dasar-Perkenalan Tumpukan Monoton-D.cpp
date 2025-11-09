#include <bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
    ll n; cin >> n;
    ll arr[n+1];
    ll sum = 0;
    ll max = 0;
    for(int i=0;i<n;i++) cin >> arr[i];
    for(int i=0;i<n;i++){
        if(arr[i] >= max){
            sum+=i+1;
            max = arr[i];
            continue;
        }
        for(int j=i;j>=0;j--){
            if(arr[i]>=arr[j]){
                sum+=1;
            }else break;

        }
    }
    cout << sum << endl;
}