#include <iostream>

using namespace std;

int main() {
    int a;
    int temp = 0;
    cin >> a;

    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= a; j++) {
            if (j<=i){
                cout << temp;
                temp +=1;
                if (temp==10){
                    temp =0;
                }
                
            }
            
        }
        cout << endl;
    }
        

    return 0;
}
