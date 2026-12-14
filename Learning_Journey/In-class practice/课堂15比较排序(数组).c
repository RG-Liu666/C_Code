#include<stdio.h>
int main()
{
    int a[10];
    for(int i=0;i<10;i++){
       scanf("%d",&a[i]);
    }
    for(int i=0;i<=8;i++){
        for(int j=i+1;j<=9;j++){
            if(a[j]<a[i]){
               int t;
               t=a[i];
               a[i]=a[j];
               a[j]=t;
            }
        }
    }
    for(int i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    return 0;
}