#include<stdio.h>
int main()
{
    int n,k;
    int a[100];
    int i=0;
    int j;
    scanf("%d %d",&n,&k);
    if (n==0){
        printf("0\n");
        return 0;
    }
    if(n<0){
        printf("-");
        n=-n;
    }
    while(n>0){
        a[i]=n%k;
        n=n/k;
        i++;
    }
    for(j=i-1;j>=0;j--){
        printf("%d",a[j]);
    }
    printf("\n");
    return 0;
}