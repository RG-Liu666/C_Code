#include<stdio.h>
#include<string.h>
char s[100005];
char t[100005];
int main()
{
    int n,i,j,a,len,pad;
    char h[20]="0123456789ABCDEF";
    int f=1;
    scanf("%s",s);
    n=strlen(s);
    pad=(4-n%4)%4;
    for(i=0;i<pad;i++){
        t[i]='0';
    }
    for(i=0;i<n;i++){
        t[i+pad]=s[i];
    }
    len=n+pad;
    for(i=0;i<len;i+=4){
        a=0;
        for(j=0;j<4;j++){
            a=a*2+(t[i+j]-'0');
        }
        if(a!=0||f==0){
            printf("%c",h[a]);
            f=0;
        }
    }
    if(f==1){
        printf("0");
    }
    printf("\n");
    return 0;
}