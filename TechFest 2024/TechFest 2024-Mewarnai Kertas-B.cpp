#include <bits/stdc++.h>
using namespace std;
#define int long long

int a, b, c, n;


// https://cp-algorithms.com/algebra/phi-function.html




int binpow(int x, int y, int m){
    int res = 1ll;
    while(y){
        if(y & 1) res = (1ll * res * x) % m;
        x = (1ll * x * x) % m;
        y >>= 1;
    }
    return res % m;
}

int phi(int n) {
    int result = n;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            while (n % i == 0)
                n /= i;
            result -= result / i;
        }
    }
    if (n > 1)
        result -= result / n;
    return result;
}

int32_t main(){
    
    cin >> a >> b >> c >> n;
    bool ok = 0;
    int lg = (int)ceil(log2(n));
    int res = 1ll;
    int temp = c;
    while(temp){
        res = b * res;
        temp >>= 1;
        if(res >= lg){
            ok = 1;
            break;
        }
    }
    int pi = phi(n);
    cout << binpow(a, binpow(b, c, pi) + (ok ? pi : 0), n) << endl;

}
