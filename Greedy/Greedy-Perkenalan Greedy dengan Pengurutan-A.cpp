#include <bits/stdc++.h>
using namespace std;
long long n,b, arr[20001];

int main() {
    cin >> n >>b;
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    sort(arr,arr+n, greater<int>());
    long long temp=0;
    int sum = 0;
    for (int i=0;i<n;i++){
        temp+=arr[i];
        sum++;
        if(temp>=b) break;
        
    }
    cout << sum << endl;
    
    

    return 0;
}