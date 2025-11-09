#include <bits/stdc++.h>
using namespace std;
int hasil = 1;
int a,b,n,m;
bool used[1000];
int papan[100][100];
int tes = 0;
pair <int, int> P[1000];
void jawbreak(int a, int b){
    for(int i=0;i<tes;i++){
        int A = P[i].first;
        int B = P[i].second;
        if(((a-A==1 and B==b) or (a==A and B-b==-1) or (a==A and B-b==1) or (a-A==-1 and B==b)) and !used[i]){
            used[i] = true;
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
    cin >> a >>b;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if(papan[i][j]==papan[a][b] and (i!=a or j!=b)){
                P[tes] = {i,j};
                tes++;
            }
        }
    }
    jawbreak(a,b);
    cout << hasil*hasil-hasil << endl;
}