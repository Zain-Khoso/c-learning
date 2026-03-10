#include <stdio.h>

#define FRACTION (4.0f / 3.0f)
#define PY 3.14159f

int main(void)
{
    int radius = 0;

    printf("Enter Sphere's Radius: ");
    scanf("%d", &radius);

    printf("Sphere's Volume (Metre Sqaure): %.2f\n", (FRACTION * PY * (radius * radius * radius)));

    return 0;
}