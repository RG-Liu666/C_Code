#include<stdio.h>
int main()
{
    int a;
    int n[105];
    int m;
    int count=0;
    scanf("%d",&a);
    for(int i=0;i<a;i++){
        scanf("%d",&n[i]);
    }
    scanf("%d",&m);
    for(int i=0;i<a;i++){
        if(n[i]==m){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}