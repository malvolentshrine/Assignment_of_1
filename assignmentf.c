#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0)
    {
        printf("Number is Negative");
    }
    else
    {
        printf("Number is Not Negative");
    }

    return 0;
}