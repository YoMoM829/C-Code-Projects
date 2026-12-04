#include <stdio.h>

int main() {
    // Base variables
    int x = 2;
    int y = 3;

    // Result variables
    int res0 = x + y;
    int res1 = x - y;
    int res2 = x * y;
    int res3 = x / y;
    int res4 = x % y;
    int res5 = x++;
    int res6 = y++;
    int res7 = x--;
    int res8 = y--;
    
    // print statements
    printf("%d\n", res0);
    printf("%d\n", res1);
    printf("%d\n", res2);
    printf("%d\n", res3);
    printf("%d\n", res4);
    printf("%d\n", res5);
    printf("%d\n", res6);
    printf("%d\n", res7);
    printf("%d\n", res8);
}