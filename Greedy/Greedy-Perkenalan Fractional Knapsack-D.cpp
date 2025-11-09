#include <bits/stdc++.h>
using namespace std;
int n,x;
void sortbubble(double arr[], int w[]){
    for (int i=1;i<=n;i++){
        for (int j=i+1;j<=n;j++){
            if (arr[i]<arr[j]){
                double temp = arr[i];
                int temp2 = w[i];
                w[i] = w[j];
                w[j] = temp2;
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int main() {
    
    cin >> n >>x;
    int w[n+1];
    double c[n+1];
    double cw[n+1];
    int sum = 0;
    double total = 0;
    for (int i=1;i<=n;i++){
        cin >> w[i];
    }
    for (int i=1;i<=n;i++){
        cin >> c[i];
        cw[i] = c[i]/w[i];
    }
    
    sortbubble(cw, w);
    for (int i=1;i<=n;i++){
        while(w[i]>0 and x>0){
            total += cw[i];
            w[i]--;
            x--;
        }
    }
    cout << setprecision(5) << fixed << total << endl;
    
    return 0;
}