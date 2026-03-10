#include <stdio.h>

int main(void)
{
    int a1 = 0, a2 = 0, a3 = 0, a4 = 0, b1 = 0, b2 = 0, b3 = 0, b4 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0, d1 = 0, d2 = 0, d3 = 0, d4 = 0;

    printf("Enter all numbers from 1 to 16 in any order you like: ");
    scanf("%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &a1, &a2, &a3, &a4, &b1, &b2, &b3, &b4, &c1, &c2, &c3, &c4, &d1, &d2, &d3, &d4);

    int row1_sum = a1 + a2 + a3 + a4;
    int row2_sum = b1 + b2 + b3 + b4;
    int row3_sum = c1 + c2 + c3 + c4;
    int row4_sum = d1 + d2 + d3 + d4;

    int col1_sum = a1 + b1 + c1 + d1;
    int col2_sum = a2 + b2 + c2 + d2;
    int col3_sum = a3 + b3 + c3 + d3;
    int col4_sum = a4 + b4 + c4 + d4;

    int diagonal1_sum = a1 + b2 + c3 + d4;
    int diagonal2_sum = a4 + b3 + c2 + d1;

    printf("%4d %4d %4d %4d\n", a1, a2, a3, a4);
    printf("%4d %4d %4d %4d\n", b1, b2, b3, b4);
    printf("%4d %4d %4d %4d\n", c1, c2, c3, c4);
    printf("%4d %4d %4d %4d\n", d1, d2, d3, d4);

    printf("\n");

    printf("Row sums:       %d %d %d %d\n", row1_sum, row2_sum, row3_sum, row4_sum);
    printf("Column sums:    %d %d %d %d\n", col1_sum, col2_sum, col3_sum, col4_sum);
    printf("Diagonal sums:  %d %d\n", diagonal1_sum, diagonal2_sum);

    return 0;
}