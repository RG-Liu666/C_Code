#include<stdio.h>
int main()
{
    int y,m,d,i,sum=0;
    int a[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    scanf("%d%d%d",&y,&m,&d);
    if((y%4==0&&y%100!=0)||y%400==0){
        a[2]=29;
    }
    for(i=1;i<m;i++){
        sum=sum+a[i];
    }
    sum=sum+d;
    printf("%d\n",sum);
    return 0;
}