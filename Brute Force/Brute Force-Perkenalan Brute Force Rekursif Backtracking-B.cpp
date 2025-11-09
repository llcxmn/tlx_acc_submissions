#include <iostream>
using namespace std;

int catat[100], pernah[100];
void tulis(int kedalaman, int N, int tes) {
    if (kedalaman >= tes) {
        for (int i = 0; i < tes; i++) {
            cout << catat[i] << " ";
        }
        cout << endl;
    } else {
        for (int i = catat[kedalaman-1]+1; i <= N; i++) {
                catat[kedalaman] = i;
                tulis(kedalaman + 1, N, tes);
        }
    }
}
int main(){
    int a,b;
    cin >> a >>b;
    tulis(0,a,b);
}