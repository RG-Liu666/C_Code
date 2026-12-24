#include<stdio.h>
int main()
{
    char a[8][10]={"","Mon","Tue","Wed","Thur","Fri","Sat","Sun"};
    int n;
    scanf("%d",&n);
    printf("%s\n",a[n]);
    return 0;
}