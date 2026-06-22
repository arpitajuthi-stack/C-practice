/* 6.Write a C program that reads an integer and returns the reverse of that number using function */

#include<stdio.h>
int reverseInteger(int num)
{
    int reversed = 0;
    while (num != 0)
    {
        reversed = reversed * 10 + num % 10;
        num =num / 10;
    }
    return reversed;
}

int main()
{
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    int reversedNumber = reverseInteger(number);

    printf("Reverse of the integer: %d\n", reversedNumber);

    return 0;
}
