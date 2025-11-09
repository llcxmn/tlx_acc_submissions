#include <cstdio>
#include <iostream>
using namespace std;
int main() {
    int a;
    cin >>a;
    int temp =a;
    int tes = 1;
    int count =0;
    int count1 = 1;
    int arr[a+1];
    for (int i=2;i<=a;i++){
        for (int j = 2;j*j<=i;j++){
            if(i%j==0){
                tes =0;
                break;
            }
        }
        if (tes){
            for (int l=1;l<=19;l++){
                if(temp%i==0){
                    temp/=i;
                    count++;
                }
            }
            for (int m=1;m<=count;m++){
                count1 *= i;
            }
            temp = a;
            if(count !=0 and count>1 and count1!=a){
                cout << i <<"^"<<count << " x ";
                count = 0;
            }else if (count!=0 and count ==1 and count1!=a){
                cout << i << " x ";
                count =0;
            }else if(count!=0 and count1==a and count ==1){
                cout << i;
                break;
            }else if(count!=0 and count1==a and count>1){
                cout << i <<"^"<<count;
                break;
            }
            
        }
        tes = 1;
    }
    
}