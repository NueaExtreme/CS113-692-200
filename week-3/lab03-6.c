#include <stdio.h>
#include <stdlib.h>


int main(void) {
    char s[100];

    fgets(s, 100, stdin);
    int x = atoi(s);

    fgets(s, 100, stdin);
    int y = atoi(s);

    for (int r = 0; r < y; r++) {
        for (int sp = 0; sp < r; sp++) {
            printf(" ");
        }

        for (int c = 0; c < x; c++) {
            if (r == 0 || r == y - 1 || c == 0 || c == x - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}