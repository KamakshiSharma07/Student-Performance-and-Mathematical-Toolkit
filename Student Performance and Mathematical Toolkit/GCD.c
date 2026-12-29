#include <stdio.h>

void GCD()
{
    int num1, num2, a, b, remainder;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    if (num1 < 0)
    {
        num1 = -num1;
    }
    if (num2 < 0)
    {
        num2 = -num2;
    }

    a = num1;
    b = num2;

    while (b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    printf("\n========== GCD CALCULATOR ==========\n\n");
    printf("First Number: %d \n", num1);
    printf("Second Number: %d \n", num2);
    printf("Greatest Common Divisor: %d \n", num1);
    printf("\n====================================\n\n");
}
