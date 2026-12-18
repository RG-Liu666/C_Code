#include<stdio.h>
double CancelFee(double price)
{
    double f=price*0.05;
    int a=(int)f;
    double b=f-a;
    
    if(b<0.25){
        return a;
    }else if(b<0.75){
        return a + 0.5;
    }else{
        return a + 1.0;
    }
}
int main()
{
    double p;
    scanf("%lf",&p);
    printf("%.1f\n",CancelFee(p));
    return 0;
}