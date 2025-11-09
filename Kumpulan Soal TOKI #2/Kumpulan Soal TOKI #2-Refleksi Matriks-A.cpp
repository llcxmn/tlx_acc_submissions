#include <bits/stdc++.h>
using namespace std;
int a;
int arr[101][101];
int arr1[101][101];
bool identik(){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(arr[i][j]!=arr1[i][j]) return false;
        }
    }
    return true;
}
bool vertikal(){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(arr[i][j]!=arr1[i][a-j+1]) return false;
        }
    }
    return true;
}
bool horizontal(){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(arr[i][j]!=arr1[a-i+1][j]) return false;
        }
    }
    return true;
}
bool diagonalkanan(){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(arr[i][j]!=arr1[j][i]) return false;
        }
    }
    return true;
}
bool diagonalkiri(){
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(arr[i][j]!=arr1[a-j+1][a-i+1]) return false;
        }
    }
    return true;
}
int main() {
    cin >> a >> a;
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            cin >> arr[i][j];
        }
    }
    cin >> a >> a;
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            cin >> arr1[i][j];
        }
    }
    if(identik()){
        cout << "identik" << endl;
        return 0;
    }if(horizontal()){
        cout << "horisontal" << endl;
        return 0;
    
    }if(vertikal()){
        cout << "vertikal" << endl;
        return 0;
    }if(diagonalkanan()){
        cout << "diagonal kanan bawah" << endl;
        return 0;
    }if(diagonalkiri()){
        cout << "diagonal kiri bawah" << endl;
        return 0;
    }
        cout << "tidak identik" << endl;
        return 0;
}