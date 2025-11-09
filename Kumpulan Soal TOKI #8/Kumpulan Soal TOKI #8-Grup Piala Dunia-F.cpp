#include <bits/stdc++.h>
using namespace std;
int arr[5];
int score[5] = {0};
int n;
bool valid(int a, int b){
     if(a==n-1){
         for (int i=0;i<n;i++){
             if(score[i]!=arr[i]) return false;
         }
         return true;
     }else if(b==n){
         return valid(a+1,a+2);
     }else {
         score[a]+=3;
         if(valid(a, b+1)) return true;
         score[a]-=3;
         score[a]++;
         score[b]++;
         if(valid(a, b+1)) return true;
         score[a]--;
         score[b]--;
         score[b]+=3;
         if(valid(a, b+1))return true;
         score[b]-=3;
     }
     return false;
}
int main() {
     int t;
     cin >>t;
     for (int i=1;i<=t;i++){
         cin >>n;
         for (int j=0;j<n;j++){
             cin >>arr[j];
         }
         if(valid(0,1)) cout << "YES" << endl;
         else cout << "NO" << endl;
         for (int i=0;i<n;i++){
             score[i] = 0;
         }    
     }
    return 0;
}
