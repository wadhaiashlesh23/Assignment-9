
#include <stdio.h>

long long factorial(int);

int main()
{
    int n;
    long long result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers\n");
    }
    else
    {
        result = factorial(n);
        printf("Factorial = %lld\n", result);
    }

    return 0;
}

long long factorial(int n)
{
    int i;
    long long fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}
