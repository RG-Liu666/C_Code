#include<stdio.h>
int main()
{
    int m;
    int h[10];
    int count=0;
    for(int i=0;i<10;i++){
        scanf("%d",&h[i]);
    }
    scanf("%d",&m);
    for(int i=0;i<10;i++){
    if(h[i]<=m+30)
    count++;
    }
    printf("%d\n",count);
    return 0;
}