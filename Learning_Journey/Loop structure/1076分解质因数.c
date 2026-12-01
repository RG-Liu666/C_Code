#include<stdio.h>
int main()
{
    int n;
    int flag=1;
    scanf("%d",&n);
    int i=2;
    while(n>1){
        if(n%i==0){
            if(flag==0){
                printf("*");
            }
            printf("%d",i);
            flag=0;
            n=n/i;
        }else{
            i++;
        }
    }
    printf("\n");
    return 0;
}
