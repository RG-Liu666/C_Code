#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    double height=100.0;
    double length=0.0;
    for(int i=1;i<=n;i++) {
        if(i==1){
            length=length+height;
        }else{
            length=length+height*2;
        }
        height=height/2;
    }
    printf("length=%.4f\n",length);
    printf("high=%.4f\n",height);
    return 0;
}