#include<stdio.h>
int main()
{
    int sum=0;
    int ji=0;
    double fenhe=0;
    double zong;
    for(int a=1;a<=100;a++){
        sum=sum+a;
    }
    for(int b=1;b<=50;b++){
        ji=ji+b*b;
    }
    for(int c=1;c<=10;c++){
        fenhe=fenhe+(1.0)/c;
    }
    zong=sum+ji+fenhe;
    printf("%.6f",zong);
    return 0;
}