#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int sticker;
    int discount = 0;
    int used = 0;
    int left;
    double price;
    double total;

    char input[100];

    fgets(input, sizeof(input), stdin);
    sticker = atoi(input);

    fgets(input, sizeof(input), stdin);
    price = atof(input);

    if (sticker >= 9) {
        discount = 40;
        used = 9;
    }
    else if (sticker >= 6) {
        discount = 30;
        used = 6;
    }
    else if (sticker >= 3) {
        discount = 20;
        used = 3;
    }
    else if (sticker >= 2) {
        discount = 15;
        used = 2;
    }
    else if (sticker >= 1) {
        discount = 10;
        used = 1;
    }

    left = sticker - used;
    total = price - (price * discount / 100);
    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", left);

    return 0;
}