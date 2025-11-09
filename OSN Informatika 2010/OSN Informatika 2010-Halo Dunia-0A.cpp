
#include <iostream>
using namespace std;
int main() {
    string s;
    
    getline(cin, s);
    string t = "Halo Dunia";
    int temp = 0;
    for(int i=0;i<10;i++){
        if((t[i]==s[i]) or (t[i]==s[i]-32) or (t[i]==s[i]+32)){
            temp++;

        }
        
    }
    cout << temp << endl;

    return 0;
}