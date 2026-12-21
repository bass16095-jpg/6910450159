#include <stdio.h>
#include <stdlib.h>

int main()
{
    char x_str[10], y_str[10];
    int x, y;

    fgets(x_str, 10, stdin);
    fgets(y_str, 10, stdin);

    x = atoi(x_str);
    y = atoi(y_str);

    for (int i = 1; i <= y; i++)
    {
        for (int j = 0; j < i-1; j++)
        {
            printf(" ");
        }

        for (int k = 0; k < x; k++)
        {
            if (i == 1 || i == y || k == 0 || k == x-1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}