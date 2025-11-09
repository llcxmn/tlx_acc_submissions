
#include <bits/stdc++.h>
using namespace std;
long long bigpow(long long a, long long b , long long c, long long d){
    if(c==0) return a;
    long long result = 1;
    long long btemp = b;
    while(b>0){
        if(b%2==1) result*=a;
        result%=d;
        a*=a;
        a%=d;
        b/=2;
    }
    return bigpow(result,btemp,c-1,d);
}

int main() {
    long long a,b,c,d;
    cin >>a >>b >> c >> d;
    cout << bigpow(a,b,c,d) + 1 << endl;
    return 0;
}