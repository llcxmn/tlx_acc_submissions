#include <iostream>
using namespace std;
int main() {
    int n ,m, p;
    cin >> n >> m >> p;
    int arr[101][101];
    int arr1[101][101];
    int tes[101][101];
    
    for (int  i = 0; i<n;i++){
        for (int j =0 ;j<p; j++){
            tes[i][j] = 0;
        }
    }
    for (int  i = 0; i<n;i++){
        for (int j =0 ;j<m; j++){
            cin >> arr[i][j];
        }
    }
    for (int  i = 0; i<m;i++){
        for (int j =0 ;j<p; j++){
            cin >> arr1[i][j];
        }
    }
    for (int i= 0 ;i<n;i++){
        for (int j= 0 ;j<p;j++){
           for (int k= 0 ;k<m;k++){
                tes[i][j] += arr[i][k]*arr1[k][j];
           }
           cout << tes [i][j] << " ";
        }
        cout << endl;
    }
    

    return 0;
}