
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >>n;
    long long arr[1001];
    long long arr1[1001];
    for (int i = 1;i<=n;i++){
        cin >> arr[i];
    }
    for (int i = 1;i<=n;i++){
        cin >> arr1[i];
    }
    int t,p1,q1,temp;
    char p,q;
    cin >> t;
    for (int i= 0; i<t;i++){
        cin >> p >> p1 >>q >>q1;
        if (p==65 and q == 66){
            temp = arr[p1];
            arr[p1] = arr1[q1];
            arr1[q1] = temp;
        }else if (p == 66 and q == 65){
            temp = arr[q1];
            arr[q1] = arr1[p1];
            arr1[p1] = temp;
        }else if (p == 65 and q == 65){
            temp = arr[p1];
            arr[p1] = arr[q1];
            arr[q1] = temp;            
        }else{
            temp = arr1[p1];
            arr1[p1] = arr1[q1];
            arr1[q1] = temp;
        }
    }
    for (int i = 1;i<=n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    for (int i = 1;i<=n;i++){
        cout << arr1[i] << " ";
    }

    return 0;
}