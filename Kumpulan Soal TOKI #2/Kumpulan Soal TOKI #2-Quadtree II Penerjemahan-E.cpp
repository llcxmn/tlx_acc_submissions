
#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll a;
string str[100000];
ll r,c;
ll pow2 = 1;
ll hasil[200][200];
void tulis(string s){
    ll ret = pow2;
    for(int i=0;i<s.length()-1;i++){
        ret/=2;
    }
    int r = 0;
    int c = 0;
    for(int i=1;i<s.length();i++){
        if(s[i]=='1') c+=pow2/pow(2 ,i);
        else if(s[i]=='2') r+=pow2/pow(2 ,i);
        else if(s[i]=='3'){
            c+=pow2/pow(2 ,i);
            r+=pow2/pow(2 ,i);
        }
    }
    
    for(int i=r;i<r+ret;i++){
        for(int j=c;j<c+ret;j++){
            hasil[i][j] = 1;
        }
    }
}
int main() {
    cin >> a;
    for(int i=0;i<a;i++){
        cin >> str[i];
    }
    cin >> r >> c;
    
    while(pow2<max(r,c)) pow2*=2;
    for(int i=0;i<pow2;i++){
        for(int j=0;j<pow2;j++){
            hasil[i][j] = 0;
        }
    }
    for(int i=0;i<a;i++){
        tulis(str[i]);
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout << hasil[i][j] << " ";
        }
        cout << endl;
    }
    

    return 0;
}