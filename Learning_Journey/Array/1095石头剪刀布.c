#include <stdio.h>
int main()
{
    int m,n,a,b;
    int x[105],y[105];
    int wa=0,wb=0;
    scanf("%d %d %d",&m,&n,&a);
    for(int i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
    for(int i=0;i<a;i++){
        scanf("%d",&y[i]);
    }
    for(int i=0;i<m;i++) {
        int ga=x[i%n];
        int gb=y[i%a];
        if (ga==0&&gb==2)wa++;
        else if(ga==2&&gb==5)wa++;
        else if(ga==5&&gb==0)wa++;
        else if(gb==0&&ga==2)wb++;
        else if(gb==2&&ga==5)wb++;
        else if(gb==5&&ga==0)wb++;
    }
    if (wa>wb){
        printf("A\n");
    } else if(wb>wa){
        printf("B\n");
    } else{
        printf("draw\n");
    }
    return 0;
}