#include<stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int count=0;
    for(int i=1; i<=n;i++) {
        int temp=i;
        int m=0;
         while (temp>0) {
            if (temp%10==4) {
               m=1;
               break;
            }
            temp/=10;
        }
        if (m==0) {
           count++;
        }
    }
    printf("%d\n",count);
    return 0;
}