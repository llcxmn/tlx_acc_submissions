
#include <bits/stdc++.h>
#include <string>

using namespace std;
int main() {
    string a;
    cin >> a;
    string tes = "_";
    for (int i = 0; i<a.length() ;i++){
        if (a[i]==95){
            a.erase(i,1);
            a[i]-='a'-'A';
        }else if (a[i]<'a' and i!=0){
            a.insert(i, tes);
            a[i+1]+='a'-'A';
        }
    }
    cout << a << endl;

    
    


    return 0;
}