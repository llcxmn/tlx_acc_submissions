#include <stdio.h>
#define min(x, y) (((x) < (y)) ? (x) : (y))
 
int main() {
    int n,m;
    scanf("%d", &n);
    scanf("%d", &m);
    int temp = n + m;
    n = min(n,m);
    m = temp - n;
    printf("%d", (m)*(m+1)/2 + (n-1)*(2*(m+2) + 2*(n-2))/2
);
    return 0;
}
