#include<stdio.h>
int main()
{
    char s[105];
    int i,num=0;
    scanf("%s",s);
    for(i=0;s[i]!='\0';i++){
        if(s[i]>='0'&&s[i]<='9'){
            num=num*10+(s[i]-'0');
        }
    }
    printf("%d\n",num*2);
    return 0;
}