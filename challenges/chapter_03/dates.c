#include <stdio.h>

int main(void)
{
    int day = 0, month = 0, year = 0;

    printf("Enter a Date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("Correctly formated date: %d%d%d\n", year, month, day);

    return 0;
}