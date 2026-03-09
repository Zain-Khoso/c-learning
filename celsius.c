/* Converts a Fahrenheit temperature to Celsius */

#include <stdio.h> // Directive | File Header

#define FREEZING_PT 32.0f          // Directive | Macro Definition
#define SCALE_FACTOR (5.0f / 9.0f) // Directive | Macro Definition

int main(void)
{
    float fahrenheit = 0.0f, celsius = 0.0f;

    printf("Enter Fahrenheit Temperature: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - FREEZING_PT) * SCALE_FACTOR;

    printf("Celsius Equivalent: %.1f\n", celsius);

    return 0;
}