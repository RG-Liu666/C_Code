include<stdio.h>
int main()
{
    int a[50];
    int b[4]={0};
    int i;
    for(i=0;i<50;i++){
        printf("请第%d个同学进行投票:",i+1);
        scanf("%d",&a[i]);
        if(a[i]==1)
            b[1]++;
        else if(a[i]==2)
            b[2]++;
        else if(a[i]==3)
            b[3]++;
        else
            b[0]++;
    }
    printf("%d\n",b[1]);
    printf("%d\n",b[2]);
    printf("%d\n",b[3]);
    printf("%d\n",b[0]);
    return 0;
}