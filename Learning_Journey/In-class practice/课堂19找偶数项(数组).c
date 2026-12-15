#include<stdio.h>
#include<stdlib.h>
int main()
{
	int s[16];
	for(int i=0;i<16;i++){
		s[i]=rand()%11+10;
		printf("%d ",s[i]);
	}
	printf("\n");
	for(int i=0;i<16;i++){
		if(s[i]%2==0){
			printf("%d ",s[i]);
		}
	}
	return 0;
	
}