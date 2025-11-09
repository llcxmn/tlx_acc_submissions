#include <bits/stdc++.h>
using namespace std;
int a,b,arr[100000],arr1[100000];
int main() {
    cin >> a >> b;
    int tes;
    for(int i=0;i<a;i++){
        cin >> arr[i];
    }
    for(int i=0;i<b;i++){
        cin >> tes;
        arr1[tes]++;
    }
    sort(arr,arr+a);
    int sum = 0;
    for(int i=0;i<a;i++){
        if(arr1[arr[i]]>0){
            sum++;
            arr1[arr[i]]--;
        }else if(arr1[arr[i]+1]>0){
            sum++;
            arr1[arr[i]+1]--;
        }
    }
    cout << sum << endl;
    return 0;
}