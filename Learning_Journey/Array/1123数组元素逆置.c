#include<stdio.h>
int main()
{
    int a[10];
    int i,t;
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++){
        t=a[i];
        a[i]=a[9-i];
        a[9-i]=t;
    }
    for(i=0;i<10;i++){
        printf("%d",a[i]);
        if(i<9){
            printf(" ");
        }
    }
    return 0;
}