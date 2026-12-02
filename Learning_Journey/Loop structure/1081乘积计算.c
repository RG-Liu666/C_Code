#include<stdio.h>
int main()
{
    int x,y,n,m;
    int sum=0;
    scanf("%d %d",&x,&y);
    n=x*y;
    while(n>0){
        m=n%10;
        sum=sum*10+m;
        n=n/10;
    }
    printf("%d\n",sum);
    return 0;
}