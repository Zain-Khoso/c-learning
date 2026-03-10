#include <stdio.h>

int main(void)
{
    float loan = 0.0f, interest_rate = 0.0f, monthly_payment = 0.0f;

    printf("Enter the amount of loan: ");
    scanf("%f", &loan);

    printf("Enter the interest rate: ");
    scanf("%f", &interest_rate);

    printf("Enter the monthly payment: ");
    scanf("%f", &monthly_payment);

    interest_rate /= 100;

    loan = (loan + (loan * interest_rate)) - monthly_payment;
    printf("Balance remaining after first payment: %.2f\n", loan);

    loan = (loan + (loan * interest_rate)) - monthly_payment;
    printf("Balance remaining after second payment: %.2f\n", loan);

    loan = (loan + (loan * interest_rate)) - monthly_payment;
    printf("Balance remaining after third payment: %.2f\n", loan);

    return 0;
}