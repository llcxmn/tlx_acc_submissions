#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;


int main() {
    int a,b,x,y,c,d,tes,tes1,a1,b1,a2,b2,x1,y1;
    int arr[101];
    int arr1[101];
    cin >>a>>b;
    for (int i=1;i<=a;i++){
        cin >> arr[i] >> arr1[i];
        
    }
    for (int i=1;i<=a;i++){
        for (int j=1;j<=a;j++){
            if(i==j){
                continue;
            }
            tes = abs(arr[i] - arr[j]);
            tes1 = abs(arr1[i] - arr1[j]);
            x = pow(tes,b) + pow(tes1,b);
            if(i==1 and j==2){
                x1  = pow(tes,b) + pow(tes1,b);
                y1 = pow(tes,b) + pow(tes1,b);
            }
            if (x>x1){
                x1=x;
            }
            if(x<y1){
                y1=x;
            }
        }
    }
    
    cout << y1 << " " << x1 << endl;

    

    
    
}