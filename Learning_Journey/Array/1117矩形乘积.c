#include<stdio.h>
int main()
{
    int m,p,n;
    int a[15][15],b[15][15],c[15][15];
    int i,j,k;
    scanf("%d%d%d",&m,&p,&n);
    for(i=0;i<m;i++){
        for(j=0;j<p;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<p;i++){
        for(j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            c[i][j]=0;
            for(k=0;k<p;k++){
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d",c[i][j]);
            if(j<n-1){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}