#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >>n;
    double arr[n+1];
    for (int i=1;i<=n;i++){
        cin >> arr[i];
    }
    sort(arr, arr+n+1);
    double tes = arr[n/2 + 1];
    double tes2 = (arr[n/2] + arr[n/2 + 1]);
    if(n%2!=0) cout << setprecision(1) << fixed << tes << endl;
    else  cout << setprecision(1) << fixed << tes2/2 << endl;
    return 0;
}