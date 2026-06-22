/*If a four-digit number is taken as input through the keyboard, write a program to obtain the
sum of the first and last digit of this number. */

#include<stdio.h>
int main()
{
    int num,sum=0;
    printf("Enter 4 digit number: ");
    scanf("%d",&num);

    int firstDigit;
    firstDigit =num/1000;

    int lastDigit;
    lastDigit =num%10;

    sum =firstDigit+lastDigit;

    printf("Sum: %d",sum);
    return 0;
}
