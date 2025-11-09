#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int sum = 0;
    for(int i=0;i<=n;i+=5){
        int tes = i;
        while(tes>0){
            if(tes%5==0){
                sum++;
                tes/=5;
            }else break;
            
        }
    }
    cout << sum << endl;
}