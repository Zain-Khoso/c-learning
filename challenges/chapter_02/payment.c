#include <stdio.h>

int main(void)
{
    int amount = 0, bill20 = 0, bill10 = 0, bill5 = 0, bill1 = 0;

    printf("Enter the amount (USD): ");
    scanf("%d", &amount);

    bill20 = amount / 20;
    amount = amount % 20;

    bill10 = amount / 10;
    amount = amount % 10;

    bill5 = amount / 5;
    amount = amount % 5;

    bill1 = amount / 1;
    amount = amount % 1;

    printf("$20 Bills: %d\n", bill20);
    printf("$10 Bills: %d\n", bill10);
    printf("$05 Bills: %d\n", bill5);
    printf("$01 Bills: %d\n", bill1);

    return 0;
}