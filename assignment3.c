#include<stdio.h>
int main () {
    float num1 ,num2, result;
    char operator;
    printf("choose the following NO1: \n");
    scanf("%f", &num1);

    printf("choose the following NO2: \n");
    scanf("%f", &num2);

    printf("choose the following opration:");
    scanf(" %c", &operator);

    switch (operator) {

        case '+':
        result = num1 + num2;
        printf("the sum is %f", result); 
        break;

        case '-':
        result = num1 - num2;
        printf("the subtraction is %f", result);
        break;

        case '*':
        result = num1 * num2;
        printf("the multiply is %f", result);
        break;

        case '/':
        result = num1 / num2;
        printf("the divide is %f", result);
        break;

        default:
        printf("invalid result");
    }
    return 0;
}