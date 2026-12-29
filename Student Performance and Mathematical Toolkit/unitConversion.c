#include <stdio.h>

void unitConversion()
{
    float C, F;
    char choice;
    int totsec, remaining, hr, min, sec;

    printf("Unit Conversion: \n");
    printf("(A) Celsius to Fahrenheit \n");
    printf("(B) Total seconds into hours, minutes and seconds \n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);
    printf("\n");

        switch (choice)
        {
            case 'A': 
                printf("Enter temperature in Celsius: ");
                scanf("%f", &C);
                F = (9.0 / 5.0) * C + 32;
                printf("\n========== TEMPERATURE CONVERSION ==========\n\n");
                printf("Temperature in Celsius: %.2f \n", C);
                printf("Temperature in Fahrenheit: %.2f F \n", F);
                printf("\n============================================\n");
                break;

            case 'B':
                printf("Enter total seconds: ");
                scanf("%d", &totsec);

                hr= totsec/3600;
                remaining= totsec%3600;
                min= remaining/60;
                sec= remaining%60;

                printf("\n========== TIME CONVERSION ==========\n\n");
                printf("Total Seconds: %d\n", totsec);
                printf("Hours: %d\n", hr);
                printf("Minutes: %d\n", min);
                printf("Seconds: %d\n", sec);
                printf("Converted Time: %02d:%02d:%02d \n", hr, min, sec);
                printf("\n=====================================\n");
                break;
            
            default:
                printf("Invalid Input!!!");
        }
}
