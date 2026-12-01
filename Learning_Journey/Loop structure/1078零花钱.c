#include<stdio.h>
int main()
{
    int m,k,s=0,d=0;
    scanf("%d %d",&m,&k);
    while(m>0){
        m--;
        s++;
        d++;
        if(s==k){
            m++;
            s=0;
        }
    }
    printf("%d\n",d);
    return 0;
}