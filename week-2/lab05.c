#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a, b, c;

    char input[20];

    fgets(input, sizeof(input), stdin);
    a = atoi(input);

    fgets(input, sizeof(input), stdin);
    b = atoi(input);

    fgets(input, sizeof(input), stdin);
    c = atoi(input);

    if (a <= 0 || b <= 0 || c <= 0) {
        printf("invalid\n");
    }
    else if (a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid\n");
    }
    else if (a == b && b == c) {
        printf("equilateral\n");
    }
    else if (a == b || a == c || b == c) {
        printf("isosceles\n");
    }
    else {
        printf("scalene\n");
    }

    return 0;
}