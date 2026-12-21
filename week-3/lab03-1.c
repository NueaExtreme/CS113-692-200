#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char s[100];
    fgets(s, 100, stdin);
    int n = atoi(s);

    while (n >= 0) {
        printf("%d\n", n);
        n--;
    }

    return 0;
}