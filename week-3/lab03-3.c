#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char s[100];

    fgets(s, 100, stdin);
    int a = atoi(s);

    fgets(s, 100, stdin);
    int b = atoi(s);

    int x = a;
    int y = b;

    while (y != 0) {
        int t = y;
        y = x % y;
        x = t;
    }

    int p = a / x;
    int q = b / x;

    if (q == 1) {
        printf("= %d\n", p);
    } else {
        printf("= %d/%d\n", p, q);
    }

    return 0;
}