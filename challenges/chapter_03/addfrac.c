#include <stdio.h>

int main(void)
{
    float num1 = 0.0f, denom1 = 0.0f, num2 = 0.0f, denom2 = 0.0f, result_num = 0.0f, result_denom = 0.0f;

    printf("Enter first fraction: ");
    scanf("%f / %f", &num1, &denom1);

    printf("Enter second fraction: ");
    scanf("%f / %f", &num2, &denom2);

    result_num = num1 * denom2 + num2 * denom1;
    result_denom = denom1 * denom2;

    printf("The sum is %.1f/%.1f\n", result_num, result_denom);

    return 0;
}