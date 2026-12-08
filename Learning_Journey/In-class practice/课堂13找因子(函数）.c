#include<stdio.h>
int fun(int n);
int main()
{
	int m;
	scanf("%d",&m);
	int s=fun(m);
	printf("%d",s);
	return 0;
}
int fun(int n){
    int sum=0;
    for(int i=2;i<=n-1;i++){
    	if(n%i==0)
    	sum+=i;
	}
	return sum;
}