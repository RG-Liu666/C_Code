#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d",&n);
    for (int k=0; k<n;k++) {
        scanf("%d",&m);
        for (int i=1; i<= m;i++) {
            for (int j=i;j<=9;j++) {
                printf("%d*%d=%d ",i,j,i*j);
            }
            printf("\n");
        }
        if (k<n-1) {
            printf("\n");
        }
    }
    return 0;
}