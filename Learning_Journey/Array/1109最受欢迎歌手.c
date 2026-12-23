#include<stdio.h>
int main()
{
    int a[11]={0};
    int x,i,max=0;
    int first=1;
    while(1){
        scanf("%d",&x);
        if(x<0){
            break;
        }
        a[x]++;
    }
    for(i=1;i<=10;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    for(i=1;i<=10;i++){
        if(a[i]==max){
            if(first==1){
                printf("%d",i);
                first=0;
            }else{
                printf(" %d",i);
            }
        }
    }
    printf("\n");
    return 0;
}