#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char line[100];
    
    fgets(line, 100, stdin);
    int a = atoi(line);
    
    fgets(line, 100, stdin);
    int b = atoi(line);
    
    fgets(line, 100, stdin);
    int c = atoi(line);

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid\n");
    } else if (a == b && b == c) {
        printf("equilateral\n");
    } else if (a == b || b == c || a == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }

    return 0;
}