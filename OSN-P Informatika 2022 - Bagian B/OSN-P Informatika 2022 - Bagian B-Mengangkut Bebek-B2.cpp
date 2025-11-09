#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll n,m,w[100000],sum=0;
struct tes{
    ll a,b;
} arr[100000];
bool tes(tes a1, tes b1){
    if(a1.b<b1.b) return true;
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;
    for (int i=0;i<n;i++){
        cin >> arr[i].a;
    }
    for (int i=0;i<n;i++){
        cin >> arr[i].b;
    }
    sort(arr, arr+n, tes);

    cin >> m;
    for (int i=0;i<m;i++){
        cin >> w[i];
    }
    sort(w, w+m, greater<int>());
    int idx = 0;
    for (int i=0;i<m;i++){
        sum+=w[i]*arr[idx].b;
        arr[idx].a--;
        if(arr[idx].a==0) idx++;
    }
    cout << sum << endl;

    return 0;
}