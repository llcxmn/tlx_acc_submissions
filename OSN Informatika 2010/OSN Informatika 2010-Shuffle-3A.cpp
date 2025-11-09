#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int a,b;
    cin >> a >> b;
    map<string, int> arr;
    for(int i=1;i<=b;i++){
        string tes;
        cin >> tes;
        
        if(arr[tes]==1){
            cout << "BELI BARU\n" << i << endl;
            return 0;
            
        }
        arr[tes] = 1;
        if(i%a==0){
            arr.clear();
        }
        

        
    }
    cout << "BENAR" << endl;
    
    
}