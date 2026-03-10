#include <stdio.h>

#define TAX_RATE 5.0f

int main(void)
{
    float income = 0.0f;

    printf("Enter Income: ");
    scanf("%f", &income);

    printf("Taxed Amount: %.2f\n", income + ((income / 100) * TAX_RATE));

    return 0;
}