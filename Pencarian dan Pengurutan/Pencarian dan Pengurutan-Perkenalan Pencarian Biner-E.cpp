#include <iostream>
using namespace std;
int a;
long long bebek[100001];
int binser(long long x){
    int kiri = 0;
    int kanan =a;
    while(kiri<=kanan){
        int mid = (kiri+kanan)/2;
        if(bebek[mid]<=x) kiri = mid+1;
        else kanan =mid-1;
    }
    return kanan;
}
int main() {
    
    cin >>a;
    
    for (int i=1;i<=a;i++){
        cin >> bebek[i];
    }
    int q; cin >>q;
    long long x,y;
    for (int i=1;i<=q;i++){
        cin >> x >>y;
        cout << binser(y) - binser(x) << endl;
    }
    

    return 0;
}