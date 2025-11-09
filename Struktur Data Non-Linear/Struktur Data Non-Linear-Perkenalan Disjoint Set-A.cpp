#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;
int arr[100001];

int res(int x){
    if(arr[x]==x){
        return x;
    }
    arr[x] = res(arr[x]);
    return arr[x];
}

int32_t main() {
    int n,q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        arr[i] = i;
    }
    for (int i = 1; i <= q; i++) {
        int a,b,c;
        cin >> a >> b >> c;
        if(a==1){
            arr[res(b)] = res(c);
        }else{
            if(res(b)==res(c)){
                cout << 'Y' << endl;
            }else{
                cout << 'T' << endl;
            }
        }
    }

}
