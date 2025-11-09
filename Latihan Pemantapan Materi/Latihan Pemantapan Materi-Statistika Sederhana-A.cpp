#include <iostream>
using namespace std;
int main(){
    int a, b, tes1, tes2;
    cin >>a;
    for (int i=1;i<=a;i++){
        cin >>b;
        if (i==1){
            tes1 =b;
            tes2 =b;
        }
        if (b>tes1){
            tes1 = b;
        }
        if (b<tes2){
            tes2=b;
        }
    }
    cout << tes1 << " " << tes2 << endl;
    return 0;
}