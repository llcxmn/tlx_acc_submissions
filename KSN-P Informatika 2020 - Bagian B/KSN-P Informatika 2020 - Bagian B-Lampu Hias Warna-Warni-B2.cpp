#include <bits/stdc++.h>
 
using namespace std;
typedef long long ll;

int32_t main() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    unordered_map<int,int> temp;
    for(auto it : s){
        temp[it]++;
    }
    vector<int>arr;
    for(auto it : temp){
        arr.push_back(it.second);
    }
    if(arr.size()<3) {cout << -1 << endl; exit(0);}
    sort(arr.rbegin(), arr.rend());
    int ans = 3*arr[2];
    if(arr[1]>arr[2]) ans++;
    if(arr[0]>arr[2]) ans++;
    cout << ans << endl;

}
