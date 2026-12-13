
#include <stdio.h>

int sum_of_digits(int);

int main()
{
    int n, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    sum = sum_of_digits(n);

    printf("Sum of digits = %d\n", sum);

    return 0;
}

int sum_of_digits(int n)
{
    int sum = 0;

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }

    return sum;
}
