#include <stdio.h>
#include <stdlib.h>

int main() 
{
    char input[30];

    long long M, N;
    long long a, b;
    long long GCD, LCM;

    fgets(input, 30, stdin);
    M = atoll(input);

    fgets(input, 30, stdin);
    N = atoll(input);

    a = M;
    b = N;

    while (b != 0) 
    {
        long long temp = b;
        b = a % b;
        a = temp;
    }

    GCD = a;
    LCM = (M / GCD) * N;

    printf("GCD: %lld\n", GCD);
    printf("LCM: %lld\n", LCM);

    return 0;
}