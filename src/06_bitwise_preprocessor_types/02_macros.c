
#include <stdio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius = 5;

    printf("PI = %.2f\n", PI);
    printf("Area of Circle = %.2f\n", PI * radius * radius);
    printf("Square of 5 = %d\n", SQUARE(5));

    return 0;
}
