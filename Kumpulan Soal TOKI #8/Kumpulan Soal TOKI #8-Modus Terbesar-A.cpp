#include <iostream>
using namespace std;
int main() {
    int n, a;
    int arr[1000];
    cin >> n;
    for (int i = 1;i<=1000;i++){
        arr[i]= 0;
    }
    for (int i = 0;i<n;i++){
        cin >> a;
        arr[a]++;
    }
    int tes = 0;
    int count;
    for (int i = 1;i<=1000;i++){
        if (tes <= arr[i]){
            tes = arr[i];
            count = i;
        }
    }
    cout << count << endl;
    return 0;
}