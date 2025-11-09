#include <cstdio>
#include <iostream>
#include <cmath>
using namespace std;
int feex(int a, int b,int c, int d){
    int temp = abs(a*d+b);
    int temp1 = abs(a*d+b);
    for (int i=2;i<=c;i++){
        temp = abs(a*temp1+b);
        temp1 = temp;
    }
    return temp;
}

int main() {
    int a,b,c,d;
    cin >>a>>b>>c>>d;
    cout << feex(a,b,c,d);
    

    
    
}