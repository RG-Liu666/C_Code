#include<stdio.h>
int er(int a);
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",er(n));
	return 0;
}
int er(int a){
	int i=0;
	int sum=0;
	int s[32];
	int count=0;
	while(a>0){
		s[i]=a%2;
		a=a/2;
		i++;
		count++;
	}
	for(i=count-1;i>=0;i--){
		sum=sum*10+s[i];
	}
	return sum;
}