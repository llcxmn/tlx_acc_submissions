
#include <iostream>
using namespace std;
int main() {
    
    int a,b;
    cin >> a >>b;
    string nama[a+1],telp[a+1];
    string tes[b+1];
    for (int i=1;i<=a;i++){
        cin >> nama[i] >> telp[i];
    }
    for (int i=1;i<=b;i++) cin >> tes[i];
    for (int i=1;i<=b;i++){
        int kiri = 1;
        int kanan = a;
        int hasil = 0;
        while(kiri<=kanan and hasil==0){
            int mid =  (kiri+kanan)/2;
            if(tes[i]==nama[mid]) hasil = mid;
            else if(tes[i]<nama[mid]) kanan = mid-1;
            else kiri = mid+1;
        }
        if(hasil==0) cout << "NIHIL" << endl;
        else cout << telp[hasil] << endl;
    }
    
    return 0;
}