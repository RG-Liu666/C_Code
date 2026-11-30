#include<stdio.h>
int main()
{
    int n,a;
    int i=0;
    int sum=0;
    scanf("%d %d",&n,&a);
    int result=0;
    while(i<n){
        result=result*10+a;
        sum=sum+result;
        i++;
    }
    printf("%d\n",sum);
    return 0;
}