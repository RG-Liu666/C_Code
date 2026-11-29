#include <stdio.h>
int main()
{
    int a, b;
    int count = 0;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++) {
        if (i <= 1) {
            continue;
        }
        
        int flag = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 1) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}