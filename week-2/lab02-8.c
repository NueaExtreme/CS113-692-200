#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char line[100];

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line, 100, stdin);
    int sz = atoi(line);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    int pep = atoi(line);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    int chs = atoi(line);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line, 100, stdin);
    int msh = atoi(line);

    double d = 0.0;
    if (sz == 1) {
        d = 10.0;
    } else if (sz == 2) {
        d = 16.0;
    } else if (sz == 3) {
        d = 20.0;
    }

    double ext = 0.0;
    if (pep == 1) {
        ext += 0.5;
    }
    if (chs == 1) {
        ext += 0.25;
    }
    if (msh == 1) {
        ext += 0.30;
    }

    double area = M_PI * (d * d) / 4.0;
    double cost = 5.0 + (2.0 * area) + (ext * area);
    double prc = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", prc);
    printf("Thank you.\n");

    return 0;
}