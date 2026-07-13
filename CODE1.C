#include <stdio.h>

int main() {
    char ope;
    double num1, num2, result;
    int choice;

    printf("===== Simple Calculator =====\n");

    do {
        printf("\nEnter first number: ");
        scanf("%lf", &num1);

        printf("Enter an operator (+, -, *, /): ");
        scanf(" %c", &ope);

        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (ope) {
            case '+':
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '-':
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '*':
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case '/':
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;

            default:
                printf("Error: Invalid operator entered.\n");
        }

        printf("\nDo you want to perform another calculation? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("\nThank you for using the calculator!\n");
    return 0;
}
