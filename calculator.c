#include <stdio.h>

int main() {

    char OPERATOR;
    double num1, num2, result;

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter an operator (+ - * /): ");
    scanf(" %c", &OPERATOR);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    switch (OPERATOR) {
        case '+':
            result = num1 + num2;
            break;

        case '-':
            result = num1 - num2;
            break;

        case '*':
            result = num1 * num2;
            break;

        case '/':
            if (num2 != 0)
                result = num1 / num2;
            else {
                printf("Error: Division by zero\n");
                return 0;
            }
            break;

        default:
            printf("Enter a valid operator\n");
            return 0;
    }

    printf("Result is: %.2lf\n", result);

    return 0;
}
