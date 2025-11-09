#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pb push_back
const int MOD = 1e9 + 7;

using u64 = uint64_t;
using u128 = __uint128_t;

u64 binpower(u64 base, u64 e, u64 mod) {
    u64 result = 1;
    base %= mod;
    while (e) {
        if (e & 1)
            result = (u128)result * base % mod;
        base = (u128)base * base % mod;
        e >>= 1;
    }
    return result;
}

bool check_composite(u64 n, u64 a, u64 d, int s) {
    u64 x = binpower(a, d, n);
    if (x == 1 || x == n - 1)
        return false;
    for (int r = 1; r < s; r++) {
        x = (u128)x * x % n;
        if (x == n - 1)
            return false;
    }
    return true;
};

bool f(u64 n) { // returns true if n is prime, else returns false.
    if (n < 2)
        return false;

    int r = 0;
    u64 d = n - 1;
    while ((d & 1) == 0) {
        d >>= 1;
        r++;
    }

    for (int a : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) {
        if (n == a)
            return true;
        if (check_composite(n, a, d, r))
            return false;
    }
    return true;
}

int32_t main(){
    int a,b;
    cin >> a >> b;
    bool ok = 0;
    for(int i = a; i <= b; i++){
        for(int j = a; j <= b; j++){
            string cur = to_string(i) + to_string(j);
            if(f(i) and f(j) and f(stoll(cur))){
                printf("%lld %lld\n", i, j);
                ok = 1;
            }
        }
    }
    if(!ok) cout << "TIDAK ADA\n";
}
