#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int found=0;
    for (int i=10;i<=100;i++){
        if (i%3==a&&i%5==b&&i%7==c){
            printf("%d\n", i);
            found = 1;
            break;
        }
    }
    if (found==0){
        printf("No answer\n");
    }
    return 0;
}