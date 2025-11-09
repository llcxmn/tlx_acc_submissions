#include <iostream>
using namespace std;
int main() {
    int n ,m;
    cin >> n >> m;
    int arr[101][101];
    for (int i = 0; i<n;i++){
        for (int j = 0; j<m; j++){
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < m; i++){
        for (int j = n-1; 0<=j; j--){
            cout << arr[j][i] << " ";
        }
        cout << endl;
    }
    

    return 0;
}