
#include <iostream>
using namespace std;
long long prime[77778];
void retprime(){
    int temp =0;
    bool eliminated[1000000];
    for (long long i=2;i<=990000;i++){
        if(!eliminated[i]){
            temp++;
            prime[temp] = i;
            long long j = i*i;
            while(j<=990000){
                eliminated[j] = true;
                j = j+i;
            }
        }
    }
}

int main() {
    int n; cin>>n;
    int tes;
    retprime();
    for (int i=1;i<=n;i++){
        cin >> tes;
        cout << prime[tes] << endl;
    }
    return 0;
}