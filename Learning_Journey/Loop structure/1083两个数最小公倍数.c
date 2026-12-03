#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int max=a;
    if(b>max){
        max=b;
    }
    int i=max;
    while(1){
        if(i%a==0&&i%b==0){
            printf("%d\n",i);
            break;
    }
        i++;
    }
    return 0;
}