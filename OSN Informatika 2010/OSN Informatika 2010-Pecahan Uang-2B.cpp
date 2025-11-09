#include <bits/stdc++.h>
using namespace std;

int main(){
    int k;
    cin >> k;
    int arr[1001];
    memset(arr, 0, sizeof(arr));
    int tes[10] = {1,2,5,10,20,50,100,200,500,1000};
    while(k>=1000){
        arr[1000]++;
        k-=1000;
    }
    while(k>=500){
        arr[500]++;
        k-=500;
    }
    while(k>=200){
        arr[200]++;
        k-=200;
    }
    while(k>=100){
        arr[100]++;
        k-=100;
    }
    while(k>=50){
        arr[50]++;
        k-=50;
    }
    while(k>=20){
        arr[20]++;
        k-=20;
    }
    while(k>=10){
        arr[10]++;
        k-=10;
    }
    while(k>=5){
        arr[5]++;
        k-=5;
    }
    while(k>=2){
        arr[2]++;
        k-=2;
    }
    while(k>=1){
        arr[1]++;
        k-=1;
    }
    for(int i=9;i>=0;i--){
        if(arr[tes[i]]>0) cout << tes[i] << " " << arr[tes[i]] << endl;
    }
    
}