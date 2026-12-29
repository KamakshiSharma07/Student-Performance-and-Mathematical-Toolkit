#include <stdio.h>

void calculator()
{
    float num1, num2;
    int choice;

    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Select Operation: \n");
    printf("1. Addition \n");
    printf("2. Subtraction \n");
    printf("3. Multiplication \n");
    printf("4. Division \n");
    printf("5. Return to Main Menu \n");
    printf("Enter Choice: ");
    scanf("%d", &choice);

    if(choice<1 && choice>5)
    {
        printf("Invalid choice!!!");
    }
    else
    {
        if (choice ==5)
        {
            printf("Return to Main Menu\n");
        }
        else
        {
            switch(choice)
            {
                case 1:
                    printf("The sum of %.2f and %.2f is %.2f.\n", num1, num2, num1+num2);
                    break;
                case 2:
                    printf("The difference of %.2f and %.2f is %.2f.\n", num1, num2, num1-num2);
                    break;
                case 3:
                    printf("The product of %.2f and %.2f is %.2f.\n", num1, num2, num1*num2);
                    break;
                case 4:
                    if(num2==0)
                    {
                        printf("Error: Division by zero is not allowed.\n");
                    }
                    else
                    {
                        printf("The quotient of %.2f and %.2f is %.2f.\n", num1, num2, num1/num2);
                    }
                    break;
            }
        }
    }
}
