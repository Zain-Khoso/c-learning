#include <stdio.h>

int main(void)
{
    int x = 0;
    float polynomial = 0.0f;

    printf("Enter 'X': ");
    scanf("%d", &x);

    polynomial = (((((3 * x) + 2) * (x - 5)) * (x - 1)) * (x + 7)) * (x - 6);

    printf("The Polynomial for %d is %.2f\n", x, polynomial);

    return 0;
}