#include <iostream>
#include <string>
using namespace std;
bool tes(string a, string b){
    int pana = a.length();
    int panb = b.length();
    if (pana-1>panb) return false;
    for (int i=0;a[i]!='*';i++){
        if(a[i]!=b[i]) return false;
    }
    for (int i=1;a[pana-i]!='*';i++){
        if(a[pana-i]!=b[panb-i]) return false;
    }
    return true;
}
int main() {
    string a; cin >>a;
    string b;
    int n; cin>>n;
    for (int i=1;i<=n;i++){
        cin >> b;
        if (tes(a,b)) cout << b << endl;
    }
    return 0;
}