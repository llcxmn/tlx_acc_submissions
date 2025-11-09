#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    string q,w;
    cin >> q >> w;
    string result = "";

    if(q.length()>w.length()){
        int tes = q.length()-w.length();
        while(tes--) w = "0" + w;
        
    }else if(q.length()<w.length()){
        int tes = w.length()-q.length();
        while(tes--) q = "0" + q;
    }
    
    int sisa = 0;
    for(int i=q.length()-1;i>=0;i--){
        int tambah = (q[i] - '0') + (w[i]-'0')+sisa;
        sisa = 0;
        if(tambah>=10){
            sisa = tambah/10;
            tambah%=10;
        }
        string temp = to_string(tambah);
        result = temp + result;
        if(i==0 and sisa>0){
            temp = to_string(sisa);
            result = temp + result;
        }
        
    }
    cout << result << endl;
}