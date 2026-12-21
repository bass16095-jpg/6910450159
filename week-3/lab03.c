#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b)
{
    int max = 1;

    for (int i = 1; i <= a && i <= b; i++) 
    {
        if (a % i == 0 && b % i == 0) 
        {
            max = i;
        }
    }

    return max;
}

int main()
{
    char input[20];

    fgets(input, 20, stdin);
    int a = atoi(input);

    fgets(input, 20, stdin);
    int b = atoi(input);

    int result = gcd(a, b);

    a = a / result;
    b = b / result;

    if (b == 1) 
    {
        printf("= %d\n", a);
    }
    else 
    {
        printf("= %d/%d\n", a, b);
    }

    return 0;
}