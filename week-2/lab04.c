#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

#include <stdio.h>
#include <stdlib.h>

int main()
{
    double salary;
    double tax;

    char input[20];

    fgets(input, sizeof(input), stdin);
    salary = atof(input);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    }
    else if (salary <= 300000) {
        tax = salary * 0.05;
        printf("%.2f\n", tax);
    }
    else {
        tax = (300000 * 0.05) + ((salary - 300000) * 0.10);
        printf("%.2f\n", tax);
    }

    return 0;
}

