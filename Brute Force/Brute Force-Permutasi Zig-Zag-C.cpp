#include <iostream>
using namespace std;

int catat[100], pernah[100];
void tulis(int kedalaman, int N) {
    if (kedalaman >= N) {
        bool tes = true;
        for (int i=0;i<=N-3;i++){
            if (!((catat[i] < catat[i + 1] && catat[i + 1] > catat[i + 2]) ||
                  (catat[i] > catat[i + 1] && catat[i + 1] < catat[i + 2]))) {
                tes = false;
            }
        }
        if(tes){
            for (int i = 0; i < N; i++) {
                cout << catat[i];
            }
            cout << endl;
        }
        
    } else {
        for (int i = 1; i <= N; i++) {
            if (!pernah[i]) {
                pernah[i] = true;
                catat[kedalaman] = i;
                tulis(kedalaman + 1, N);
                pernah[i] = false;
            }
        }
    }
}
int main(){
    int a;
    cin >> a;
    tulis(0,a);
}