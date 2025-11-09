#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a, arr[3],min1=0,max1=0;
int main() {
    cin >> a;
    while(a--){
        ll b;
        cin >>b;
        for(int i=0;i<b;i++){
            cin >> arr[0]>>arr[1]>>arr[2];
            sort(arr,arr+3);
            max1+=arr[2];
            min1+=arr[0];
        }
        cout << min1 << " " << max1 << endl;
        max1=0;
        min1=0;
    }
    return 0;
}