#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int s[7];
    for(int i=0;i<7;i++){
        scanf("%d", &s[i]);
    }
    int a[7]={0};
    for(int i=0;i<n;i++){
        int count=0;
        int t[7];
        for(int j=0;j<7;j++){
            scanf("%d",&t[j]);
        }
        for(int j=0;j<7;j++){
            for(int k=0;k<7;k++) {
                if(t[j]==s[k]) {
                    count++;
                }
            }
        }
        if (count>=1) {
            a[7-count]++;
        }
    }
    for (int i=0;i<7;i++) {
        printf("%d ",a[i]);
    }
    return 0;
}