#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin >> a >>b;
    int arr[a+1];
    for (int i=1;i<=a;i++){
        cin >>arr[i];
    }
    sort(arr+1, arr+a+1);
    cout << arr[b] << endl;
}