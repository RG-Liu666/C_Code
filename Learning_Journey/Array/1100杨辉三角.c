#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[5005][5005]={0};
    int count=0; 
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=i;j++){
            if(j==1||j==i){
              a[i][j]=1;
            }else{
                a[i][j]=a[i-1][j-1]+a[i-1][j];
            }
            count++;
            if(a[i][j]==n){
                printf("%d\n",count);
                return 0;
            }
        }
    }
    return 0;
}