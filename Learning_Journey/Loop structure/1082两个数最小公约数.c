#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int min=a;
    if (b<min) {
        min=b;
    }
    for (int i=min;i>=1;i--) {
        if (a%i==0&&b%i==0) {
            printf("%d\n",i);
            return 0;
        }
    }
    return 0;
}