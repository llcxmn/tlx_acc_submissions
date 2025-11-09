
#include <bits/stdc++.h>
#include <string>

using namespace std;
int main() {
    string a,b,c,d;
    int tes;
    cin >> a >> b >> c >> d;
    
    a.erase(a.find(b), b.length());
    tes = a.find(c) + c.length();
    a.insert(tes, d);
    cout << a << endl;

    
    


    return 0;
}