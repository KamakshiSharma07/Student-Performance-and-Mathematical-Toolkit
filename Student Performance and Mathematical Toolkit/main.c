#include <stdio.h>
#include "result.c"
#include "bestScore.c"
#include "calculator.c"
#include "numAnalysis.c"
#include "unitConversion.c"
#include "GCD.c"
#include "factorial.c"
#include "power.c"

int main()
{
    int choice;
    int num, X, Y;
    long long int output;
    printf("\n========================================\n");
    printf(" STUDENT PERFORMANCE & MATHEMATICAL TOOLKIT\n");
    printf("========================================\n\n");
    printf("1. Student Result Calculator \n");
    printf("2. Best Two Test Scores \n");
    printf("3. Basic Calculator \n");
    printf("4. Number Analysis \n");
    printf("5. Unit Converter \n");
    printf("6. GCD Calculator \n");
    printf("7. Factorial Calculator \n");
    printf("8. Power Calculator \n");
    printf("9. Exit \n");
    printf("\n========================================\n");

    
    while(1)
    {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        printf("\n");

        if(choice<1 || choice>9)
        {
            printf("Invalid choice!!!\n");
            continue;
        }
        if(choice == 9)
        {
            printf("Exiting the program.\n");
            break;
        }

        switch(choice)
        {
            case 1:
                result();
                break;

            case 2:
                bestScore();
                break;
            
            case 3:
                calculator();
                break;

            case 4:
                numAnalysis();
                break;

            case 5:
                unitConversion();
                break;

            case 6:
                GCD();
                break;

            case 7:
                printf("Enter a number: ");
                scanf("%d", &num);

                output = factorial(num);
    
                printf("\n========== FACTORIAL CALCULATOR ==========\n\n");
                printf("Number: %d \n", num);
                printf("Factorial: %lld\n", output);
                printf("\n==========================================\n");
                break;

            case 8:
                printf("Enter base (X): ");
                scanf("%d", &X);
                printf("Enter exponent (Y): ");
                scanf("%d", &Y);

                if (Y < 0)
                {
                    printf("Exponent must be 0 or positive.\n");
                    break;
                }
                else
                {
                    output = power(X,Y);

                    printf("\n========== POWER CALCULATOR ==========\n\n");
                    printf("Base: %d\n", X);
                    printf("Exponent: %d\n", Y);
                    printf("Result: %lld\n", output);
                    printf("\n======================================\n");
                    break;
                }
            }
    }
    return 0;
}