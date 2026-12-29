#include<stdio.h>
#include<string.h>
#include<ctype.h>
char s[105];
int main()
{
    int a[26]={0};
    int i,n,max=0,k=0;

    fgets(s,105,stdin);
    n=strlen(s);
    for(i=0;i<n;i++){
        if(s[i]>='A'&&s[i]<='Z'){
            s[i]=s[i]+32;
        }
        if(s[i]>='a'&&s[i]<='z'){
            a[s[i]-'a']++;
        }
    }

    for(i=0;i<26;i++){
        if(a[i]>max){
            max=a[i];
            k=i;
        }
    }
    printf("%c\n",'a'+k);
    return 0;
}