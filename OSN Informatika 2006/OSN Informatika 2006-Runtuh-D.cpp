#include <iostream>
using namespace std;
int a,b;
int total = 0;
string tesa;
int papan[21][9];
int batas = -1;
void ascsort(int papan[][9],int x, int batas){
    for (int i=1;i<=batas;i++){
        for (int j=i+1;j<=batas;j++){
            if (papan[i][x] > papan[j][x]){
                int temp = papan[i][x];
                papan[i][x] = papan[j][x];
                papan[j][x] = temp;
            }
        }
    }
}
int main() {
    cin>>a>>b;
    for (int i=1;i<=a;i++){
        cin >> tesa;
        for (int j=0;j<b;j++){
            if (tesa[j]=='0') papan[i][j+1] = 0;
            else papan[i][j+1] = 1;
        }
    }
    
    while(1){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=b;j++){
            total+=papan[i][j];
        }
        if (total==b){
            batas = i; 
            for (int j=1;j<=b;j++){
                papan[i][j] = 0;
            }
        }
        total = 0;
    }
    
    if (batas>0){
        int temp = batas;
        for (int i=1;i<=b;i++){
            for (int j=batas+1;j<=a;j++){
                if (papan[j][i]==0) batas++;
                else break;
            }
            ascsort(papan, i, batas);
            batas = temp;
        }
    }else{
        break;
    }
    batas = 0;
    }
    for (int i=1;i<=a;i++){
        for (int j=1;j<=b;j++){
            cout << papan[i][j];
        }
        cout << endl;
    }
    return 0;
}