#include <bits/stdc++.h>
using namespace std;

string summ(string a, string b){
    string hasil = "";
    if(a.length()>b.length()){
        b = "0" + b;
    }

    int simpan = 0;
    for(int i=a.length()-1;i>=0;i--){
        int x = a[i] - '0';
        int y = b[i] - '0';
        int yo = x+y+simpan;
        simpan = 0;
        if(yo>=10){
            simpan=yo/10;
            yo%=10;
        }
        string temp = to_string(yo);
        hasil = temp + hasil;
        if(i==0 and simpan>0){
            string tes = to_string(simpan);
            hasil = tes+hasil;
            
        }
    }
    return hasil;
    
    
    
}

int main(){
    string s;
    cin >> s;
    int idx = 2;
    vector <string> ans {"0", "1"};
    
    
    while(true){
        string tes = summ(ans[idx-1],ans[idx-2]);
        ans.push_back(tes);
        idx++;

        if(s==ans.back()){
            cout << idx << endl;
            return 0;
        }else if(s.length()<(ans.back()).length()){
            cout << 0 << endl;
            return 0;
        }
    }
    
}