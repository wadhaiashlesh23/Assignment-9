
#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (islower(ch))
    {
        printf("Uppercase = %c\n", toupper(ch));
    }
    else if (isupper(ch))
    {
        printf("Lowercase = %c\n", tolower(ch));
    }
    else
    {
        printf("Invalid alphabet\n");
    }

    return 0;
}
