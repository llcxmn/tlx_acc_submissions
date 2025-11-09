#include <bits/stdc++.h>
using namespace std;
long long s,b;
struct tes{
    int a;
    int b;
} arr[100001];

bool constrains(const tes& arr1, const tes& arr2){
    if(arr1.b<arr2.b) return true;
    else return false;
}
int main() {
    cin >> s;
    for (int i=0;i<s;i++){
        cin >> arr[i].a >> arr[i].b;
        arr[i].b+=arr[i].a;
    }
    sort(arr, arr+s, constrains);

    int temp = 0;
    int perstdapatapa = 0;
    for (int i=0;i<s;i++){
        if(perstdapatapa<=arr[i].a){
            temp+=1;
            perstdapatapa = arr[i].b;
        }
    }
    cout << temp << endl;

    
    

    return 0;
}