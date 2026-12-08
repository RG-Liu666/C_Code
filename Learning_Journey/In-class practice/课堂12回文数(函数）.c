#include<stdio.h>
int h(int a);
int main()
{
	int m,n;
	int x;
	scanf("%d %d",&m,&n);
	for(x=m;x<=n;x++){
		if(h(x)==1)
		printf("%d ",x);
	}
	return 0;
}
int h(int a){
	int b=0;
	int temp=a;
	while(a>0){
		b=b*10+a%10;
		a=a/10; 
	}
	if(temp==b){
		return 1;
	}
	return 0;
}