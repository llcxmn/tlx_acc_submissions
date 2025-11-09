#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    ll arr[3];
    cin >> arr[0] >> arr[1] >> arr[2];
    sort(arr,arr+3);
    if(arr[0]!=1 and arr[0]==arr[1] and arr[2]==arr[0]+1) cout << "Ya\n";
    else cout << "Tidak\n";
}
