#include<stdio.h>
int main()
{
    for(int m=1;m<=9;m++){
        for(int n=1;n<=m;n++){
            if (n<m){
                printf("%d*%d=%d ",m,n,m*n);
            }else{
                printf("%d*%d=%d",m,n,m*n);
            }
        }
        if (m<9){
            printf("\n");
        }
    }
    return 0;
}