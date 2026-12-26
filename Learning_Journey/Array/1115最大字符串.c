#include<stdio.h>
#include<string.h>
int main()
{
    char a[105],b[105],c[105];
    scanf("%s %s %s",a,b,c);
    if(strcmp(a,b)>0&&strcmp(a,c)>0){
        printf("%s\n",a);
    }else if(strcmp(b,a)>0&&strcmp(b,c)>0){
        printf("%s\n",b);
    }else{
        printf("%s\n",c);
    }
    return 0;
}