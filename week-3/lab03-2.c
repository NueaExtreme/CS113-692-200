#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char s[100];

    fgets(s, 100, stdin);
    long long m = atoll(s);

    fgets(s, 100, stdin);
    long long n = atoll(s);

    long long a = m;
    long long b = n;

    while (b != 0) {
        long long t = b;
        b = a % b;
        a = t;
    }

    long long gcd = a;
    long long lcm = (m / gcd) * n;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}