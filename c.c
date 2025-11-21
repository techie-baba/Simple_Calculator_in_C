#include <stdio.h>

int main()
{
    float num1, num2;
    char oprator;

    printf("Enter first number: ");
    scanf("%f", &num1);

    do
    {
        printf("Enter (+, -, /, *) or x to exit: ");
        scanf(" %c", &oprator);

        if (oprator == 'x')
        {
            break;
        }

        printf("Enter second number: ");
        scanf("%f", &num2);

        if (oprator == '+')
        {
            num1 = num1 + num2;
            printf("Sum = %.2f\n", num1);
        }
        else if (oprator == '-')
        {
            num1 = num1 - num2;
            printf("Subtract = %.2f\n", num1);
        }
        else if (oprator == '*')
        {
            num1 = num1 * num2;
            printf("Multiply = %.2f\n", num1);
        }
        else if (oprator == '/')
        {
            if (num2 != 0)
            {
                num1 = num1 / num2;
                printf("Divide = %.2f\n", num1);
            }
            else
            {
                printf("Error: Division by zero!\n");
            }
        }
        else
        {
            printf("Invalid operator!\n");
        }

    } while (1);

    printf("Final result = %.2f\n", num1);
    return 0;
}