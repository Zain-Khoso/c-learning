#include <stdio.h>

int main(void)
{
    int gs1 = 0, group_identifier = 0, publisher_code = 0, item_number = 0, check_digit = 0;

    printf("Enter an ISBN: ");
    scanf("%d-%d-%d-%d-%d", &gs1, &group_identifier, &publisher_code, &item_number, &check_digit);

    printf("GS1 Prefix:         %d\n", gs1);
    printf("Group Identifier:   %d\n", group_identifier);
    printf("Publisher Code:     %d\n", publisher_code);
    printf("Item Number:        %d\n", item_number);
    printf("Check Digit:        %d\n", check_digit);

    return 0;
}