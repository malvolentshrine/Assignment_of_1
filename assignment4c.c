#include <stdio.h>

int main()
{
    int i, j;
    char ch;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= i; j++)
        {
            ch = 'A' + j - 1;
            printf("%c", ch);
        }

        for(j = i - 1; j >= 1; j--)
        {
            ch = 'A' + j - 1;
            printf("%c", ch);
        }

        printf("\n");;
    }

    return 0;
}