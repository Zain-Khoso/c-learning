/* Computes the dimentional weight of a box from input provided by the user */

#include <stdio.h>

int main(void)
{
    int width = 0, height = 0, length = 0, volume = 0, weight = 0;

    printf("Enter Width: ");
    scanf("%d", &width);

    printf("Enter Height: ");
    scanf("%d", &height);

    printf("Enter Length: ");
    scanf("%d", &length);

    volume = width * height * length;
    weight = (volume + 165) / 166;

    printf("\nVolume (Cubic Inches): %d\n", volume);
    printf("Dimentional Weight (Pounds): %d\n", weight);

    return 0;
}