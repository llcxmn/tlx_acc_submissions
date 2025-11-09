#include <iostream>
using namespace std;

int main() {
    int a; cin>>a;
    string nama[a+1];
    int length[a+1];
    for (int i=1;i<=a;i++){
        cin >> nama[i];
        length[i] = nama[i].length();
    }
    for (int i=1;i<=a;i++){
        for (int j=i+1;j<=a;j++){
            if(length[i]>length[j]){
                int temp = length[i];
                length[i] = length[j];
                length[j] = temp;
                string temp2 = nama[i];
                nama[i] = nama[j];
                nama[j] = temp2;
            }else if(length[i] == length[j]){
                if(nama[i] > nama[j]){
                string temp = nama[i];
                nama[i] = nama[j];
                nama[j] = temp;
                }
            }
        }
    }
    for (int i=1;i<=a;i++){
        cout << nama[i] << endl;
    }

    return 0;
}