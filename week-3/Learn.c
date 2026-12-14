#include <stdio.h>
#include <stdlib.h>
int fac = 1;
int c = 100;
int add(int a, int b){
    a = a * c;
    int result = a + b;
    return result;
}//function name is add, int a and b is an paramiter everything in block of code count as local

void printLine(int n); //prototype function

int factorial(int n){
    if (n <= 1){
        return 1;
    }   
    return n * factorail(n-1);
}
int main()
{
    //char line[20] = "";

    //printf["enter string: "]
    //fgets[line, 20, stdin];
    //int a = atoi(line);

    //int a = 3;// a is argument
    //int c = 100;
    //int x = add(a, 4);//passing paramiter
    //printf("x = %d, a = %d\n", x, a);//find local then go global
    int fac = 1;
    for(int i = 1; i <= 5; i++){
        fac += 1;
    }
    printf("%d\n", fac);
}

int printLine(int n){
    for (int i = 0; i < n; i++){
        printf("-");
        if (i == 9){
            return;
        }
    }
    printf("\n");
}