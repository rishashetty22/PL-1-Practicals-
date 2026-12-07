
#include <stdio.h>

int main()
{
    float l, b, base, h;

    printf("Enter length and breadth: ");
    scanf("%f %f", &l, &b);

    printf("Rectangle Area = %.2f\n", l * b);

    printf("Enter base and height: ");
    scanf("%f %f", &base, &h);

    printf("Triangle Area = %.2f", 0.5 * base * h);

    return 0;
}
