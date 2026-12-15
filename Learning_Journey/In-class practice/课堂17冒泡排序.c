#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int s[100];
	for(int i=0;i<n;i++){
		scanf("%d",&s[i]);
	}
	for(int i=0;i<=n-1;i++){
		for(int j=i+1;j<n-1-i;j++){
			if(s[j]>s[j+1]){
				int t;
				t=s[j];
				s[j]=s[j+1];
				s[j+1]=t;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%d ",s[i]);
	}
	return 0;
}