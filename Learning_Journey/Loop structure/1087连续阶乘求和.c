#include<stdio.h>
int main()
{
    int N;
    long long sum=0;
    long long fact=1;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
    	fact=fact*i;
        sum=sum+fact;
    }
    printf("%lld\n",sum);
    return 0;
}