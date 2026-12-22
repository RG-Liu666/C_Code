#include<stdio.h>
#include<string.h>
int main()
{
    char a[5][85];
    char t[85];
    int i,j;

    for(i=0;i<5;i++){
        fgets(a[i],85,stdin);
        if(a[i][strlen(a[i])-1]=='\n'){
            a[i][strlen(a[i])-1]='\0';
        }
    }

    for(i=0;i<4;i++){
        for(j=0;j<4-i;j++){
            if(strcmp(a[j],a[j+1])<0){
                strcpy(t,a[j]);
                strcpy(a[j],a[j+1]);
                strcpy(a[j+1],t);
            }
        }
    }
    for(i=0;i<5;i++){
        printf("%s\n",a[i]);
    }
    return 0;
