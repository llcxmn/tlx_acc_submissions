
#include <bits/stdc++.h>
using namespace std;
long long batas[100000];
long long question;
long long n,q,tes;


int binser(long long x){
    int kiri = 1;
    int kanan = n;
    while(kiri<=kanan){
        int mid = (kiri+kanan)/2;
        if(batas[mid]>=x) kanan = mid-1;
        else kiri = mid+1;
    }
    return kiri;
}

int main() {
    cin >>n;
    
    for (long long i=1;i<=n;i++){
        cin >> tes;
        batas[i] = batas[i-1] + tes;
    }
    cin >> q;
    for (long long i=1;i<=q;i++){
        cin >> question;
        cout << binser(question) << endl;
    }

        

    return 0;
}