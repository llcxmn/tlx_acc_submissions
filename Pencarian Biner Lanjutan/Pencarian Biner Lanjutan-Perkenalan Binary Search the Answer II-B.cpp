#include <bits/stdc++.h>
using namespace std;
int n,m;
long long arr[1000000];
long long pars(long long x){
    long long hasil = 0;
    for (int i=0;i<n;i++){
        hasil+=x/arr[i];
    }
    return hasil;
}
long long binser(long long x){
    long long kiri = 0;
    long long kanan = 1LL << 60;
    long long hasil = 1;
    while(kiri<=kanan){
        long long mid = (kiri+kanan)/2;
        if(pars(mid)>=x){
            kanan = mid-1;
            hasil = mid;
        }else kiri = mid+1;
    }
    return hasil;
}
int main(){
    cin >>n >>m;
    for (int i=0;i<n;i++){
        cin >>arr[i];
    }

    cout << binser(m+1) - binser(m) << endl;
    
}