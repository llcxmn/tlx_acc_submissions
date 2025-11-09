#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll a,b;
    cin >> a >> b;
    ll arr[a+1];
    ll temp = 0;
    for(int i=0;i<a;i++){
        cin >> arr[i];
    }
    arr[a] = arr[a-1] + b;
    for(int i=0;i<a;i++){
        if(arr[i+1]-arr[i]>=b){
            temp++;
        }
    }
    cout << temp << endl;
}