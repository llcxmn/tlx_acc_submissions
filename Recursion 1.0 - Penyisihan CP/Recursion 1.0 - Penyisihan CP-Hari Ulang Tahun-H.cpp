#include <stdio.h>
using namespace std;

int main() {
	int t;
	scanf("%d", &t);
	while(t--){
		long long x;
		scanf("%lld", &x);
		printf("%lld\n",  63 - __builtin_clzll(x + 1) + 1);
	}
	return 0;
}
