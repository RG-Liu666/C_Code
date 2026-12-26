#include<stdio.h>
int main()
{
    int a[15][15];
    int n,i,j,f=1;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<i;j++){
            if(a[i][j]!=0){
                f=0;
            }
        }
    }
    if(f==1){
        printf("YES\n");
    }else{
        printf("NO\n");
    }
    return 0;
}