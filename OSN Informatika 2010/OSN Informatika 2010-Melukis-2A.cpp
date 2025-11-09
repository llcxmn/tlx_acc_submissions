#include <bits/stdc++.h>
using namespace std;

int main(){
    int w,h,n;
    cin >> w >> h;
    int arr[h+1][w+1];
    memset(arr, 0, sizeof(arr));
    cin >> n;
    for(int i=1;i<=n;i++){
        int a,b,c,d,k;
        cin >> a >> b >> c >> d >> k;
        for(int i=b;i<=d;i++){
            for(int j=a;j<=c;j++){
                arr[i][j] = k;
            }
        }
    }
    for(int i=1;i<=h;i++){
        for(int j=1;j<=w;j++){
            cout << arr[i][j];
        }
        cout << endl;
    }
}