#include <stdio.h>

// Function declarations
int oddSumFun(int no);
int evenSumFun(int no);
int sumFun(int no);
 
int main(void)
{
    int no = 12345;

    printf("Given Number: %d\n", no);

    printf("\nOdd Digits: ");
    int oddSum = oddSumFun(no);

    printf("\nEven Digits: ");
    int evenSum = evenSumFun(no);

    printf("\n\nOdd Digit Sum = %d", oddSum);
    printf("\nEven Digit Sum = %d", evenSum);

    /* wait for Enter so output can be observed (portable) */
    printf("\nPress Enter to exit...");
    getchar();
}

// Function to extract odd digits and print expression
int oddSumFun(int no)
{
    int digit, oddDigitNo = 0;
    int first = 1;

    while (no > 0)
    {
        digit = no % 10;
        if (digit % 2 != 0)
        {
            if (!first)
                printf("+");
            printf("%d", digit);
            first = 0;

            oddDigitNo = oddDigitNo * 10 + digit;
        }
        no = no / 10;
    }

    return sumFun(oddDigitNo);
}

// Function to extract even digits and print expression
int evenSumFun(int no)
{
    int digit, evenDigitNo = 0;
    int first = 1;

    while (no > 0)
    {
        digit = no % 10;
        if (digit % 2 == 0)
        {
            if (!first)
                printf("+");
            printf("%d", digit);
            first = 0;

            evenDigitNo = evenDigitNo * 10 + digit;
        }
        no = no / 10;
    }

    return sumFun(evenDigitNo);
}

// Function to calculate sum of digits
int sumFun(int no)
{
    int sumValue = 0, digit;

    while (no > 0)
    {
        digit = no % 10;
        sumValue += digit;
        no = no / 10;
    }

    return sumValue;
}
