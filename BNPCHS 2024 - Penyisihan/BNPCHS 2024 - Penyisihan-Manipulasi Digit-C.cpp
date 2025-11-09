#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

int32_t main(){
    
    int n, k;
    cin >> n >> k;
    int ans = 0;
    priority_queue<pair<int,int>> pq;
    int mn9 = 1e18;
    int tens[12];
    tens[0] = 1;
    for(int i = 1; i < 11; i++) tens[i] = tens[i - 1] * 10ll;
    for(int i = 0; i < n; i++){
        string temp;
        cin >> temp;
        ans += stoll(temp);
        for(int j = 0; j < temp.length(); j++){
            if(temp[j] != '9') pq.push({temp.length() - j - 1, (int)(temp[j] - '0')});
            else{
                int cur = (temp.length() - j - 1);
                mn9 = min(mn9, cur);
            }
        }
    }
    while(!pq.empty() and k > 0){
        auto cur = pq.top();
        pq.pop();
        int ad = min(k, 9 - cur.second);
        ans += tens[cur.first] * ad;
        k -= ad;
        if(cur.second + ad == 9){
             mn9 = min(mn9, cur.first);
        }else{
            pq.push({cur.first, cur.second + ad});
        }
    }
    if(k > 0){
        ans += (((9 + k) % 10) - 9) * tens[mn9];
    }
    cout << ans << endl;
    
}
