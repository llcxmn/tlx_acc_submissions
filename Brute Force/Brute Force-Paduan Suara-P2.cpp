
#include <bits/stdc++.h>
using namespace std;
int a,arr[10001],n,nbe,nke,szb,szk;
vector<int> ans;

void solve(int i, int nb, int nk){
    if(nb+nk==1){

        for(int i : ans) cout << i << " ";
        exit(0);
    }
    if(nb>0 and (arr[i+szb-1]!=arr[i+szb])){
        ans.push_back(arr[i+szb-1]+1);

        solve(i+szb, nb-1, nk);
        ans.pop_back();
    }
    if(nk>0 and (arr[i+szk-1]!=arr[i+szk])){
        ans.push_back(arr[i+szk-1]+1);

        solve(i+szk, nb, nk-1);
        ans.pop_back();
    }
}

int main() {
    cin >> a;
    for(int i=0;i<a;i++) cin >> arr[i];
    sort(arr, arr+a);
    cin >> n;
    nbe = a%n;
    nke = n-nbe;
    szb = a/n + 1;
    szk = a/n;
    solve(0, nbe,nke);
    return 0;
}