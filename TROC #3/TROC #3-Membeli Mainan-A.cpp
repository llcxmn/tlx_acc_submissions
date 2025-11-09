
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cin >> a;
    int arr[3];
    long long ret = 0;
    for(int i=0;i<3;i++) cin >> arr[i];
    sort(arr, arr+3);
    while(true){
        if(a>=arr[0]){
            a-=arr[0];

            ret++;
        }
        if(a>=arr[1]){

            a-=arr[1];
            ret++;
        }
        if(a>=arr[2]){

            a-=arr[2];
            ret++;
        }else break;
    }

    cout << endl << ret << endl;
    
    

    return 0;
}