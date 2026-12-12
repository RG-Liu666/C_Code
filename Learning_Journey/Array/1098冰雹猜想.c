#include<stdio.h>
int main()
{
    int n;
    int m[10000]; 
    int i=0;
    int count=0;
    scanf("%d",&n);
    m[i]=n;
    i++;
    while(n!=1){
        if(n%2==0){
            n=n/2;
        }else{
            n=n*3+1;
        }
        m[i]=n;
        i++;
    }
    count=i; 
    for (i=count-1;i>=0;i--){
        printf("%d ",m[i]);
    }
    printf("\n");
    return 0;
}