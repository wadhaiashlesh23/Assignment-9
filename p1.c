
#include <stdio.h>
#include <math.h>

int main()
{
    double x, y, result;

    printf("Enter the value of x: ");
    scanf("%lf", &x);

    printf("Enter the value of y: ");
    scanf("%lf", &y);

    result = pow(x, y);

    printf("Result = %.2lf\n", result);

    return 0;
}
