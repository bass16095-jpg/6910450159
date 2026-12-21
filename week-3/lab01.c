#include <stdio.h>
#include <stdlib.h>

int main()
{
char input[20];
fgets(input, 20, stdin);

int num = atoi(input);
    
for (int i = num; i >=0;i--)
    printf ("%d\n", i);
}