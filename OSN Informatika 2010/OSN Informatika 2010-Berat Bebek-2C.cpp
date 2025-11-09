#include <bits/stdc++.h>
using namespace std;

int main(){
    int k;
    int mini = 10001;
    int maxx = -1;
    while(cin >> k){
        if(k==0){
            cout << mini << " " << maxx << endl;
            maxx = -1;
            mini = 10001;
            continue;
        }
        maxx = max(maxx,k);
        mini = min(mini,k);
    }
    cout << mini << " " << maxx << endl;
    
}