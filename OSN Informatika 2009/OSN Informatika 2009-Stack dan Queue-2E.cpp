
#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector <int> tes;

int main() {
    ll n; cin >> n;
    string what; ll a;
    for(int i=0;i<n;i++){
        cin >> what;
        if(what=="push_back"){
            cin >> a;
            tes.push_back(a);
        }
        else if(what=="push_front"){
            cin >> a;
            tes.insert(tes.begin(), a);
        }
        else if(what=="pop_front") tes.erase(tes.begin());
        else tes.pop_back();
    }
    for(auto i : tes){
        cout << i << endl;
    }

    return 0;
}