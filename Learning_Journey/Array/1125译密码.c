#include<stdio.h>
#include<string.h>
char s[1000];
int main()
{
    int i,n;
    fgets(s,1000,stdin);
    n=strlen(s);
    for(i=0;i<n;i++){
        if(s[i]>='A'&&s[i]<='Z'){
            s[i]='Z'-(s[i]-'A');
        }else if(s[i]>='a'&&s[i]<='z'){
            s[i]='z'-(s[i]-'a');
        }
    }
    printf("%s",s);
    return 0;
}