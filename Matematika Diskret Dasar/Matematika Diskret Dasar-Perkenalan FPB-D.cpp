
#include <iostream>
using namespace std;

long long fpb(long long a,long long b){
    if (b==0) return a;
    else{
        return fpb(b,a%b);
    }
}
int main() {
    long long a,b,c,d;
    cin >>a>>b>>c>>d;
    long long pembilang = (a*d)+(b*c);
    long long penyebut = b*d;
    long long efpebe = fpb(pembilang,penyebut);
    cout << pembilang/efpebe << " " << penyebut/efpebe << endl;
    return 0;
}