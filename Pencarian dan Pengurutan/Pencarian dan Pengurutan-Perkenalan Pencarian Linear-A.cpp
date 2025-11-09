
#include <iostream>
using namespace std;
int main() {
    int a,b;
    cin>>a>>b;
    int tes;
    long long semu;
    int tes2;
    int maxm = 1000000;
    for (int i=1;i<=a;i++){
        cin >> tes;
        semu = abs(b-tes);
        if(semu<=maxm){
            if(semu==maxm){
                if(tes<tes2) tes2 =tes;
            }else{
                tes2 =tes;
            }
            maxm = semu;
        }
        
    }
    cout << tes2 << endl;
    return 0;
}