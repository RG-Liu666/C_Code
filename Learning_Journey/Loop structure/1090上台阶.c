#include <stdio.h>
int main()
{
    int n;
    long long a[45];
    a[1]=1;
    a[2]=2;
    for(int i=3;i<=40;i++){
        a[i]=a[i-1]+a[i-2];
    }
    while (scanf("%d",&n)!=EOF&&n!=0){
        printf("%lld\n",a[n]);
    }
    return 0;
}