#include<stdio.h>
int year(int n);
int main()
{
	int m;
	scanf("%d",&m);
	if(year(m)==1){
		printf("闰年\n");
	}else{
		printf("非闰年\n");
	}
	return 0;
 } 
 int year(int n){
 	if(n%4==0&&n%100!=0||n%400==0){ 
 	return 1;
    }else{
    	return 0;
    }
 }