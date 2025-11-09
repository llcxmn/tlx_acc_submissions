
#include <iostream>
using namespace std;

int euclid(int a, int b){
    if (b==0) return a;
    else return euclid(b,a%b);
}
void gwech(){
    int n;
    cin >>n;
    int tes[10000];
    for (int i=1;i<=n;i++){
        cin >>tes[i];
    }
    int hasil = tes[1];
    for (int i=2;i<=n;i++){
        hasil = (tes[i]*hasil)/euclid(tes[i],hasil); 
    }
    cout << hasil << endl;
}
int main() {
    gwech();
    return 0;
}