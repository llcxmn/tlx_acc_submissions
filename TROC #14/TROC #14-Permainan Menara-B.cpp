#include <cstdio>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if(j&1) printf("W");
            else printf("B");
        }
        printf("\n");
    }
}
