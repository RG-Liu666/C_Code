#include<stdio.h>
int main()
{
    int a[10];
    int i,k;
    for(int i=0;i<10;i++){
       scanf("%d",&a[i]);
    }
    for(int i=0;i<=8;i++){
    	k=i;
        for(int j=i+1;j<=9;j++){
            if(a[k]>a[j]){
              k=j;
            }
        }
    if(i!=k){
      int t;
      t=a[i];
      a[i]=a[k];
      a[k]=t;
    }
}
    for(i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    return 0;
}