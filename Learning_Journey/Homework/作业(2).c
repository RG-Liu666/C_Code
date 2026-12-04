#include<stdio.h>
int main()
{
  int n;
  int flag=1;
  scanf("%d",&n);
  float sum=0;
  for(int i=1;i<=n;i++){
    sum=sum+flag*1.0*(2*i-1)/(3*i-2);
    flag=-flag;
  }
  printf("%.3f\n",sum);
  return 0;
}