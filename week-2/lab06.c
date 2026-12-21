#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

#include <stdio.h>

int main(void)
{
    char input;

    input = getchar();

    if (input >= 'a' && input <= 'z') {
        printf("lower case\n");
    }
    else if (input >= 'A' && input <= 'Z') {
        printf("upper case\n");
    }
    else if (input >= '0' && input <= '9') {
        printf("digit\n");
    }
    else {
        printf("others\n");
    }

    return 0;
}