#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n,m,b,k;
    cin >> m >> n >> b >> k;
    int arr[2*m+2][2*n+2];
    int maxx = -32768 * 2500 -1;

    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cin >> arr[i][j];
        }
    }
    for(int i=1;i<=m;i++){
        for(int j=n+1;j<=n+n;j++){
            arr[i][j] = arr[i][j-n];
        }
    }
    for(int i=1;i<=m;i++){
        if(i+b-1>m) continue;
        for(int j=1;j<=n;j++){
            int temp = 0;
            
            for(int x=i;x<=i+b-1;x++){
                for(int y=j;y<=j+k-1;y++){
                    temp+=arr[x][y];
                }
            }
            maxx = max(maxx, temp);

        }
    }
    cout << maxx << endl;
    
    
}