#include<stdio.h>
int narcissus(int n)
{
    int a,b,c;
    a=n/100;
    b=n/10%10;
    c=n%10;
    if(a*a*a+b*b*b+c*c*c==n){
        return 1;
    }else{
        return 0;
    }
}

int main()
{
    int m,n,i,f=0;
    scanf("%d%d",&m,&n);
    for(i=m;i<=n;i++){
        if(narcissus(i)==1){
            if(f==0){
                printf("%d",i);
                f=1;
            }else{
                printf(" %d",i);
            }
        }
    }
    if(f==0){
        printf("no");
    }
    printf("\n");
    return 0;
}