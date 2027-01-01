#include<stdio.h>
#include<math.h>
int main()
{
    int a;
    double b;
    scanf("%lf%d",&b,&a);
    if(a==1){
        b=-b;
    }else if(a==2){
        b=sqrt(b);
    }else if(a==3){
        b=b*b;
    }else{
        printf("Input error!");
        return 0;
    }
    printf("%.2f\n",b);
    return 0;
}