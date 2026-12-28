#include<stdio.h>
int max(int a[])
{
    int i,m=a[0];
    for(i=1;i<10;i++){
        if(a[i]>m){
            m=a[i];
        }
    }
    return m;
}
int min(int a[])
{
    int i,m=a[0];
    for(i=1;i<10;i++){
        if(a[i]<m){
            m=a[i];
        }
    }
    return m;
}
int main()
{
    int a[10];
    int i,mx,mn,A=0,B=0,C=0;
    double mid;
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    mx=max(a);
    mn=min(a);
    mid=(mx+mn)/2.0;
    for(i=0;i<10;i++){
        if(a[i]>mid){
            A++;
        }else if(a[i]<mid){
            B++;
        }else{
            C++;
        }
    }
    printf("Max=%d, Min=%d, Midd=%.1f, A=%d, B=%d, C=%d\n",mx,mn,mid,A,B,C);
    return 0;
}