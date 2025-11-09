#include <bits/stdc++.h>
using namespace std;
int n,r,c;
char arr[1100][1100];

int main(){
    memset(arr, 'L', sizeof(arr));
    cin >> n >> r >> c;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cin >> arr[i][j];
        }
    }
    bool sudah = false;
    for(int i=1;i<=r;i++){

        for(int q=1;q<=c;q++){
            int sum = 0;
            for(int j=q;j<=c;j++){
            if(arr[i][j]=='O') sum++;
            else sum = 0;
            if(sum==n){
                sudah  = true;
                if((arr[i][j+1]=='L' or arr[i][j+1]=='O') and (arr[i][j-n]=='L' or arr[i][j-n]=='O')){
                    cout << "SENANG\n";
                    exit(0);
                }
                
            }
            
        }
        }

    }
    if(!sudah) cout << "BALIK AJA\n";
    else cout << "TERPAKSA\n";
}