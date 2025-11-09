#include <bits/stdc++.h>
using namespace std;
long long a, arr1[100000], arr2[100000];
int main(){
    cin >> a;
    for (int i=0;i<a;i++){
        cin >> arr1[i];
    }
    for (int i=0;i<a;i++){
        cin >> arr2[i];
    }
    sort(arr1,arr1+a, greater<int>());
    sort(arr2,arr2+a);
    long long sum = 0;
    for (int i=0;i<a;i++){
        sum+=(arr1[i]*arr2[i]);
    }
    cout << sum << endl;
}