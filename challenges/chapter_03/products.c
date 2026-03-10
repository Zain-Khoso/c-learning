#include <stdio.h>

int main(void)
{
    int item_number = 0, day = 0, month = 0, year = 0;
    float unit_price = 0.0f;

    printf("Enter item number: ");
    scanf("%d", &item_number);

    printf("Enter unit price: ");
    scanf("%f", &unit_price);

    printf("Enter purchase date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("Item        Unit Price        Purchase Date\n");
    printf("%-12d%-18.2f%d/%d/%-13d\n", item_number, unit_price, year, month, day);

    return 0;
}