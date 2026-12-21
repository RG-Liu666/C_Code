#include<stdio.h>
int a[1005];
int main()
{
    int n,i,min,k;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    min=a[0];
    k=0;
    for(i=1;i<n;i++){
        if(a[i]<min){
            min=a[i];
            k=i;
        }
    }
    printf("%d %d\n",min,k);
    return 0;
}