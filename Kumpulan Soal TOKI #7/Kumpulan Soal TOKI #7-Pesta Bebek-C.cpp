#include <iostream>
using namespace std;
int a;
string nama[1001];
void sortdulu(string nama[], int ukuran){
    for (int i=1;i<=ukuran;i++){
        for (int j=i+1;j<=ukuran;j++){
            if(nama[i]>nama[j]){
                string temp = nama[i];
                nama[i] = nama[j];
                nama[j] = temp;
            }
        }
    }
}
int binser(string tes, int ukuran){
    int kiri = 1;
    int kanan = ukuran;
    int hasil =0;
    while(kiri<=kanan and hasil==0){
        int mid  = (kiri+kanan)/2;
        if(tes==nama[mid]) hasil = mid;
        else if(tes>nama[mid]) kiri=mid+1;
        else kanan =mid-1;
    }
    return hasil;
}
int main() {
    cin>>a;
    for (int i=1;i<=a;i++){
        cin >> nama[i];
        string tesa = nama[i];
        sortdulu(nama, i);
        cout << binser(tesa,i) << endl;
    }

    return 0;
}