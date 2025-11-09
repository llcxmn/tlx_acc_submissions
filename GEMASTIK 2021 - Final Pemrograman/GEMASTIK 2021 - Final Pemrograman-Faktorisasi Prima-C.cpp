#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
template<typename T>
T binpow(T a, T b) {
    T ans = 1;
    while (b) {
        if (b & 1) {
            ans = 1LL * ans * a % MOD;
        }
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return ans;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    map<int,int> a;
    while(n%2==0){
        a[2]++;
        n/=2;
    }
    for (int i = 3; i <= sqrt(n); i+=2) {
        while(n%i==0){
            a[i]++;
            n/=i;
        }
    }
    if(n>2) a[n]++;
    int sum = 0;
    int ans = 1;
    map<int,int> num;
    for(auto it : a){
        //cout << it.first << " " << it.second << endl;
        for (int i = sum+1; i <= sum+it.second; i++) {
            int temp = i;
            while(temp%2==0){
                num[2]++;
                temp/=2;
            }
            for (int j = 3; j <= sqrt(temp); j+=2) {
                while(temp%j==0){
                    num[j]++;
                    temp/=j;
                }
            }
            if(temp>2) num[temp]++;
            temp = i-sum;
            while(temp%2==0){
                num[2]--;
                temp/=2;
            }
            for (int j = 3; j <= sqrt(temp); j+=2){
                while(temp%j==0){
                    num[j]--;
                    temp/=j;
                }
            }
            if(temp>2) num[temp]--;


        }
        sum+=it.second;
    }
    for(auto it : num){
        //cout << it.first << " " << it.second << endl;
        if(it.second>-1)ans*=(binpow<int>(it.first,it.second));
        ans%=MOD;
    }    
    cout << ans << endl;
    


    return 0;
}
