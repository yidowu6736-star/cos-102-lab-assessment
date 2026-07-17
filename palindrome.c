#include <stdio.h>

int main(void)
{
    int enteredNumber, savedNumber, reversedNumber = 0, lastDigit;

    printf("Enter a number: ");
    scanf("%d", &enteredNumber); 

    /* Keep a copy because the entered number is reduced during the loop. */
    savedNumber = enteredNumber;

    /*
       Take the digits from right to left. For example, 123 gives 3 first.
       Each new digit is placed at the end of reversedNumber.
    */
    while (enteredNumber > 0)
    {
        lastDigit = enteredNumber % 10;
        reversedNumber = reversedNumber * 10 + lastDigit;
        enteredNumber = enteredNumber / 10;
    }

    printf("Reversed number: %d\n", reversedNumber);

    /* Equal original and reversed values mean the number reads the same both ways. */
    if (savedNumber == reversedNumber)
    {
        printf("%d is a palindrome number.\n", savedNumber);
    }
    else
    {
        printf("%d is not a palindrome number.\n", savedNumber);
    }

    return 0;
}
