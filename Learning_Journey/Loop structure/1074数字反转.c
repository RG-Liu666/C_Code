#include<stdio.h>
int main()
{
    int n;
    int s=0;
    scanf("%d",&n);
    if(n<0){
    	printf("-");
    	n=-n;
	}
    while(n>0){
       int a=n%10;
       s=s*10+a;
       n=n/10;
}
    printf("%d\n",s); 
    return 0;
}