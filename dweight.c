/* Computes the dimentional weight of a 12" x 10" x 8" box */

#include <stdio.h> // Directives

int main(void)
{
    int width, height, length, volume, weight; // Declarations

    width = 8;                        // Assignment
    height = 10;                      // Assignment
    length = 12;                      // Assignment
    volume = width * height * length; // Assignment
    weight = (volume + 165) / 166;    // Assignment

    printf("Dimentions: %dx%dx%d\n", width, height, length); // Statement
    printf("Volume (Cubic Inches): %d\n", volume);           // Statement
    printf("Dimentional Weight (Pounds): %d\n", weight);     // Statement

    return 0;
}