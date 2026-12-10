#include<stdio.h>
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int day[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(m%4==0&&m&100!=0||m%400==0){
        day[2]=29;
    }
    printf("%d",day[n]);
    return 0;
}