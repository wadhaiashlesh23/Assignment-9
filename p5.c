
#include <stdio.h>

#define PI 3.14

float calc_area(float);
float calc_circum(float);

int main()
{
    float radius, area, circum;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    area = calc_area(radius);
    circum = calc_circum(radius);

    printf("Area of circle = %.2f\n", area);
    printf("Circumference of circle = %.2f\n", circum);

    return 0;
}

float calc_area(float r)
{
    return PI * r * r;
}

float calc_circum(float r)
{
    return 2 * PI * r;
}
