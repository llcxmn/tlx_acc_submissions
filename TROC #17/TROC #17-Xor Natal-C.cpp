#include <cstdio>
#define ll long long
const ll MOD = 998244353;
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d",&arr[i]);
    }
    if(n>2000) printf("0\n");
    else{
        ll ans;
        ans = 1;
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                if(arr[i]==arr[j]){
                    printf("0\n");
                    return 0;
                }
                ans*=(arr[i] xor arr[j]);
                ans%=MOD;
            }
        }
        printf("%lli\n", ans);
    }
}
