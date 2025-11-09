#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    string hasil;
    cin >> a >>b;
    while(1){
        int mid = (a+b)/2;
        cout << mid << endl;
        fflush(stdout);
        cin >> hasil;
        if(hasil=="selamat") break;
        else if(hasil=="terlalu"){
          cin >> hasil;
          if(hasil=="kecil") a = mid+1;
          else b = mid-1;
        }
    }
}