#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char line[100];

    fgets(line, 100, stdin);
    int stk = atoi(line);

    fgets(line, 100, stdin);
    double prc = atof(line);

    int disc = 0;
    int used = 0;

    if (stk >= 9) {
        disc = 40;
        used = 9;
    } else if (stk >= 6) {
        disc = 30;
        used = 6;
    } else if (stk >= 3) {
        disc = 20;
        used = 3;
    } else if (stk == 2) {
        disc = 15;
        used = 2;
    } else if (stk == 1) {
        disc = 10;
        used = 1;
    } else {
        disc = 0;
        used = 0;
    }

    double tot = prc * (100.0 - disc) / 100.0;
    int left = stk - used;

    printf("You get %d percents discount.\n", disc);
    printf("Total amount due is %.2f Baht.\n", tot);
    printf("And you have %d stickers left.\n", left);

    return 0;
}