
#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (isalpha(ch))
    {
        printf("It is an alphabet\n");

        if (isupper(ch))
            printf("It is uppercase\n");
        else
            printf("It is lowercase\n");
    }
    else if (isdigit(ch))
    {
        printf("It is a digit\n");
    }
    else
    {
        printf("It is a special symbol\n");
    }

    return 0;
}
