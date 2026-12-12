#include <stdio.h>
int main()
{
    int L,M;
    int tree[10005];
    int u,v;
    int count=0;
    scanf("%d %d",&L,&M);
    for (int i=0;i<=L;i++){
        tree[i] = 1;
    }
    for (int i=0;i<M;i++){
        scanf("%d %d",&u,&v);
        for (int j=u;j<=v;j++) {
            tree[j]=0;
        }
    }
    for (int i=0;i<=L;i++){
        if (tree[i]==1){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}