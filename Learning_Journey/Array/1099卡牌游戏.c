#include <stdio.h>
int main()
{
    int n;
    int c[10];
    int i,t,d;
    scanf("%d",&n);
    for(i=0;i<10;i++) {
        c[i]=n;
    }
    i=1;
    while(1){
        t=i;
        while(t>0){
            d=t%10;
            if(c[d]>0){
                c[d]--;
                t=t/10;
            }else{
                printf("%d\n",i-1);
                return 0;
            }
        }
        i++;
    }
    return 0;
}