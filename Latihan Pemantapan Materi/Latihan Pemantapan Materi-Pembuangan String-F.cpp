
#include <bits/stdc++.h>
#include <string>

using namespace std;
int main() {
    string a,b;
    cin >> a >> b;
    while (true){
        int tes = a.find(b);
        if (tes<0){
            break;
        }
        a.erase(tes, b.length());

    }
    cout << a << endl;
    


    return 0;
}