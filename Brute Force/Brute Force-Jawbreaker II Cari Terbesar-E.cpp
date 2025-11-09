#include <bits/stdc++.h>
using namespace std;
int hasil = 1;
int a,b,n,m;
bool used[100][100];
int papan[100][100];
int tes = 0;
int temp = 0;
pair <int, int> P[1000];
void jawbreak(int a, int b){
    for(int i=0;i<tes;i++){
        int A = P[i].first;
        int B = P[i].second;
        if(((a-A==1 and B==b) or (a==A and B-b==-1) or (a==A and B-b==1) or (a-A==-1 and B==b)) and !used[A][B]){
            used[A][B] = true;
            hasil++;
            jawbreak(A,B);
        }
    }
    return;
}
int main(){
    cin >> n >>m;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            cin >> papan[i][j];
        }
    }
    
    for(int a=0;a<n;a++){
        for (int b=0;b<m;b++){
            if(used[a][b]) continue;

            tes = 0;
            for (int i=0;i<n;i++){
                for (int j=0;j<m;j++){
                    if(papan[i][j]==papan[a][b] and (i!=a or j!=b)){
                        P[tes] = {i,j};
                        tes++;
                    }
                }
            }
            jawbreak(a,b);
            if(hasil>=temp) temp = hasil;
            hasil = 1;

        }
    }
    

    cout << temp*temp-temp << endl;
}