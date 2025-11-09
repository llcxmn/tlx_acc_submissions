
#include <iostream>
using namespace std;
bool isPrime(long long y){
    int count = 0;
    for (int j=2;j<y;j++){
        if (y%j==0){
            count += 1;
            if (count == 3){
                break;
            }
        }
    }
    if (count == 3){
        return 0;
    }else{
        return 1;
    }
}
int main() {
    long long a;
    cin >>a;
    for (int i=1; i<=a;i++){
        long long x;
        cin >>x;
        if (isPrime(x) == 1){
            cout << "YA" << endl;
        }else if (isPrime(x) == 0){
            cout << "BUKAN" << endl;
        }
        
    }
    return 0;
}