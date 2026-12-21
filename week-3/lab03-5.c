#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char s[100];
    fgets(s, 100, stdin);
    int n = atoi(s);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (int i = n - 1; i >= 0; i--) {
        printf("%c", 'a' + i);
        if (n > 1) {
            printf("-");
        }
    }

    for (int i = 1; i < n; i++) {
        printf("%c", 'a' + i);
        if (i < n - 1) {
            printf("-");
        }
    }

    printf("\n");
    return 0;
}