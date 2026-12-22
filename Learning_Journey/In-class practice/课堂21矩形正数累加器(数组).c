#include<stdio.h>
int main()
{
	int a[3][4];
	int i,j;
	int sum=0;
	int flag=1;
	for(i=0;i<3;i++){
		for(int j=0;j<4;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			printf("%4d",a[i][j]);
		}
		printf("\n");
   }
    for(i=0;i<3;i++){
		for(j=0;j<4;j++){
		if(a[i][j]==0){
			break;
		}
		else if(a[i][j]>0){
			sum=sum+a[i][j];
			if(flag==0){
				printf("+%d",a[i][j]);
			}else{
				printf("%d",a[i][j]);
				flag=0;
			}
		}
		}
   }
   printf("=%d\n",sum);
	return 0; 
 } 