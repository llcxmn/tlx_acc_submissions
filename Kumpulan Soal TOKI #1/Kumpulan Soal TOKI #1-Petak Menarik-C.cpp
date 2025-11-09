#include <iostream>
using namespace std;
int main() {
    int a,b,c;
    cin >> a >> b >> c;
    int papan[a+3][b+3];
    for (int i=1;i<=a+2;i++){
        for (int j=1;j<=b+2;j++){
            if (i==1 or i==a+2 or j==1 or j==b+2) papan[i][j] = 1;
            else cin >> papan[i][j];
        }
    }
    for (int j=2;j<=b+1;j++){
        for (int i=2;i<=a+1;i++){
            if(papan[i-1][j] * papan[i][j-1] * papan[i][j+1] * papan[i+1][j]==c){
                cout << i-1 << " " << j-1 << endl;
                return 0;
            }
        }
    }
    cout << "0 0" << endl;
}
