#include <stdio.h>

void result()
{
    int m1, m2, m3, m4, total;
    float average, percent;
    char grade;
    printf ("Enter marks of Subject 1: ");
    scanf ("%d", &m1);
    printf ("Enter marks of Subject 2: ");
    scanf ("%d", &m2);
    printf ("Enter marks of Subject 3: ");
    scanf ("%d", &m3);
    printf ("Enter marks of Subject 4: ");
    scanf ("%d", &m4);

    if((m1<0 && m1>100) && (m2<0 && m2>100) && (m3<0 && m3>100) && (m4<0 && m4>100))
    {
        printf("Invalid Marks!!!");
    }
    else
    {
        total = m1 + m2 + m3 + m4;
        average = total/4.0;
        percent = total/400.0 * 100.0;

        if(percent>=90 && percent<=100)
        {
            grade = 'O';
        }   
        else if(percent>=80 && percent<=89.99)
        {
            grade = 'A';
        }
        else if(percent>=70 && percent<=79.99)
        {
            grade = 'B';
        }
        else if(percent>=60 && percent<=69.99)
        {
            grade ='C';
        }
        else if(percent>=40 && percent<=59.99)
        {
            grade = 'D';
        }
        else
        {
            grade = 'F';
        }

        printf("========== STUDENT RESULT ==========\n\n");
        printf("Subject 1 Marks: %d\n", m1);
        printf("Subject 2 Marks: %d\n", m2);
        printf("Subject 3 Marks: %d\n", m3);
        printf("Subject 4 Marks: %d\n", m4);
        printf("Total Marks: %d / 400\n", total);
        printf("Average Marks: %.2f\n", average);
        printf("Percentage: %.2f%\n", percent);

        printf("\n");
        printf("Final Grade: %c\n", grade);
        if(grade == 'F')
        {
            printf("Result: FAIL\n");
        }
        else
        {
            printf("Result: PASS\n");
        }
        printf("=====================================\n");
    }
}

