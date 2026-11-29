#include <stdio.h>
int main()
{
    int a, b, c, m;
    scanf("%d", &m);
    for(a = 0; a <= m / 5; a++) {
        for(b = 0; b <= m / 3; b++) {
            c = m - a - b; 
            if(c % 3 == 0 && 5 * a + 3 * b + c / 3 == m) {
                printf("%d %d %d\n", a, b, c);
                return 0; 
            }
        }
    }
    return 0;
}