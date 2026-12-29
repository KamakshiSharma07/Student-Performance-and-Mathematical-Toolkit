#include <stdio.h>
#include <math.h>

void numAnalysis()
{
    int num, choice;
    int i, factor, temp, reverse, digit, sum, count;

    printf("\n");
    printf("Enter Analysis: \n\n");
    printf("1. Even or Odd\n");
    printf("2. Prime or Composite\n");
    printf("3. Palindrome Check\n");
    printf("4. Sum of Digits\n");
    printf("5. Armstrong Check\n\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    
    printf("\n");
    printf("Enter a number: ");
    scanf("%d", &num);

    if(choice<1 || choice>5)
    {
        printf("Invalid Choice\n");
    }
    else
    {

        switch(choice)
        {
            case 1:
                if(num%2==0)
                {
                    printf("%d is Even Number.\n", num);
                }
                else
                {
                    printf("%d is an Odd Number.\n", num);
                }
                break;

            case 2:
                factor = 0;
                for(i=1; i<=num; i++)
                {
                    if(num%i==0)
                    {
                        factor++;
                    }
                }

                if(factor==2)
                {
                    printf("%d is a Prime Number.", num);
                }
                else
                {
                    printf("%d is a Composite Number.", num);
                }
                break;

            case 3:
                temp=num;
                while(temp>0)
                {
                    digit= temp%10;
                    reverse= (reverse*10)+digit;
                    temp= temp/10;
                }

                if(num==reverse)
                {
                    printf("%d is a Palindrome Number.", num);
                }
                else
                {
                    printf("%d is not a Palindrome Number.", num);
                }
                break;

            case 4:
                temp = num;
                sum=0;
                while(temp>0)
                {
                    digit = temp%10;
                    sum = sum + digit;
                    temp= temp/10;
                }
                printf("%d is the sum of digits of number %d.\n", sum, num);
                break;

            case 5:
                count = 0;
                temp = num;
                while(temp>0)
                {
                    count++;
                    temp= temp/10;
                }

                temp= temp/10;
                while (temp != 0)
                {
                    digit = temp % 10;
                    sum = sum + pow(digit,count);
                    temp = temp / 10;
                }

                if (sum == num)
                {
                    printf("%d is an Armstrong Number.\n", num);
                }
                else
                {
                    printf("%d is not an Armstrong Number.\n", num);
                }
                break;
        }
    }
}
