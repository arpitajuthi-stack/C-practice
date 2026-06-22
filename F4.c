/* 4.	Write a C code using functions that takes two integers: a and b as inputs and returns the value of a^b. */

#include<stdio.h>
int power(int a, int b)
{
    int result = 1;
    int i;

    for (i = 0; i < b; i++)
    {
        result =result * a;
    }
    return result;
}

int main()
{
    int a, b;

    printf("Enter the base (a): ");
    scanf("%d", &a);

    printf("Enter the exponent (b): ");
    scanf("%d", &b);

    int result = power(a, b);

    printf("%d^%d = %d\n", a, b, result);

    return 0;
}
