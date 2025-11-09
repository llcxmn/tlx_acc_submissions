#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main(){
    int n, m, k, p, y, z, x;
    cin >> n >> m >> k >> p >> y >> z;
    int temp = 0;
    for(int i = 0; i < n; i++){
        cin >> x;
        temp += x;
    }
    vector<int> fi, se;
    for(int i = 0; i < m; i++){
        cin >> x;
        se.push_back(x);
    }
    for(int i = 0; i < k; i++){
        cin >> x;
        fi.push_back(x);
    }
    sort(se.begin(), se.end());
    sort(fi.begin(), fi.end());
    int pre[m + 1], sfe[m + 2], prf[k + 1], sff[k + 2];
    pre[0] = 0;
    sfe[0] = 0;
    prf[0] = 0;
    sff[0] = 0;
    for(int i = 1; i <= m; i++){
        pre[i] = pre[i - 1];
        sfe[i] = sfe[i - 1];
        sfe[i] += se[m - i];
        if(se[i - 1] > y) pre[i] += se[i - 1] - y;
    }
    for(int i = 1; i <= k; i++){
        prf[i] = prf[i - 1];
        sff[i] = sff[i - 1];
        sff[i] += fi[k - i];
        if(prf[i] < (prf[i] + fi[i - 1]) / z) prf[i] = (prf[i] + fi[i - 1]) / z; 
    }
    /*
    for(int i = 1; i <= m; i++) cout << pre[i] << " ";
    cout << endl;
    for(int i = 1; i <= m; i++) cout << sfe[i] << " ";
    cout << endl;
    for(int i = 1; i <= k; i++) cout << prf[i] << " ";
    cout << endl;
    for(int i = 1; i <= k; i++) cout << sff[i] << " ";
    cout << endl;
    */
    int ans = -1;
    for(int i = 0; i <= p; i++) { // number of se being used
        int j = min(k, p - i);
        int ii = min(m, i);
        int cur = sfe[ii] + sff[j] + pre[m - ii] + prf[k - j];
        //cout << i << " " << sfe[ii] << " " << sff[j] << " " << prf[m - ii] << " " << prf[k - j] << endl;
        
        ans = max(ans, cur);
    }
    cout << ans + temp << endl;


}
