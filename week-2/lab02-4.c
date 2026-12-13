#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char line[100];
    fgets(line, 100, stdin);
    float sal = atof(line);
    float tax = 0.0f;

    if (sal < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else if (sal == 0) {
        printf("0.00\n");
    } else if (sal <= 300000.0f) {
        tax = sal * 0.05f;
        printf("%.2f\n", tax);
    } else {
        tax = 15000.0f + ((sal - 300000.0f) * 0.10f);
        printf("%.2f\n", tax);
    }

    return 0;
}