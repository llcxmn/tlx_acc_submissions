#include <iostream>
using namespace std;
void tes(int x){
    if(x>0){
        tes(x-1);
        for (int i=1;i<=x;i++){
            cout << "*";
        }
        cout << endl;
        tes(x-1);
        
    }
}
int main(){
    int n;
    cin>>n;
    tes(n);
}