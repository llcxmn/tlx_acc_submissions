#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main(){
    int n;
    cin >> n;
    map<string, vector<string>> mp;
    string s, t;
    for(int i = 0; i < n; i++){
        cin >> s;
        t = s;
        sort(s.begin(), s.end());
        mp[s].push_back(t);
    }
    for(auto &it : mp){
        sort(it.second.begin(), it.second.end());
    }
    string id;
    string cur = "{{{{{{{{}}}}}}}";
    int curr = -1;
    for(auto it : mp){
        if((int)it.second.size() > curr){
            curr = it.second.size();
            cur = *(it.second.begin());
            id = it.first;
        }else if((int)it.second.size() == curr and cur > *(it.second.begin())){
            id = it.first;
        }
    }
    if(mp[id].size() == 1){
        cout << "TIDAK ADA\n";
        return 0;
    }
    cout << mp[id].size() << endl;
    for(auto it : mp[id]) cout << it << endl;
	
}
