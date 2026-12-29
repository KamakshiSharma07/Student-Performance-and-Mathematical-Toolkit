#include <stdio.h>

void bestScore()
{
    int s1, s2, s3, min, max, best1, best2, total;
    float avg;
    printf("Enter Test 1 Marks: ");
    scanf("%d", &s1);
    printf("Enter Test 2 Marks: ");
    scanf("%d", &s2);
    printf("Enter Test 3 Marks: ");
    scanf("%d", &s3);
    
    min = s1;
    if(s2<=min)
    {
        min = s2;
    }
    if(s3<=min)
    {
        min = s3;
    }

    max = s1;
    if(s2>max)
    {
        max = s2;
    }
    if(s3>max)
    {
        max = s3;
    }

    total= s1+s2+s3-min;
    best1= max;
    best2= total-max;
    avg= total/2.0;

    printf("\n");
    printf("========== TEST PERFORMANCE ==========\n\n");
    printf("Test 1: %d\n", s1);
    printf("Test 2: %d\n", s2);
    printf("Test 3: %d\n", s3);
    printf("\n");
    printf("Best Score 1: %d\n", best1);
    printf("Best Score 2: %d\n", best2);
    printf("\n");
    printf("Average of Best Two Scores: %.2f\n", avg);
    printf("======================================\n");
}
