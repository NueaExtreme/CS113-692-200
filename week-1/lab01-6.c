#include <stdio.h>
int main()
{   
    int amount = 50;
    
    int bill50 = amount / 50;
    amount = amount % 50;
    
    int bill20 = amount / 20;
    amount = amount % 20;
    
    int bill5 = amount / 5;
    amount = amount % 5;
    
    int bill1 = amount;
    
    printf("1: %d\n", bill1);
    printf("5: %d\n", bill5);
    printf("20: %d\n", bill20);
    printf("50: %d\n", bill50);
  return 0;
}