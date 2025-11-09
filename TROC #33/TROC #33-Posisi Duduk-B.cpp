#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll male, female, table;
int main() {
    cin >> table >> male >> female;
    if(male%2==1 and female%2==1 and (male/2+female/2==table-1)) cout << 1 << " ";
    else cout << 0 << " ";
    cout << min(male,female)<< endl;
    
    return 0;
}