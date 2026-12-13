
#include <stdio.h>

int isEven(int);

int main()
{
    int n, num, i;
    int even = 0, odd = 0;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (isEven(num) == 1)
            even++;
        else
            odd++;
    }

    printf("Total even numbers = %d\n", even);
    printf("Total odd numbers = %d\n", odd);

    return 0;
}

int isEven(int n)
{
    if (n % 2 == 0)
        return 1;
    else
        return 0;
}
