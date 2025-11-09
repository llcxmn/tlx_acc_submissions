#include <bits/stdc++.h>
#include <cmath>
using namespace std;


int main(){
    long long a,b;
    cin >> a >> b;
    int a1 = a;
    int b1 = b;
    long long hasil = 1;
    bool adanol = false;
    while(b>0){
        if(b%2==1) hasil *=a;
        if(hasil>999999) adanol = true;
        hasil%=1000000;
        a*=a;
        a%=1000000;
        b/=2;
    }
    int logan = log10(hasil);
    int nol = 5-logan;
    if(hasil==0 and a1>0 and b1>0) {
        adanol = true;
        nol = 5;
    }
    if(adanol){
        for (int i=1;i<=nol;i++){
            cout << 0;
        }
    }
    cout << hasil << endl;
    
}