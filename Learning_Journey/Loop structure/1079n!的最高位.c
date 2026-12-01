#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
    double sum=0.0;
    for(int i=1;i<=n;i++){
        sum=sum+log10(i);
    }
    sum=sum-(int)sum;
    int f=(int)pow(10,sum);
    printf("%d\n",f);
    return 0;
}