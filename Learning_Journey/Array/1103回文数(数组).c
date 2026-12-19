#include<stdio.h>
int main()
{
    int L,R;
    int a[1000];
    int count=0;
    int i,temp,b;
    scanf("%d %d",&L,&R);
    for(i=L;i<=R;i++){
        temp=i;
        b=0;
        while(temp>0){
            b=b*10+temp%10;
            temp=temp/10;
        }
        if(b == i){
            a[count]=i;
            count++;
        }
    }
    for(i=0;i<count;i++){
        if(i<count-1){
            printf("%d ",a[i]);
        }else{
            printf("%d",a[i]);
        }
    }
    printf("\n");
    return 0;
}