#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
int32_t main() {
    int n;
    cin >> n;
    int arr1[n];
    unordered_map<int,int>arr;
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
        arr[arr1[i]]++;
    }
    bool same=1,dif=1;
    for (int i = 0; i < n; i++) {
        if(arr[arr1[i]]!=n) same=0;
        if(arr[arr1[i]]>1) dif = 0;
        if(!same and !dif) break;
    }
    if(same) cout << 1;
    else if(dif) cout << n;
    else cout << n-1;
    cout << endl;



}
