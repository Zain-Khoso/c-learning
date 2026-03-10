#include <stdio.h>

int main(void)
{
    int part_1 = 0, part_2 = 0, part_3 = 0;

    printf("Enter a phone number ( (xxx) xxx-xxxx ): ");
    scanf("(%d) %d-%d", &part_1, &part_2, &part_3);

    printf("Phone saved: %d.%d.%d\n", part_1, part_2, part_3);

    return 0;
}