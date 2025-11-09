
#include <bits/stdc++.h>
#include <string>

using namespace std;
int main() {
    string a;
    cin >>a;
    for (int i=0;i<a.length();i++){
        if (a[i]>'Z'){
            a[i]-='a'-'A';
        }else if(a[i]<'a'){
            a[i]+='a'-'A';
        }
        cout << a[i];
    }

    
    


    return 0;
}