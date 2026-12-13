
#include <stdio.h>
#include <math.h>

int main()
{
    float num;

    printf("Enter a floating point number: ");
    scanf("%f", &num);

    printf("Floor value = %.2f\n", floor(num));
    printf("Ceiling value = %.2f\n", ceil(num));

    return 0;
}
