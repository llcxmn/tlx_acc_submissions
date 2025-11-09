#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    bool genap;
    int tes; cin >> tes;
    if(tes%2==0) genap = true;
    else genap = false;
    for(int i=1;i<n;i++){
        int tes;
        cin >> tes;
        if((genap and (tes%2==0)) or !(genap or (tes%2==0))) genap = true;
        else genap  = false;
        
    }
    for(int i=0;i<n;i++){
        int tes;
        cin >> tes;
    }
    if(genap) cout << 0 << endl;
    else cout << 1 << endl;
}