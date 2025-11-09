#include <bits/stdc++.h>
using namespace std;
long long n,q;
struct tes{
    long long a,b;
} arr[100000];
bool tes1(const tes& a1, const tes& b1){
    if(a1.a<b1.a) return true;
    return false;
}
int main() {
    cin >> n >> q;
    for (int i=0;i<n;i++){
        cin >> arr[i].a >> arr[i].b;
    }
    sort(arr,arr+n,tes1);
    int hasil = 0;
    for(int i=0;i<n;i++){
        if(arr[i].a<=q/arr[i].b){
            q-=(arr[i].a*arr[i].b);
            hasil+=arr[i].b;
        }else{
            hasil+=q/arr[i].a;
            break;
        }
    }
    cout << hasil << endl;
   
    return 0;
}