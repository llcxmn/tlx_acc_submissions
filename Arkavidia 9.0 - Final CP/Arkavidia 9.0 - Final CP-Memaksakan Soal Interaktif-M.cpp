#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int n;
    cin >> n;
    int biggestfi = 1, ans, next = -1;
    bool skip[5010] = {0};
    for(int i = 2; i <= n; i++){
        cout << "? " << biggestfi << ' ' << i << endl;
        fflush(stdout);
        cin >> ans;
        if(ans){
            biggestfi = i;
            skip[i] = 1;
        }
        else if(next == -1){
            cout << "? " << i << ' ' << biggestfi << endl;
            fflush(stdout);
            cin >> ans;
            if(!ans) next = i;
            else skip[i] = 1;
        }

    }
    
    for(int i = 2; i <= n; i++){
        if(skip[i]) continue;
        cout << "? " << next << ' ' << i << endl;
        fflush(stdout);
        cin >> ans;
        if(ans) next = i;
    }
    cout << "! " << biggestfi << ' ' << (next == -1 ? 1 : next) << endl;
}

