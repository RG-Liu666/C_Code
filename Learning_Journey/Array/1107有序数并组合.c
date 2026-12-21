#include<stdio.h>
int a[1000005];
int b[1000005];
int c[2000005];
int main()
{
    int m,n;
    int i,j,k;

    scanf("%d",&m);
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    i=m-1;
    j=0;
    k=0;
    while(i>=0&&j<n){
        if(a[i]>b[j]){
            c[k]=a[i];
            i--;
        }else{
            c[k]=b[j];
            j++;
        }
        k++;
    }
    while(i>=0){
        c[k]=a[i];
        i--;
        k++;
    }

    while(j<n){
        c[k]=b[j];
        j++;
        k++;
    }
    for(i=0;i<k;i++){
        if(i<k-1){
            printf("%d ",c[i]);
        }else{
            printf("%d",c[i]);
        }
    }
    printf("\n");
    return 0;
}