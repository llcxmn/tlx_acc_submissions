
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin>>n;
    string s;
    cin >>s;
    int the = 1;
    for(int i=0;i<=n;i++){
        if(s[i]=='*'){
            the++;
            continue;
        }
        if(the%2!=0) cout <<s[i];
    }
    return 0;
}