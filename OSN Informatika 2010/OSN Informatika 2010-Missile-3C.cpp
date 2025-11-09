#include <bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
    int a,b;
    cin >> a >> b;
    pair<int,int> mis[b];
    int arr[a];
    int ret = 0;
    bool used[a];
    memset(used, 0, sizeof(used));
    for(int i=0;i<a;i++) cin >> arr[i];
    for(int i=0;i<b;i++){
        cin >> mis[i].second >> mis[i].first;
    }
sort(arr, arr+a);
    sort(mis, mis+b);

    for(int i=0;i<b;i++){
    
        for(int j=0;j<a;j++){

            if(arr[j]>=mis[i].second and arr[j]<=mis[i].first and !used[j]){
                ret++;
                used[j] = true;
                break;
                
            }
        }
    }
    cout << ret << endl;
    
    
    
    
}