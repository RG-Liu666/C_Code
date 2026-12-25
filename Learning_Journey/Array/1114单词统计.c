#include<stdio.h>
#include<string.h>
char s[1005];
int main()
{
    int i,n,c=0,f=0;
    fgets(s,1005,stdin);
    n=strlen(s);
    for(i=0;i<n;i++){
        if(s[i]!=' '&&s[i]!='\n'){
            if(f==0){
                c++;
                f=1;
            }
        }else{
            f=0;
        }
    }
    printf("%d\n",c);
    return 0;
}