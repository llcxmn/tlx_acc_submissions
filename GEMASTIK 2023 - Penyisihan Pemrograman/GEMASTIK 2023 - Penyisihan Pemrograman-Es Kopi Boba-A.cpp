#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin >> N;
    int a[N];
    int p, q;
    for (int i = 0; i < N; i++){
        cin >> a[i];
    }
    bool nilai = true;
    bool nilai2 = true;
    int max = INT16_MIN;
    int min = INT16_MAX;

    for (int j = 0; j < N; ++j){
        if (max < a[j]){
            max = a[j];
            p = j;
        }
        if (min > a[j]){
            min = a[j];
            q = j; 
        }
    }
    int jawab1 = a[p] + a[q];
    int jawab = jawab1/2;
    for (int i = 1; i < N; i++){
        if (a[i] != a[0] ){
            nilai = false;
            break;
    }}
  
    for (int i = 0; i < N; i++) {
    if (i == p || i == q) {
        continue; 
    }
    if (a[i] != jawab) {
        nilai2 = false;
        break;
    }
}


    if (nilai == true){
        cout << "SESUAI" << endl;
    }
    else if (N == 2 and (max + min)%2==0){
        cout << max - jawab << " " << p+1 << " " << q+1 << endl;
    }
    else if (nilai2 == true and (max + min)%2==0){
        cout << max - jawab << " " << p+1 << " " << q+1 << endl;
    }
    else {
        cout << "TIDAK SESUAI" << endl;
    }

}
