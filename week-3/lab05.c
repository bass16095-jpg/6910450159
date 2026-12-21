#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ar [20];
    fgets (ar, 20, stdin);
    int N = atoi(ar);

    if (N < 1 || N > 26)
    {
        printf ("-");
    }
    else 
    {
        for (int i = N ; i >=1 ; i--)
            {
                if (i == N) 
                {
                    printf("%c", 'a' + i - 1);
                }
                else 
                {
                    printf("-%c", 'a' + i - 1);
                }
            }
        for (int i = 2 ; i <=N; i++)
            { 
                printf("-%c", 'a' + i - 1);
            }
    }
    return 0;
}
