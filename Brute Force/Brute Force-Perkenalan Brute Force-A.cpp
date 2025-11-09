
#include <iostream>
using namespace std;
int main() {
    string a;
    string b;
    cin >> a >>b;
    bool tes=true;
    int temp = 0;
    if(a.length()-b.length()==1){
    for (int i=0;i<b.length();i++){
        if(a[i+temp]!=b[i]){
            temp++;
            if(temp>=2){
                tes = false;
                break;
            }
        }
    }

    }else{
        tes = false;
    }
    
    if(tes) cout << "Tentu saja bisa!" << endl;
    else cout << "Wah, tidak bisa :(" << endl;
    return 0;
}