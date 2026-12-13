
#include <stdio.h>

int isPrime(int);

int main()
{
    int i;

    printf("Prime numbers between 10 and 100 are:\n");

    for (i = 10; i <= 100; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}

int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}
